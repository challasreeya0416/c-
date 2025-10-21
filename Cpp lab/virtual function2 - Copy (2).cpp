#include<iostream>
using namespace std;
class Shape {
public:
	virtual void calculate()
	{
		cout<<"Area of your Shape";
	}
	virtual ~Shape()
	{
		cout<<"Shape Destructor call\n";
	}
};
class Rectangle: public Shape {
    public:
        int width,height,area;
	    void calculate()
	    {
		   cout<<"Enter width of rectangle:";
		   cin>>width;
		   cout<<"Enter height of rectangle:";
		   cin>>height;
		   area=height * width;
	       cout<<"Area of rectangle:"<<area<<"\n";
		}
		virtual ~Rectangle()
		{
			cout<<"Rectangle Destructor call\n";
		}	
};
class Square: public Shape {
public:
    int side,area;
	void calculate()
	{
		cout<<"Enter side of the  rectangle:";
		cin>>side;
		area=side * side;
	    cout<<"Area of square:"<<area<<"\n";
		}
		virtual ~Square()
		{
			cout<<"Square Destructor call\n";
		}	
};
int main()
{
	Shape*s;
	Rectangle r;
	s=&r;
	s->calculate();
	Square sq;
	s=&sq;
	s->calculate();
	return 0;
}
