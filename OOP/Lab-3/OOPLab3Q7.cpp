#include<iostream>
using namespace std;

class Distance{
	int meter;
	int cm;
	public:
		 Distance(int m=0,int c=0){
		 	meter=m;
		 	cm=c;
		 }
		 //overload <= operator
		 bool operator<=(Distance &d){
		 	int a=meter*100+cm;
		 	int b=d.meter*100+d.cm;
		 	return a<=b;
		 }
		 void display(){
		 	cout<<meter<<"m"<<cm<<" cm"<<endl;
		 }
};
int main(){
	Distance d1(4,6);
	Distance d2(3,5);
	d1.display();
	d2.display();
	if(d1<=d2){
		cout<<"d1 is less than or equal to d2"<<endl;
	}else{
		cout<<"d1 is greater than d2"<<endl;
	}
return 0;
}
