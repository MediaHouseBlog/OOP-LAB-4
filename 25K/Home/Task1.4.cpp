#include <iostream>
using namespace std;

class Employee{
private:
	int id;
	float salary;
public:
	Employee(){
		cout << "Constructor Called." << endl;
		id = 0;
		salary = 0.0;
	}
	void print(){
		cout << "Id: " << id << endl;
		cout << "Salary: " << salary << endl;
	}
};

int main(){
	Employee e1;
	cout << "Printing Details For Employee 1" << endl;
	e1.print();
	cout << endl;
	
	Employee e2;
	cout << "Printing Details For Employee 2" << endl;
	e2.print();
	cout << endl;
	
	Employee e3;
	cout << "Printing Details For Employee 3" << endl;
	e3.print();
	cout << endl;
}
