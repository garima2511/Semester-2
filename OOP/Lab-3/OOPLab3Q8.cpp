#include<iostream>
using namespace std;

class Feet{
	public:
	int ft;
	int inch;
		 Feet(int f,int in){
		 	ft=f;
		 	inch=in;
		 }
};
class Kilometer{
	int km;
	int m;
	public:
		Kilometer(Feet f){
			 int totalInches = f.ft * 12 + f.inch;
           float totalFeet = totalInches / 12.0;

        // Convert feet to kilometers
        float totalKm = totalFeet / 328.0;

        km = (int)totalKm;
        m = (totalKm - km) * 1000;
		}
		void disp(){
			cout<<km<<" km,"<<m<<" m"<<endl;
		}
};
int main(){
	Feet f1(464,25);
	Kilometer k1=f1;
	k1.disp();
return 0;
}
