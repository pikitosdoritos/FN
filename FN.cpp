#include <iostream>

using namespace std;

void DemoPointer();
void DemoReference();
void TaskCondition();

int main()
{
	//DemoPointer();
	//DemoReference();
	TaskCondition();

}

void DemoPointer() {
	int x, y = 0;
	int* ptr1 = &x;

	cout << "x=" << x << endl;
	cout << "y=" << y << endl;
	cout << "Pointer value (ptr1):" << ptr1 << endl;
	cout << "Value by ptr (ptr1):" << *ptr1 << endl;
	cout << "Address by variable ptr1:" << &ptr1 << endl;
	cout << "&ptr1:" << *&ptr1 << endl;

	int* ptr2;
	ptr2 = nullptr;
	cout << "ptr2:" << ptr2 << endl;
	if (!ptr2)
		cout << "Memory not assigned\n";
	else
		cout << "else";

	ptr2 = &y;
	cout << "&y" << &y << endl;cout << endl;
	cout << "Pointer value (ptr2):" << ptr2 << endl;
	cout << "Value by ptr (ptr2):" << *ptr2 << endl;
	cout << endl;

	//Assign value by pointer
	*ptr1 = 13;
	cout << "x = " << x << endl;
	cout << "*ptr1 = " << *ptr1 << endl;
	cout << endl;

	ptr1 = ptr2;
	cout << "ptr1:" << ptr1 << endl;
	cout << "ptr2:" << ptr2 << endl;
	cout << "*ptr1:" << *ptr1 << endl;
	cout << endl;

	y = 100500;
	cout << "x=" << x << endl;
	cout << "y=" << y << endl;
	cout << "*ptr1:" << *ptr1 << endl;
	cout << "*ptr2:" << *ptr2 << endl;
	cout << endl;

}

void DemoReference() {
	int x;
	int& ref = x;
	int y;

	cout << "x=" << x << endl;
	cout << "Reference value: " << &ref << endl;
	cout << "Value by ref: " << ref << endl;
	cout << endl;

	ref = 13;
	cout << "x=" << x << endl;
	cout << "ref = " << ref << endl;
	cout << endl;
}

void TaskCondition() {
	int var1;
	int var2;
	int* ptr;
	ptr = &var1;
	int& ref = var2;

	var1 = 25;
	ref = *ptr;
	var1 = 13;

	cout << "Var1 address:" << &var1 << endl;
	cout << "Var1 value: " << var1 << endl;
	cout << "Var2 address: " << &var2 << endl;
	cout << "Var2 value: " << var2 << endl;
	cout << "Pointer value: " << ptr << endl;
	cout << "Value by pointer: " << *ptr << endl;
	cout << "Reference value: " << &ref << endl;
	cout << "Value by reference: " << ref << endl;

}