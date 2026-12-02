
// Account class
#include<bits/stdc++.h>
using namespace std;

class Account
{
// Private data members
private:
    int accountNumber;
    string name;
    int pin;
    double balance;

// Public member functions
public:

    // Parameterized constructor
    Account(int accountNumber, string name, int pin ,double balance)
    {
        this->accountNumber = accountNumber;
        this->name = name;
        this->pin = pin;
        this->balance = balance;
    }

    // Verify account number and PIN
    bool login(int accNo, int userPin)
    {
        // Check if account number and PIN match
        if(accNo == accountNumber && userPin == pin)
        {
            // Login successful
            return true;
        }
        else
        {
            // Login failed
            return false;
        }
    }

    // Display account information
    void display()
    {
        cout<<"Account Name: " << name <<endl;
        cout<<"Account Number: " << accountNumber <<endl;
        cout<<"Account Balance: " << balance <<endl;


    }
    
};

int main()
{
    // Create account object
    Account obj1(1001,"saiyed",1234,5000);



    // Take login credentials from user
    int accno;
    int pin;
    cout<<"Enter your Account number: "; cin>> accno;
    cout<<"Enter your Account Pin: "; cin>> pin;

    // Check login status
    if (obj1.login(accno, pin))
    {
        // Display account details if login is successful
        obj1.display();
    }
    else
    {
        // Display error message if login fails
        cout<<"Access Invalid Account Number"<< endl;
    }
    

    
 return 0;
}
