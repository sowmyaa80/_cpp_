#include<iostream>
using namespace std;
class complex {
	int real,img;
	public:
		void get()
		{
			cout<<"enter real and img values";
			cin>>real>>img;
		}
		void operator+(complex c2)
		{
			cout<<real+c2.real<<"+"<<img+c2.img<<"i";
		}		
};
int main() {
	complex c1,c2;
	c1.get();
	c2.get();
	c1+c2;
}

