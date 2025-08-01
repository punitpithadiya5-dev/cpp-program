//example of class private in c++ program
#include<iostream.h>
#include<conio.h>
class Demo
{
  int a;
  float b;
  char c;	public:
  void get()
  {
    cout<<"Enter an int, a float and a char :";
    cin>>a>>c;
  }
  void put
  {
    cout<<"\n a="<<a;
    cout<<"\n b="<<b;
    cout<<"\n c="<<c;
  }
};
 void main()
 {
	Demo d1;
	clrscr();
	d1.get();
	d1.put();
	getch();
}




