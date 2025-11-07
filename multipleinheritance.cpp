#include<iostream>
using namespace std;
class area
{
	protected:
		void show(int length,int breadth)
		{
			cout<<"area="<<length*breadth<<endl;
		}
};
class perimeter
{
	protected:
void display(int length,int breadth)
		{
			cout<<"perimeter="<<2*(length+breadth)<<endl;
	    }
	    
};
class reactangle:public area,public perimeter
{
	public:
		int length,breadth;
		void result()
		{
			cout<<"enter l,b values";
			cin>>length>>breadth;
		    show(length,breadth);
			display(length,breadth);
		}    
           };
    int main()
 {
	reactangle r;
	r.result();
}

