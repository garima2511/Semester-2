#include<iostream>
using namespace std;

class Number{
	private:
		int value;
	public:
		Number(int v=0){
			value=v;
		}
		//friend function to overload uary minus
		friend Number operator-(Number obj);
		
		void display(){
			cout<<"Value : "<<value<<endl;
		}
};

Number operator-(Number obj){
	obj.value=-obj.value; //flip the sign 
	return obj;
}

int main(){
	Number n1(10);
	Number n2;
	cout<<"Original: ";
	n1.display();
	n2=-n1; //apply oveload minus
	cout<<"After Unary Minus: ";
	n2.display();
return 0;	
}
