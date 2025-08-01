//7.constant to sum
int sum(int a,const int b);
#include<iostream.h>
#include<conio.h>
void main()
{
	int a,b,c;
	clrscr();
	cout<<"enter two numbers:" ;
	cin>>a>>b;
	c=sum(a,b);
	cout<<"\n sum ="<<c;
	getch();
}
int sum(int a,const int b)
{
	int c;
	a++;
	//b++ //we cannot change value of const
	c=a+b;
	return c;

}