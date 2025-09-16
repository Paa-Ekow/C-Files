#include <iostream>
using namespace std;

double arr[5], C, F;  //C is temoerature in celcius and F is temperature in fareinheit
int choice;

double celiustoFareinheit(){
	cout << "                                    " << endl;
	cout << "Welcome to the Temperature Converter" << endl;
	cout << "Enter the Celcius Temperature to Convert: ";
	cin >> C;
	 
	 
	F = (C * 9/5) + 34;
	
	cout << "The temperature in Fareinheit is: " << F << endl;
}
double averageTemp(){
	
	cout << "Enter first temperature: ";
	cin >> arr[0];
	cout << "Enter second temperature: ";
	cin >> arr[1];
	cout << "Enter third temperature: ";
	cin >> arr[2];
	cout << "Enter fourth temperature: ";
	cin >> arr[3];
	cout << "Enter fifth temperature: ";
	cin >> arr[4];	
	
	double average = (arr[0]+arr[1]+arr[2]+arr[3]+arr[4])/5;
	
	cout << "Temperatures over the past days are as follows: " << endl;
	cout << "Day 1: " << arr[0] << endl;
	cout << "Day 2: " << arr[1] << endl;
	cout << "Day 3: " << arr[2] << endl;
	cout << "Day 4: " << arr[3] << endl;
	cout << "Day 5: " << arr[4] << endl;
	cout << "                                                      " << endl;
	cout << "Therefore the average temperature after 5 days is: " << average;
}

int main(){ 
	cout << "Please select an Option  from 1 to 2 to continue: " << endl;
	cout << "1. From Celcius to Fareinheit Calculator" << endl;
	cout << "2. Display Average Temperature of Patient" << endl;
	cout << "Choose: ";
	cin >> choice;
	
	switch(choice){
		case 1:
			celiustoFareinheit();
			break;
		case 2:
			averageTemp();
			break;
		default:
			cout <<"Please chose 1 or 2  " << endl;		
	}

return 0;
}
      
