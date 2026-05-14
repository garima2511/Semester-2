#include<iostream>
using namespace std;

class Rupees{
	int rs;
	int paisa;
	public:
		Rupees(){
			rs=0;
			paisa=0;
		}
		Rupees(int r,int p){
			rs=r;
			paisa=p;
		}
		void disp(){
			cout<<"Rupees= "<<rs<<",paisa= "<<paisa<<endl;
		}
};
class Dollar{
	int dol;
	int cent;
	public:
		Dollar(){
			dol=0;
			cent=0;
		}
		operator Rupees(){
		int r,p;
		r=dol*133;
		p=cent*3; //Assume
		return Rupees(r,p);
		}
		void getdata(){
			cout<<"Enter dollar and cent: ";
			cin>>dol>>cent;
		}
};
int main(){
	Dollar d1;
	d1.getdata();
	Rupees r1;
	r1=d1;
	r1.disp();
return 0;
}
