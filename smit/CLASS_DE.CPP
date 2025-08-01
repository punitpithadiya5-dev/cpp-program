//example of class
#include<iostream.h>
#include<conio.h>
class demo
{
  int a;
  float b;
  char c;
  void main()
{
  cout<<"Enter an int , a float and a char:";
  cin>>a>>b>>c;
  }
   public:
   void put()
   {
    get();
    cout<<"\n a="<<a;
    cout<<"\n b="<<b;
    cout<<"\n c="<<c;
   }
};
  void main()
  {
	demo d1;
	clrscr();
	d1.put();
	getch();
}