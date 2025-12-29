#include<iostream>
#include<iomanip>
using namespace std;
typedef struct c{
	int car=0;
	int carfee=0;
}ca;
typedef struct t{
	int truck=0;
	int truckfee=0;
}tru;
typedef struct b{
	int bus=0;
	int busfee=0;
}bu;
class Fee{
	public:
		ca car;
		tru truck;
		bu bus;
		int total;
		void cars(){car.car++;car.carfee=10*car.car;}
		void trucks(){truck.truck++;truck.truckfee=25*truck.truck;}
		void buses(){bus.bus++;bus.busfee=15*bus.bus;}
		void process(){total=car.carfee+bus.busfee+truck.truckfee;}
		void display(){cout<<"cars:"<<setw(3)<<car.car<<"\tfee:"<<car.carfee<<"\n"
		                   <<"trucks:"<<setw(3)<<truck.truck<<"\tfee:"<<truck.truckfee<<"\n"
						   <<"buses:"<<setw(3)<<bus.bus<<"\tfee:"<<bus.busfee<<"\n"
						   <<"total:"<<total<<endl;}
};
int main()
{
	Fee f;
    int i;
    while(1){
    	cout<<"input 0,1,2,3,  1 for car,2 for truck,3 for bus,0 to display" <<endl;
    	cin>>i;
    	if(!i) break;
    	else if(i==1) f.cars();
    	else if(i==2) f.trucks();
		else f.buses();	
	}
	f.process();
	f.display();
	return 0;
 } 
