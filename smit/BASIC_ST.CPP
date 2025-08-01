//1. basic structure of a cpp program
#include<iostream.h>
#include<conio.h>
class A
{
	private:
		int a;
	public:
		void get()
		{
			cout<<"enter a:";
			cin>>a;
		}
		void put();
};
void A::put()
{
	cout<<"\n a="<<a;
}
void main()
{
	A a1;
	clrscr();
	a1.get();
	a1.put();
	//cout<<"\n a="<<a1,a;
	getch();
}