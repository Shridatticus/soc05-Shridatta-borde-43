#include<iostream>
#include<string>
using namespace std;

class Person
{
	public:
	int age;
	string name;

	void getdata()
	{
		cout<<"Enter Name: ";
		cin>>name;
		cout<<"Enter Age: ";
		cin>>age;
	}

	void display()
	{
		cout<<"The Name is "<<name<<endl;
		cout<<"The Age is "<<age<<endl;
	}
};
class Student:public Person
{
public:
int roll_no;
float marks;

	void input()
	{
		cout<<"Enter Roll No: ";
		cin>>roll_no;
		cout<<"Enter marks:";
		cin>>marks;
	}

	void display1()
	{
		cout<<"The Roll NO. is "<<roll_no<<endl;
		cout<<"The Marks is "<<marks<<endl;
	}
};
int main()
{
	Student s;
	s.getdata();
	s.display();
	s.input();
	s.display1();
	return 0;
}