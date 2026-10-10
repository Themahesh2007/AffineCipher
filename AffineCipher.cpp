#include <iostream>
#include <string>
#include<numeric>
using namespace std;

// Base class
class Cipher
{
protected:
    string text;
    string result;
    int a;
    int b;

public:
    void inputtext(string message) {
        cin.ignore();
        cout<<"\n Enter the "<< message<< ": ";
        getline(cin,text);
    }

    void inputa() {
        do {
            cout<<"\n Enter the value of a: ";
            cin>>a;

            a=((a % 26) + 26) % 26;

            int x=a;
            int y=26;

            while(y != 0) {
                int temp=y;
                y= x % y;
                x= temp;
            }

            if(x == 1) {
                cout<<"\n Valid value of a";
            }
            else {
                cout<<"\n Invalid value of a";
                cout<<"\n GCD of " << a << " and 26 is not 1";
                cout<<"\n Please enter a valid value of a.";
            }

        } while (a == 0 || a == 2 || a == 4 || a == 6 ||
                 a == 8 || a == 10 || a == 12 || a == 13 ||
                 a == 14 || a == 16 || a == 18 || a == 20 ||
                 a == 22 || a == 24);
    }

    void inputb() {
        cout<<"\n Enter the value of b: ";
        cin>>b;

        b=((b % 26) + 26) % 26;
    }

    virtual void encrypt() = 0;
    virtual void decrypt() = 0;

    void display(string operation)
    {
        cout<<"\n Input string is: "<<text;
        cout<<"\n value of a is: "<<a;
        cout<<"\n value of b is: "<<b;
        cout<<"\n"<<operation<< ": " <<result <<endl;
    }
};

// Derived Class
class affineCipher : public Cipher
{
public:

    void encrypt()
    {
        result = "";

        for(int i = 0; i < text.length(); i++)
        {
            if(text[i] >= 'A' && text[i] <= 'Z')
            {
                int x = text[i] - 'A';

                // Encryption: E(x) = (ax + b) mod 26
                int y = (a * x + b) % 26;

                result = result + char(y + 'A');
            }
            else if(text[i] >= 'a' && text[i] <= 'z')
            {
                int x = text[i] - 'a';

                // Encryption: E(x) = (ax + b) mod 26
                int y = (a * x + b) % 26;

                result = result + char(y + 'a');
            }
            else
            {
                result = result + text[i];
            }
        }
    }

    void decrypt()
    {
        result = "";

        int a_inverse = 0;

        // Finding a inverse
        for(int i = 1; i < 26; i++)
        {
            if((a * i) % 26 == 1)
            {
                a_inverse = i;
                break;
            }
        }

        for(int i = 0; i < text.length(); i++)
        {
            if(text[i] >= 'A' && text[i] <= 'Z')
            {
                int y = text[i] - 'A';

                // Decryption: D(y) = (y - b) * a_inverse mod 26
                int x = ((y - b) * a_inverse) % 26;

                if(x < 0)
                    x = x + 26;

                result = result + char(x + 'A');
            }
            else if(text[i] >= 'a' && text[i] <= 'z')
            {
                int y = text[i] - 'a';

                // Decryption: D(y) = (y - b) * a_inverse mod 26
                int x = ((y - b) * a_inverse) % 26;

                if(x < 0)
                    x = x + 26;

                result = result + char(x + 'a');
            }
            else
            {
                result = result + text[i];
            }
        }
    }
};

int main()
{
    affineCipher cipher;
    int choice;

    do
    {
        cout<<"\n ===== Affine Cipher =====";
        cout<<"\n 1. Encryption";
        cout<<"\n 2. Decryption";
        cout<<"\n 3. Exit";
        cout<<"\n Enter your choice: ";
        cin>>choice;

        switch (choice)
        {
        case 1:
            cipher.inputtext("Plain Text");
            cipher.inputa();
            cipher.inputb();
            cipher.encrypt();
            cipher.display("Encrypted Text");
            break;

        case 2:
            cipher.inputtext("Cipher Text");
            cipher.inputa();
            cipher.inputb();
            cipher.decrypt();
            cipher.display("Decrypted Text");
            break;

        case 3:
            cout<<"\n Exiting Program...\n";
            break;

        default:
            cout<<"\n Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}