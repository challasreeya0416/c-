#include<iostream>
using namespace std;
class student {
private:
   string  name;
   int age;
public:
	void setDetails(string n,int a) {
		name=n;
		age=a;
	}
	void displayDetails() {
		cout<<"Student Name:"<< name << endl;
		cout<<"Student Age:"<< age << endl;
	}
};
int main() {
	student s1;
	s1.setDetails("Sreeya", 57);
	s1.displayDetails();
	return 0;
}
