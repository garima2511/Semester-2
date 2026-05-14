#include<iostream>
using namespace std;

class Student{
	private:
		int visits;
    public:
    	Student(int v=0){
    		visits=v;
		}
		
		Student operator ++(int){
			Student temp=*this;
			visits++;
			return temp;
		}
		
		void display(){
			cout<<"Number of visits: "<<visits<<endl;
		}
};

int main(){
	Student s1( 4);
	cout<<"Before visit: ";
	s1.display();
	s1++; //calls overload postfix ++ operator
	cout<<"After visits: ";
	s1.display();
}
