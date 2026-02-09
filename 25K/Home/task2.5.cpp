#include <iostream>
using namespace std;

class Account{
private:
	int id;
	string pass;
	string email;
	string name;

public:
	Account(){
		id = 0;
		pass = "1234";
		email = "abc@gmail.com";
		name = "XYZ";
		cout << "Default Constructor Called" << endl;
	}
	Account(int nId, string nPass, string nEmail, string nName){
		id = nId;
		pass = nPass;
		email = nEmail;
		name = nName;
		cout << "Parameterized Constructor Called" << endl;
	}
	Account(const Account &a){
		id = a.id;
		pass = a.pass;
		email = a.email;
		name = a.name;
		cout << "Copy Constructor Called" << endl;
	}
	void  print(){
		cout << "id: " << id << endl;
		cout << "Pass: " << pass << endl;
		cout << "Email: " << email << endl;
		cout << "Name: " << name << endl;
	}
};

int main(){
	Account a1;
	Account a2(200, "Fast1234" , "MS@gmail.com" , "Muhammad Siddique");
	cout << "Account 1: " << endl;
	
	cout << "\nAccount 2: " << endl;
	Account a3 = a2;
	
	return 0;
}
