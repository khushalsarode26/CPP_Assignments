//============================================================================
// Name        : 27_2_assignment_3_tollbooth_simulation.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *
 */
#include <iostream>
using namespace std;
class TollBooth{
private:
	int totalVehicles;
	double totalRevenue;

public:
	TollBooth(int totalVehicles, double totalRevenue):totalVehicles(totalVehicles),totalRevenue(totalRevenue){}

	TollBooth(){
		 totalVehicles=0;
		 totalRevenue=0.0;
	}
	double getTotalRevenue() const {
		return totalRevenue;
	}

	void setTotalRevenue(double totalRevenue) {
		this->totalRevenue = totalRevenue;
	}

	int getTotalVehicles() const {
		return totalVehicles;
	}

	void setTotalVehicles(int totalVehicles) {
		this->totalVehicles = totalVehicles;
	}

	void reset(){
		totalVehicles=0;
		totalRevenue=0.0;
		cout<<"System Reseted to Default!"<<endl;
	}

	/*
	int getTotalVehicles(){
		cout<<"\n Total Vehicles Passed through Toll Both :"<<endl;
		return totalVehicles;
	}

	double getTotalRevenue(){
		cout<<"\n Total Revenue Collection of Toll Both :"<<endl;
		return totalRevenue;
	}
*/
	void vehiclePayingToll(int vehicleType,double tollAmount){

		if(vehicleType==1){
			totalRevenue +=tollAmount;
			totalVehicles+=1;
			cout<<"Toll collected & data added to System for Standard Car!"<<endl;
		}
		else if(vehicleType==2){
			totalRevenue +=tollAmount;
			totalVehicles+=1;
			cout<<"Toll collected & data added to System for Truck!"<<endl;
		}
		else if(vehicleType==3){
			totalRevenue +=tollAmount;
			totalVehicles+=1;
			cout<<"Toll collected & data added to System for Bus!"<<endl;
		}
		else{
			cout<<"\n Invalid Vehicle Type"<<endl;
		}
	}
};
int main() {
	int ch;
	TollBooth tb;
	do{
		cout<<"\nCarTollBooth Menu Options!"<<endl;
		cout<<"\n 1. Add standard Car and Collect Toll"<<endl;
		cout<<"\n 2. Add standard Truck and Collect Toll"<<endl;
		cout<<"\n 3. Add standard bus and Collect Toll"<<endl;
		cout<<"\n 4. Display Total Cars Passed"<<endl;
		cout<<"\n 5. Display total Revenue Collected"<<endl;
		cout<<"\n 6. Reset Booth Statistics"<<endl;
		cout<<"\n 7. Exist System"<<endl;
		cout<<"\n Enter the choice"<<endl;
		cin>>ch;
		switch(ch){
		case 1:
			tb.vehiclePayingToll(1,180);
			break;
		case 2:
			tb.vehiclePayingToll(2,300);
			break;
		case 3:
			tb.vehiclePayingToll(3,350);
			break;
		case 4:
		    cout << "\nTotal Vehicles Passed: " << tb.getTotalVehicles() << endl;
		    break;

		case 5:
		    cout << "\nTotal Revenue Collected: " << tb.getTotalRevenue() << endl;
		    break;
		case 6:
			tb.reset();
			break;
		case 7:
			cout<<"\n Existing Toll Booth System!"<<endl;
			break;
		default:
			cout<<"\n Invalid Choice"<<endl;
			break;
		}
	}while(ch!=7);

	return 0;
}
