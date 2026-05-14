#include<iostream>
using namespace std;

class String{
	private:
		string str;
	public:
		String(string s=" "){
			str=s;
		}
		//overload + operate to concatenate
		String operator + (String &obj){
			return String(str+obj.str);
		}
		void display(){
			cout<<str<<endl;
		}
};

int main(){
	String s1("Hello, ");
	String s2("World!");
	String s3;
	s3=s1+s2; //using overload + operator
	cout<<"Concatenated String: ";
	s3.display();
return 0;
	
}
