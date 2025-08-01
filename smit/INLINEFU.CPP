#include<iostream.h>
#include<conio.h>
inline int max(int x,int y)
{
	if(x>y)
		return x;
	else
		return y;
}
 void main()
{
	int x=10; y=20; z=30;
	clrscr();
	z=max(x,y)
	cout<<"\n x="<<x<<"\t y="<<y<<"\t z="<<z;
	getch();
}