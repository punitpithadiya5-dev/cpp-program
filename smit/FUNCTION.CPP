#include<iostream.h>
#include<conio.h>
int add (int x,int y);
int add (int x,int y,int z);

void main()
{
  int a,b,c,d;
  clrscr();
  cout<<"Enter three number :";
  cin>>a>>b>>c;
  d=add(a,b);
  cout<<"\n sum of two argument function :"<<d;
  d=<<"\n sum of three argument function :"<<d;
  getch();
}
  int add (int x,int y)
  {
	 return(x+y);
  }
    int add (int x,int y,int z)
    {
	 return(x+y+z);
    }
