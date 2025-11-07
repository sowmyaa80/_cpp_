#include<iostream>
using namespace std;
class rectangle
{
	private:
	int length,breadth;
	public:
		void get();
		void show();
};
void rectangle::get()
{
	length=23,breadth=2;
}
void rectangle::show()
{
	cout<<"the area of the rectangle="<<length*breadth;
}
int main()
{
	rectangle r;
	r.get();
	r.show();
	return 0;
}





