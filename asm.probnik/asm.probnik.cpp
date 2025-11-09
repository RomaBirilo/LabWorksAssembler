
#include <iostream>
using namespace std;

class A
{
	int size;
	int* arr;
public:
	A(int size);
	
	~A()
	{
		delete[] arr;
	}

	void FillArray();

	void ShowArray()
	{
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << endl;
		}
	}

};

void A::FillArray()
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = i;
	}

}

A::A(int size)
{
	this->size = size;
	arr = new int[size];
}



int main()
{
	A arr(5);
	arr.FillArray();
	arr.ShowArray();
	int t = 3, a=2, b=5,y;
	__asm
	{
		mov eax,100
		mov edx,0
		cdq
		div t
		cdq
		div a
		cdq
		div b
		mov y, eax
		add y, edx

	}
	cout << endl;
	cout << y;

}
