#include<iostream>
using namespace std;

class Time{
	int hrs;
	int min;
	int sec;
	public:
		void getdata(){
			cout<<"Enter hrs,min and sec :";
			cin>>hrs>>min>>sec;
		}
		Time operator+(Time &t){
			Time res;
			res.sec=sec+t.sec;
			res.sec=res.sec%60;
			res.min=min+t.min+res.sec/60;
			res.min=res.min%60;
			res.hrs=hrs+t.hrs+res.min/60;
		return res;
		}
		void disp(){
			cout<<hrs<<"hrs "<<min<<"  min"<<sec<<"  sec";
		}
};
int main(){
	Time t1,t2,sum;
	t1.getdata();
	t2.getdata();
	sum=t1+t2;
	cout<<"Sum of time periods: ";
	sum.disp();
return 0;
}
