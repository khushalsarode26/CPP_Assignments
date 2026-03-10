//============================================================================
// Name        : 27_2_assignment_2_simple_banksystem.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class bankAccount{
private:
	int AccountNumber;
	string accountHolderName;
	double balance;


public:
	bankAccount(int AccountNumber, string accountHolderName, double balance ):AccountNumber(AccountNumber), accountHolderName(accountHolderName),balance(balance){
		}
	bankAccount() {
	    AccountNumber = 100;
	    accountHolderName = "";
	    balance = 0.0;
	}

	const string& getAccountHolderName() const {
		return accountHolderName;
	}

	void setAccountHolderName(const string &accountHolderName) {
		this->accountHolderName = accountHolderName;
	}

	int getAccountNumber() const {
		return AccountNumber;
	}

	void setAccountNumber(int accountNumber) {
		this->AccountNumber = accountNumber;
	}

	double getBalance() const {
		return balance;
	}

	void setBalance(double balance) {
		this->balance = balance;
	}



	void createAccount(){
		cout<<"Enter Account Creation Details!"<<endl;
		cout<<"Enter Account Holder Name:"<<endl;
		cin>>accountHolderName;
		cout<<"Account Created!"<<"Holder Name :"<<accountHolderName<<"AccountNUmber :"<<AccountNumber<<" Balance current :"<<balance<<endl;
	}

	void displayAccountDetails(){
		cout<<"Account Details!"<<endl;
		cout<<"Holder Name :"<<accountHolderName<<"Account Number :"<<AccountNumber<<" Current Balance :"<<balance<<endl;
	}

	void Deposit(){
		int useraccountnumber=0;
		float rupee=0.0;
		cout<<"Money Deposit!"<<endl;
		cout<<"Enter Account Number"<<endl;
		cin>>useraccountnumber;
		if(AccountNumber==useraccountnumber){
			cout<<"Enter Rupees to be Deposited:"<<endl;
			cin>>rupee;
			balance+=rupee;
			cout<<"Transaction Successfully done!"<<endl;
		}
		else{
			cout<<"Invaild Account Number"<<endl;
		}
	}

	void withdraw(){
		int useraccountnumber=0;
		float rupee=0.0;
		cout<<"Money Withdraw!"<<endl;
		cout<<"Enter Account Number"<<endl;
		cin>>useraccountnumber;
		if(AccountNumber==useraccountnumber){

			cout<<"Enter Rupees to be Withdraw:"<<endl;
			cin>>rupee;
			if(balance >= rupee){
			balance-=rupee;
			cout<<"Transaction Successfully done!"<<endl;
			}
			else{
				cout<<"insufficient Ammount in account"<<endl;
			}
		}
		else{
			cout<<"Invaild Account Number"<<endl;
		 }

	}

};
int main() {
	int ch;
	bankAccount ba;
	do{
		cout<<"Bank Account System"<<endl;
		cout<<"\n 1. Create Account"<<endl;
		cout<<"\n 2. Deposit money into an existing Account"<<endl;
		cout<<"\n 3. Withdraw money from an existin"<<endl;
		cout<<"\n 4. Display the account details"<<endl;
		cout<<"\n 5. Exit the program"<<endl;
		cout << "Enter your choice: ";
		cin >> ch;

		switch(ch){
		case 1:
			ba.createAccount();
			break;
		case 2:
			ba.Deposit();
			break;
		case 3:
			ba.withdraw();
			break;
		case 4:
			ba.displayAccountDetails();
			break;
		case 5:
			cout<<"Closing System!"<<endl;
			break;
		default:
			cout<<"Invalid choice"<<endl;
		}

	}while(ch!=5);

	return 0;

}
