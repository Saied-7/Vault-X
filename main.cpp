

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
        return accNo == accountNumber && userPin == pin;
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

// ATM Menu Function
void atmMenu(Account &account)
{
    // Menu
        int menuChoice;
        do
        {
            cout<<"========== VaultX ATM =========="<<endl;
            cout<<"1. Check Balance"<< endl;
            cout<<"2. Deposit Money"<< endl;
            cout<<"3. Withdraw Money"<< endl;
            cout<<"4. Account Information"<<endl;
            cout<<"5. Exit"<< endl;
            cout<<"================================"<<endl;

            // Validate numeric input and handle invalid menu choices
            while(true)
            {
                cout<<"Enter your choice: ";
                cin>> menuChoice;
                if(cin.fail())
                 {
                    cin.clear();
                    cin.ignore(1000, '\n'); // Clear invalid input from buffer
                    cout << "Invalid Choice.\n";
                }
                else
                {
                  break;
                }
            }

            // Execute the selected banking operation
            switch(menuChoice)
            {
            case 1:
                account.checkBalance();
                break;

            case 2:
                account.depositMoney();
                break;
            case 3:
                account.withdrawMoney();
                break;
            case 4:
                account.display();
                break;
            case 5:
                cout << "Thank you for banking with VaultX!" << endl;
                break;
            default:
                cout << "Invalid Choice! Please try again." << endl;
                break;
         
            }
        }while(menuChoice != 5);
}

int main()
{
    // Create account object
    Account obj1(1001,"Mohammad Saidul Hoque",1234,5000);

    // Take login credentials from user
    int inputAccountNumber;
    int inputPin;
    int attempts = 0;
    bool isLoggedIn = false;

    // Allow a maximum of three login attempts
    while(attempts < 3 && !isLoggedIn){

        while(true)
        {
            cout << "Enter your Account Number: ";
            cin >> inputAccountNumber;

            if(cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid Account Number. Try again.\n";
            }
            else
            {
                break;
            }
        }

        while(true)
        {
            cout << "Enter your Account PIN: ";
            cin >> inputPin;

            if(cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid PIN. Try again.\n";
            }
            else
            {
                break;
            }
        }

        if(obj1.login(inputAccountNumber,inputPin))
        {
            isLoggedIn = true;
        }
        else{
            cout << "Invalid Account Number or PIN. Try again.\n";
        }
        attempts ++;
    }

    // Check login status
    if (isLoggedIn)
    {
        atmMenu(obj1);
    }
    else
    {
        // Deny access after all login attempts fail
        cout << "Access Denied! Maximum attempts reached.\n";
    }
    

 return 0;
}
