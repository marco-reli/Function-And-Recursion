#include <iostream>
using namespace std;

// 1. Create a function that prints a simple message. No parameters no return value.
void PrintName()
{
	string FirstName, LastName, MiddleName;
	cout << "   Enter your First Name: ";
	cin >> FirstName;
	cout << "   Enter your Last Name: ";
	cin >> LastName;
	cout << "   Enter your Middle Initial: ";
	cin >> MiddleName;

	cout << endl;
	cout << "   Your Full Name is " << LastName << ", " << FirstName << " " << MiddleName << "." << endl;
}


// 2. Create a function that accepts two numbers. Display the result of an operation.
int NumberOperation(double Num1, double Num2)
{
	double Addition = Num1 + Num2;
	double Subtraction = Num1 - Num2;
	double Multiplication = Num1 * Num2;
	double Division = Num1 / Num2;
	
	cout << endl;
	cout << "   Addition        :  " << Addition << endl;
	cout << "   Subtraction     :  " << Subtraction << endl;
	cout << "   Multiplication  :  " << Multiplication << endl;
	cout << "   Division        :  " << Division << endl;

	return 0;
}


// 3. Create a function that takes a number. Return a result (cube of the number) and display it in main.
double Cube(double CubeNumber)
{
	return CubeNumber * CubeNumber * CubeNumber;
}


// 4. Create a function that calls itself. Example: factorial, Fibonacci, or sum from 1 to n.
int Fibonacci(int FibonacciNumber) {
	if (FibonacciNumber <= 1)
	{
		return FibonacciNumber;
	}
	
	else 
	{
		return Fibonacci(FibonacciNumber - 1) + Fibonacci(FibonacciNumber - 2);
	}
}



int main() 
{
	//       1. Create a function that prints a simple message. No parameters no return value.
	cout << "1. Create a function that prints a simple message. No parameters no return value." << endl;
	PrintName();
	cout << endl << endl;
	

	//       2. Create a function that accepts two numbers. Display the result of an operation.
	cout << "2. Create a function that accepts two numbers. Display the result of an operation." << endl;
	double Num1, Num2;
	cout << "   Enter First Number: ";
	cin >> Num1;
	cout << "   Enter Second Number: ";
	cin >> Num2;

	NumberOperation(Num1, Num2);
	cout << endl << endl;
	

	//       3. Create a function that takes a number. Return a result (cube of the number) and display it in main.
	cout << "3. Create a function that takes a number. Return a result (cube of the number) and display it in main." << endl;
	double CubeNumber, Cubed;
	cout << "   Enter a Number: ";
	cin >> CubeNumber;

	Cubed = Cube(CubeNumber);
	cout << "   Cube:  " << Cubed << endl;
	cout << endl << endl;
	

	//       4. Create a function that calls itself. Example: factorial, Fibonacci, or sum from 1 to n.
	cout << "4. Create a function that calls itself. Example: factorial, Fibonacci, or sum from 1 to n." << endl;
	int FibonacciNumber;
	cout << "   Enter a Nth Term in Fibonacci: ";
	cin >> FibonacciNumber;
	
	cout << "   " << FibonacciNumber << "th Fibonacci: " << Fibonacci(FibonacciNumber) << endl;
	cout << "   Fibonacci Sequence:  ";
	for (int Count = 0; Count < FibonacciNumber; Count++) 
	{
		cout << Fibonacci(Count) << ", ";
	}
	cout << Fibonacci(FibonacciNumber) << "." << endl;
	cout << endl << endl;

	return 0;
}