#include<iostream>
using namespace std;
class box
{
	private:
		int length,breadth,height;
		public:
			void get();
			void vol();
};
void box::get()
{
	cout<<"enter the length,breadth,height"<<endl;
	cin>>length;
	cin>>breadth;
	cin>>height;
}
void box::vol()
{
	cout<<"volume of the box="<<length*breadth*height;
}
int main()
{
	box b;
	b.get();
	b.vol();
	return 0;
}

	
	


	


