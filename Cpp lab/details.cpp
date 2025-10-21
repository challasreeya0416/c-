#include <iostream>
#include <string>
using namespace std;
class Student {
	private:
		string name;
		int rollNumber;
		float marks;
	public:
		Student() {
		name="";
		rollNumber=0;
		marks=0.0;
		}
		void setDetails(string name,int rollNumber,float marks) {
            this->name=name;
			this->rollNumber=rollNumber;
			this->marks=marks;		
		}
		Student& UpdateName(string name) {
			this->name=name;
			return *this;
		}
		Student& UpdateMarks(float marks) {
			this->marks=marks;
			rerurn *this;
		}
		void display() {
			cout<<"\n---Student RECord---\n";
			cout<<"Name    :"<<name<<endl;
			cout<<"Roll No :"<<rollNumber<<endl;
            cout<<"Marks   :"<<marks<<"100\n";		
		}		
};      
