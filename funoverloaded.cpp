#include<iostream>
using namespace std;
class sample
{
	public:
		void show()
		{
			cout<<"function with no parameters"<<endl;
		}
		void show(int i)
		{
			cout<<"function  with parameters,int value="<<i<<endl;
		}
		void show(float f)
		{
			cout<<"float value="<<f<<endl;
		}
};
int main()
{
	sample s;
	s.show();
	s.show(2);
	s.show(6.3f);
	return 0;
}



		
	
