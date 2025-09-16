#include <iostream>
using namespace std;

int main(){ 

double BMI, height, weight, weightinKG, heightinMeters;

const double pound = 0.45359237;
const double inches = 0.0254;

cout << " WELCOME TO BMI CALCULATOR!!! " << endl;
cout << "                              " << endl;

cout << "Enter your height in inches: ";
cin >> height;
cout << "Enter your weight in pounds: ";
cin >> weight;

weightinKG =  pound * weight;
heightinMeters = inches * height;

BMI = weightinKG / (heightinMeters * heightinMeters);	
	
	if (BMI < 18.5){
		cout << "Underweight" << "with BMI of "<< BMI << endl;;
	} else if ( 18.5 <= BMI < 25.0){
		cout << "Normal " <<"with BMI of "<< BMI << endl;
	} else if ( 25.0 <= BMI < 30.0){
		cout << "Overweight" <<"with BMI of "<< BMI << endl;
	} else if ( 30 <= BMI){
		cout << "Obese" <<"with BMI of "<< BMI << endl;
	} else{
		cout << "      No BMI                                      ";
	}

return 0;
}
         
