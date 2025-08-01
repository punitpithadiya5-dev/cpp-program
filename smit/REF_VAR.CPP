//4.example of reference variable
#include<conio.h>
#include<iostream.h>
int & max(int & x,int & y);
void main()
{
	int a=10;
	int & b=a;
	clrscr();
	cout<<"\na="<<a<<"\tb="<<b;
	a=a+100;
	cout<<"\na="<<a<<"\tb="<<b;
	b=b+100;
	cout<<"\na="<<a<<"\tb="<<b;

	int x=10,y=20,z=30;
	z=max(x,y);
	cout<<"\nx="<<x<<"\ty="<<y<<"\tz="<<z;
	x=100;
	y=200;
	z=300;
	max(x,y)=z;
	cout<<"\nx="<<x<<"\ty="<<y<<"\tz="<<z;
	getch();
}
int & max(int & x,int & y)
{
	if(x>y)
		return x;
	else
		return y;
}
