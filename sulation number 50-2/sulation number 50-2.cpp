

#include <iostream>
using namespace std;

#include <string>
int Readnumber(string message ) {
	int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;

	} while (number<=0);
	return number;
}

void PrintNumber(int number) {
	float x = pow(number, 0.5);
	cout <<"this is number no before sqrt = " << number << "  this is sqrt function now = "<< x << endl;
	float sqratnumber = sqrt(number);
	cout <<"this is number no before sqrt = "<< number <<"  tis is number after the sqrt = " << sqratnumber << endl;
}

int main()
{
	PrintNumber(Readnumber("plase enter the number ? "));
}
