#include <iostream>

using namespace std; 


int main() {

	// We need to declare 3 integer variables 
	int a, b, c;

	// Ask the user for input 
	cout << "Enter the first integer: ";
	cin >> a;

	cout << "Enter the second integer: ";
	cin >> b;

	cout << "Enter the third integer: ";
	cin >> c;

	// Create new integer pointers using dynamic memory  
	int* pA = new int; 
	int* pB = new int; 
	int* pC = new int;

	// Store the values into dynamic memory
	*pA = a; 
	*pB = b;
	*pC = c; 

	// Displaying the variable contents and pointer contents 
	cout << "The output is \n";
	cout << "Variable a: " << a << " | Pointer pA points to: " << *pA << endl;
	cout << "Variable b: " << b << " | Pointer pB points to: " << *pB << endl;
	cout << "Variable c: " << c << " | Pointer pC points to: " << *pC << endl;


	// Free the dynamic memory 
	delete pA;
	delete pB; 
	delete pC; 


	// We now should null the pointers to clear them 
	pA = nullptr; 
	pB = nullptr; 
	pC = nullptr; 

	return 0;
}


