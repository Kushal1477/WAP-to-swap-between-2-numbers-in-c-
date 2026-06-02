#include<iostream>
using namespace std;
int main()
{
	int *p,*q,*temp;
	p=new int;
	cout<<"Enter a";
	cin>>*p;
	q=new int;
	cout<<"Enter b";
	cin>>*q;
	temp=new int;
	cout<<"Before swap a is"<<*p<<"and b is"<<*q;
	*temp=*p;
	*p=*q;
	*q=*temp;
	cout<<endl<<"After swap a"<<*p<<"and b is"<<*q;
	delete p;
    delete q;
	delete temp;
	return 0; 
	
}