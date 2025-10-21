#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter a,b,c values";
    cin>>a>>b;
    cout<<"\nbefore swap"<<a<<b;
    a=b;
    b=c;
    c=a;
    cout<<"\nafter swap"<<a<<b;
	return 0;
}
