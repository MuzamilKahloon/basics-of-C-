#include <iostream>
using namespace std;

// Global Variables
int accountNumber[100];
string name[100];
string accountType[100];
double balance[100];

int totalAccounts = 0;

// Function Declarations
void BankName();
void createAccount();
void AccountHistory();
void displayAll();
void searchAccount();
void deposit();
void TotalMoney();
void withdraw();
void MoneyLeft();
void modifyAccount();
void deleteAccount();

int main() {
    int choice;

    do {
        cout << "\n\n===== BANK MANAGEMENT SYSTEM =====";
        cout <<"\n1. BankName:";
        cout << "\n2. Create Account";
        cout <<"\n3. AccountHistory";
        cout << "\n4. Display All Accounts";
        cout << "\n5. Search Account";
        cout << "\n6. Deposit";
        cout <<"\n7. TotalMoney";
        cout << "\n8. Withdraw";
        cout<<"\n9. MoneyLeft";
        cout << "\n10. Modify Account";
        cout << "\n11. Delete Account";
        cout << "\n12. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
           BankName ();
            break;

        case 2:
            createAccount();
            break;

        case 3:
            AccountHistory();
            break;

        case 4:
            Display All Account();
            break;

        case 5:
            Search Account();
            break;

        case 6:
            Deposit Money();
            break;

        case 7:
            TotalMoney();
            break;
            
        case 8:
        	Withdraw();
        	break;
        	
        case 9;
            Modify Account();
			break;
			
		case 10;
			Delete Account();
			break;
			
		case 11:
			Exit();
			break;	 

        case 12:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 12);

    return 0;
}
void BankName() {
	cout<<"\nEnter BankName;";
	cin>> BankName;
	
	cout<<"\n City Name";
	cin>>city Name;
}

void createAccount() {

    cout << "\nEnter Account Number: ";
    cin >> accountNumber[totalAccounts];

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name[totalAccounts]);

    cout << "Enter Account Type (Saving/Current): ";
    getline(cin, accountType[totalAccounts]);

    cout << "Enter Initial Balance: ";
    cin >> balance[totalAccounts];

    totalAccounts++;

    cout << "Account Created Successfully!\n";
}

void AccountHistory() {
	cout<<"\nEnter Account Name"<<AccountHistory;
	cin>>AccountHistory;
	
	cout<<"your Account History is :";
	}
	
void displayAll() {

    if (totalAccounts == 0) {
        cout << "\nNo Accounts Found!\n";
        return;
    }

    for (int i = 0; i < totalAccounts; i++) {

        cout << "\n----------------------";
        cout << "\nAccount Number: " << accountNumber[i];
        cout << "\nName: " << name[i];
        cout << "\nType: " << accountType[i];
        cout << "\nBalance: " << balance[i];
        cout << "\n----------------------\n";
    }
}

void searchAccount() {

    int num;
    cout << "\nEnter Account Number to Search: ";
    cin >> num;

    for (int i = 0; i < totalAccounts; i++) {

        if (accountNumber[i] == num) {

            cout << "\nAccount Found!";
            cout << "\nName: " << name[i];
            cout << "\nType: " << accountType[i];
            cout << "\nBalance: " << balance[i];
            return;
        }
    }

    cout << "\nAccount Not Found!\n";
}

void deposit() {

    int num;
    double amount;

    cout << "\nEnter Account Number: ";
    cin >> num;

    for (int i = 0; i < totalAccounts; i++) {

        if (accountNumber[i] == num) {

            cout << "Enter Amount to Deposit: ";
            cin >> amount;

            balance[i] = balance[i] + amount;

            cout << "Amount Deposited Successfully!\n";
            return;
        }
    }

    cout << "Account Not Found!\n";
}

void TotalMoney(){
	cout<<"Total Money Left:";
	cin>> Money;
	
	cout<< "Your Total Money is";
}

void withdraw() {

    int num;
    double amount;

    cout << "\nEnter Account Number: ";
    cin >> num;

    for (int i = 0; i < totalAccounts; i++) {

        if (accountNumber[i] == num) {

            cout << "Enter Amount to Withdraw: ";
            cin >> amount;

            if (amount <= balance[i]) {
                balance[i] = balance[i] - amount;
                cout << "Withdrawal Successful!\n";
            } else {
                cout << "Insufficient Balance!\n";
            }
            return;
        }
    }

    cout << "Account Not Found!\n";
}

void modifyAccount() {

    int num;
    cout << "\nEnter Account Number to Modify: ";
    cin >> num;

    for (int i = 0; i < totalAccounts; i++) {

        if (accountNumber[i] == num) {

            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, name[i]);

            cout << "Enter New Account Type: ";
            getline(cin, accountType[i]);

            cout << "Enter New Balance: ";
            cin >> balance[i];

            cout << "Account Modified Successfully!\n";
            return;
        }
    }

    cout << "Account Not Found!\n";
}

void deleteAccount() {

    int num;
    cout << "\nEnter Account Number to Delete: ";
    cin >> num;

    for (int i = 0; i < totalAccounts; i++) {

        if (accountNumber[i] == num) {

            for (int j = i; j < totalAccounts - 1; j++) {

                accountNumber[j] = accountNumber[j + 1];
                name[j] = name[j + 1];
                accountType[j] = accountType[j + 1];
                balance[j] = balance[j + 1];
            }

            totalAccounts--;

            cout << "Account Deleted Successfully!\n";
            return;
        }
    }

    cout << "Account Not Found!\n";
}
