

#include<bits/stdc++.h>
using namespace std;

// Account class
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
    }
    
    // Check Balance
    void checkBalance()
    {
        cout<<"Account Balance: " << balance <<endl;
    }

     // Deposit Money
    void depositMoney()
    {
        double depositAmount;

        // Keep asking until valid numeric input is received
        while(true)
        {
            cout << "Enter Deposit Amount: ";
            cin >> depositAmount;

            // Handle non-numeric input
            if(cin.fail())
            {
                cin.clear(); // Reset input error state
                cin.ignore(1000, '\n'); // Clear invalid input from buffer
                cout << "Invalid Amount. Please try again.\n";
            }
            else{
                break; // Exit loop after successful numeric input
            }
        }

        // Accept only positive deposit amounts
        if(depositAmount > 0)
        {
            balance += depositAmount; // Update account balance
            cout << "Account Balance: " << balance << endl;
        }
        else{
            cout << "Invalid Deposit Amount" << endl;
        }
    }

    // Withdraw Money
    void withdrawMoney()
    {
        double withdrawAmount;

        // Validate numeric input
        while(true)
        {
            cout << "Enter your Withdraw Amount: ";
            cin >> withdrawAmount;

            if(cin.fail())
            {
                cin.clear(); // Reset input error state
                cin.ignore(1000, '\n'); // Discard invalid input
                cout << "Invalid Amount. Please try again.\n";
            }
            else{
                break;
            }
        }

        // Ensure amount is positive and does not exceed balance
        if(0 < withdrawAmount && withdrawAmount <= balance)
        {
            balance -= withdrawAmount; // Deduct amount from balance
            cout << "Account Balance: " << balance << endl;
        }
        else{
            cout << "Withdrawal rejected" << endl;
        }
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
        obj1.depositMoney();
        obj1.withdrawMoney();
    }
    else
    {
        // Display error message if login fails
        cout<<"Invalid Account Number or PIN"<< endl;
    }
    

 return 0;
}
