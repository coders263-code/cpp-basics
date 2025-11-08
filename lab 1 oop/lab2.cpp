 #include <iostream>
#include <iomanip> 
using namespace std;

double CelsiusToFahrenheit(double celsius) 
{
    return celsius * 1.8 + 32;
}

double FahrenheitToCelsius(double fahrenheit) 
{
    return (fahrenheit - 32) * 0.5556;
}

int main() 
{
    
    cout << setw(10) << left << "Celsius" << setw(15) << right << "Fahrenheit" << endl;
    
    for (int celsius = 0; celsius <= 100; celsius += 10) 
	{
        double fahrenheit = CelsiusToFahrenheit(celsius);
        cout << setw(10) << left << celsius << fixed << setprecision(2) << setw(15) << right << fahrenheit << endl;
    }

    cout << endl;

    
    cout << setw(15) << left << "Fahrenheit" << setw(10) << right << "Celsius" << endl;


    for (int fahrenheit = 32; fahrenheit <= 212; fahrenheit += 10)
	 {
        double celsius = FahrenheitToCelsius(fahrenheit);
        cout << setw(15) << left << fahrenheit << fixed << setprecision(2) << setw(10) << right << celsius << endl;
    }

    return 0;
}