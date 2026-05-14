#include<iostream>
using namespace std;

class Student{
	private:
		int roll;
		string name;
	public:
		friend void operator >>(istream &in,Student &s);
		friend void operator <<(ostream &out,Student &s);
};
void operator >>(istream &in,Student &s){
	cout<<"Enter name: ";
	in>>s.name;
	cout<<"Enter roll: ";
	in>>s.roll;
	
}
void operator <<(ostream &out,Student &s){
	out<<"Name: "<<s.name<<endl;
	out<<"Roll No: "<<s.roll<<endl;
}

int main(){
	Student s;
	//Input
	cin>>s;
	//output
	cout<<s;
return 0;
}
