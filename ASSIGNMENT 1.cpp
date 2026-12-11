#include <iostream>
#include<string>
using namespace std;

class student 
{
public :
	int roll_number;	
	string s_name;
	int marks ;

void accept()
{	
	cout<<"enter student name"<<endl;
	cin.ignore();
	getline(cin,s_name);
	cout<<"enter roll number:"<<endl;
	cin>>roll_number;
	cout<<"enter marks:"<<endl;
	cin>>marks;
}	

void result ()
{
	if(marks>=30)
	{
	cout<<"result is pass"<<endl;
	}
	else{
	cout<<"result is fail"<<endl;
	}
}

void display()
{
	cout<<"the name of student is :"<<s_name<<endl;
        cout<<"the roll no is :"<<roll_number<<endl;
        cout<<"the result of student is:"<<marks<<endl;
        
        result();
}
};


int main()
{
	student s;

	s.accept();
	s.display();
	
	return 0;

}

