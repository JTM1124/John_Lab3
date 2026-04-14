/* John Thomas Mathison 
CSCI 2000
4/14/2026
Temperature converter 
inputs -Temperature, unit, convert again?
outputs - Temperature, unit
*/

#include <iostream>
using namespace std; 
double f_to_celcius(double* temperature);
double k_to_celcius(double* temperature);


int main()
{
	double temperature; 
	bool convert_again = 1; 
	char current_metric; 
	char desired_metric; 

	while (convert_again = 1)
	{
		cout << "Enter the Temperature: " << endl;
		cin >> temperature;
		cout << "Enter the current metric (C,K,F): " << endl; 
		cin >> current_metric; 
		while (current_metric != 'C' && current_metric != 'K' && current_metric != 'F')
		{ 
			cout << "error, invalid metric" << endl;     // this will keep asking until it gets the right metric 
		}
		cout << "Enter the desired metric to convert to (C,K,F): " << endl; 
		cin >> desired_metric;
		while (desired_metric != 'C' && desired_metric != 'K' && desired_metric != 'F')
		{
			cout << "error, invalid metric" << endl;   // this will keep asking until it gets the right metric
		}

		if (current_metric == 'F')
		{

			f_to_celcius(&temperature); // this will convert to celcius to make it easier to work with

		}
		else if (current_metric == 'K')
		{
			k_to_celcius(&temperature); // this will convert to celcius to make it easier to work with
		}
		

		if (desired_metric == 'C')
		{
			if (temperature < -273.15)
			{
				cout << "Error, below absolute zero." << endl;
				return 0;
			}
			cout << "The temperature is " << temperature << " Degrees Celcius." << endl; 
		}
		if (desired_metric == 'K')
		{
			
			temperature = temperature + 273.15;   // from celcius to kelvin 
			 
			if (temperature < 0)
			{
				cout << "Error, below absolute zero." << endl; 
				return 0; 
			}
			cout << "The temperature is " << temperature << " Degrees Kelvin." << endl; 
		}
		if (desired_metric == 'F')
		{
			temperature = ((temperature * 1.8) + 32);     // from celcius to fahrenheit
			if (temperature < -459.67)
			{
				cout << "Error, below absolute zero." << endl;
				return 0;
			}
			cout << "The temperature is " << temperature << " Degrees Fahrenheit." << endl; 
		}
		cout << "Would you like to convert again? (1 = yes)" << endl; 
		cin >> convert_again; 
	}
	
	return 0; 
}
double f_to_celcius(double* temperature)
{
	*temperature = ((*temperature - 32) / (1.8));
	return *temperature; 
}
double k_to_celcius(double* temperature)
{
	*temperature = *temperature - 273.15; 
	return *temperature; 
}