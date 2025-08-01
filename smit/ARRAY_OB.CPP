//Array of object & array within a class
#include<iostream.h>
#include<conio.h>
class result
{
   int m;
   char nm[20];
   int m[3];//array with class
   int total;
   public:
	void get();
	void put();
   };
    void result::get()
   {
    cout<<"Enter roll no,name and marks of 3 subjects:";
    cin>>rn>>nm;
    total=0;
    }
}
  void result::put()
  {
   cout<<end1<<rn<<"\t"<<nm;
   for(int i=0;i<3;i++)
   cout<<"\t"<<m[i];
   cout<<"\t"<<total;
  }
  void main()
  {
   result r[5];  //array of object
   clrscr();
   for(int i=0; i<5; i++)
   r[i].get();
   cout<<"\n rno \tname \tm1 \tm2 \tm3 \total";
   for(i=0; i<5; i++)
	r[i].put();
	getch();
}