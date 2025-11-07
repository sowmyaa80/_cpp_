#include<iostream>
using namespace std;
class person
{
	protected:
		int age;
		string name;
		char gender;
		void getp()
		{
			cout<<"enter name,age,gender";
			cin>>name>>age>>gender;
		}
		void showp()
		{
			cout<<"name="<<name<<endl;
			cout<<"age="<<age<<endl;
			cout<<"gender="<<gender<<endl;
		}
};
class student:public person
{
	public:
		int pinno;
		float per;
		void getst()
		{
			getp();
			pinno=56;
			per=89.6;
	    }
	    void display()
	    {
	    	showp();
			cout<<"pinno="<<pinno<<endl;
			cout<<"percentage="<<per<<endl;
        } 	
};
class faculty:public person
{
	public:
	int empid;
	int experience;
	void getf()
	{
		getp();
		empid=100;
		experience=7;
	}
	void displayf()
	{
		showp();
		cout<<"empid="<<empid<<endl;
		cout<<"experience="<<experience<<endl;
	}
};
int main()
{
	faculty f;
	student s;
	s.getst();
	s.display();
	f.getf();
	f.displayf();
}

