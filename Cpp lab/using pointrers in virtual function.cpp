#include<iostream>
using namespace std;
class shape{
	public:
		virtual void draw()
		{
			cout<<"Drawing a generic shape"<<endl;
		}
};
class circle: public shape{
	public:
		void draw() override{
		cout<<"Drawing a circle"<<endl;
		}
};
class rectangle:public shape{
	public:
		void draw() override{
		cout<<"Drawing a rectangle"<<endl;
		}
};
class triangle:public shape{
	public:
		void draw() override{
		cout<<"Drawing a trianlge "<<endl;
		}
};
int main()
{
	shape* shapeptr;
	circle c;
	shapeptr=&c;
	shapeptr->draw();
	rectangle r;
	shapeptr =&r;
	shapeptr->draw();
	triangle t;
	shapeptr = &t;
	shapeptr->draw();
	return 0;
}
