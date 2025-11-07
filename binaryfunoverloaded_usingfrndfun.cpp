#include<iostream>
using namespace std;
class complex
{
	int real,img;
	public:
		void get()
		{
			cout<<"enter real and img values";
			cin>>real>>img;
		}
		friend void operator +(complex &c1,complex &c2);
};
		void operator+(complex &c1,complex &c2)
		{
		cout<<c1.real+c2.real<<"+"<<c1.img+c2.img<<"i";  
  }		
int main()
{
	complex c1,c2;
	c1.get();
	c2.get();
	c1+c2;
}

