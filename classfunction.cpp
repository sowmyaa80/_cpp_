#include<iostream>
using namespace std;
template<class t>
class addition
{
	public:
		t add(t,t);
};
template<class t>
t addition<t>::add(t n1,t n2)
{
	t rs;
	rs=n1+n2;
	return rs;
	
}
int main()
{
	int rs;
	float rs1;
	addition <int>a1;
	rs=a1.add(12,14);
	addition <float>a2;
	rs1=a2.add(2.3,3.4);
	cout<<"rs="<<rs;
	cout<<"rs1="<<rs1<<endl;
}
