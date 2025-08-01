#include<iostream.h>
#include<conio.h>
int add(int x,int y=20)
void main()
{
  int x,y,z;
  clrscr();
  cout<<"Enter two numbers :";
  cin>>x>>y;
  z=add(x,y);
  cout<<"\n sum without defult:"<<z;
  z=add(x);
  cout<<"\n sum with defult :"<<z;
  getch();
}
  int add (int x,int y)
  {
    return (x+y);
  }