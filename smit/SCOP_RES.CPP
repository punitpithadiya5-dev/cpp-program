//2. scope resolution operation
#include<iostream.h>
#include<conio.h>
int a=1;
void main()
{
	int a=10;
	{
		int a=100;
		clrscr();
		cout<<"\na="<<a;
		cout<<"\n::a="<<::a;
	}
	cout<<"\na="<<a;
	cout<<"\n::a="<<::a;
	getch();
}