//3.example of new and delete
#include<iostream.h>
#include<conio.h>
void main()
{
	int *p,*q,sum=0,i,n;
	clrscr();
	cout<<"\n Enter size:";
	cin>>n;
	p=new int[n];
	q=p;
	for(i=0; i<n; i++)
	{
		cout<<"\nEnter value:";
	/*	cin>>*p;
		sum+=*p;
		p++;
	*/      cin>>p[i];
		sum+=p[i];
	}
	p=q;
	for(i=0; i<n; i++)
	cout<<"\n"<<p[i];
	cout<<"\nsum="<<sum;
	delete[]p;
	getch();
}