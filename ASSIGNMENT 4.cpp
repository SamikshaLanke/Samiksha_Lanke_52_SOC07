#include <iostream>
#include <string>
using namespace std;

class Employee
{
	private:
	float employeeId ;
	string name ;
	float basicsalary ;
	float bonus ;
	float totalsalary ;

		Employee()
		{
			employeeId=0;
			name="unknown";
			basicsalary=0;
			bonus=0;
			totalsalary=0;
		cout<<"the default constructor is called:"<<endl;
		}
		Employee (int id, string n , float s , float b)

		{
			employeeID=id;
			name=n;
			basicsalary=s;
			bonus=b;
			float calculatetotalsalary();
		cout<<"the parametrize constructor is called:"<<endl;	
			}

		void  calculatetotalsalary(){
		totalsalary = basicsalary + bonus;
		}
		{
		void display()
		{
		cout<<"\n-------EMPLOYEE DETAILS-------"<<endl;
		cout<<"Enter employee Id":<<Id<<endl;
		cout<<"Enter employee name:"<<employee name<<endl;
		cout<<"Enter basic salary:"<<basicsalary<<endl;
		cout<<"Enter bonus:"<<bonus<<endl;
		cout<<"Enter totalsalary:" <<totalsalary<<endl;
		}
};

int main()
{
		Employee e1;
		e1.display();
		Employee e2;(52,"sam",10000,2000)
		e2.display();
		 return 0;
}
