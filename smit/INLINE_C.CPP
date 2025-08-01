//5.inline call by referenced
#include<iostream.h>
#include<conio.h>

inline int(max(int x, int y))
{
	if(x>y)
		return x;
	else
		return y;
}
void main()
{
	int x=70,y=20,z=30;
	clrscr();
	z=max(x,y);
	cout<<"\nx="<<x<<"\t y="<<y<<"\tz="<<z;
	getch();
}