#include<iostream>
#include<string>
using namespace std;

class Person
{
public:
	string name;
	int age;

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

class Student : public Person
{
public:
	string roll_no;
	float marks;

	void accept()
	{
		cout<<"Enter Roll No: ";
		cin>>roll_no;
		cout<<"Enter Marks: ";
		cin>>marks;
	}

	void display1()
	{
		cout<<"The Roll No is "<<roll_no<<endl;
		cout<<"The Marks are "<<marks<<endl;
	}
};

class Employee : public Person
{
public:
	string id;
	float salary;

	void get()
	{
		cout<<"Enter Employee Id: ";
		cin>>id;
		cout<<"Enter Salary: ";
		cin>>salary;
	}

	void show()
	{
		cout<<"The Employee Id is "<<id<<endl;
		cout<<"The Salary is "<<salary<<endl;
	}
};

class Doctor : public Employee
{
public:
	string specialization;
	int experience;

	void getDoctor()
	{
		cout<<"Enter Specialization: ";
		cin>>specialization;
		cout<<"Enter Experience (years): ";
		cin>>experience;
	}

	void showDoctor()
	{
		cout<<"The Specialization is "<<specialization<<endl;
		cout<<"The Experience is "<<experience<<" years"<<endl;
	}
};

int main()
{
	cout<<"Student"<<endl;
	Student s;
	s.getdata();
	s.accept();
	s.display();
	s.display1();

	cout<<endl<<"Doctor"<<endl;
	Doctor d;
	d.getdata();
	d.get();
	d.getDoctor();
	d.display();
	d.show();
	d.showDoctor();

	return 0;
}