#include<iostream>
using namespace std;

class Height{
	int meter;
	int cm;
	public:
		Height(int m=0,int c=0){
			meter=m;
			cm=c;
		}		
		friend Height operator +(Height &h1,Height &h2);
		
		void disp(){
			cout<<meter<<" meter and"<<cm<<" Cm"<<endl;
		}
};

Height operator +(Height &h1,Height &h2){
	Height res;
	res.meter=h1.meter+h2.meter;
	res.cm=h1.cm+h2.cm;
	
	//convert cm to m if 100 or more
	if(res.cm>=100){
		res.meter +=res.cm/100;
		res.cm=res.cm%100;
	}
	return res;
}
int main(){
	Height h1(2,30);
	Height h2(3,40);
	Height h3=h1+h2;
	cout<<"Height 1: ";
	h1.disp();
	cout<<"Height 2: ";
	h2.disp();
	cout<<"Sum of Heights : ";
	h3.disp();
return 0;
}
