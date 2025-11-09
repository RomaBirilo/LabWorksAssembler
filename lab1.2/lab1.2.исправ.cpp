//Бирило Роман 5 группа 1 курс
//cos^2x/sinx-xyz+ax^2+bx+c/dx^3-f
//Tests
// 1 2 3 4 5 6 7 8
// 34 12 78 4 3 11 90 276
//-8 3 12 -77 45 39 8 1




#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	cout << "Input a, b, c, d, f, x, y, z for cos^2x/sinx-xyz+ax^2+bx+c/dx^3-f:" << endl;
	int a, b, c, d, f, x, y, z, res,r,v, g;
	cin>> a>> b>> c>> d>> f>> x>> y>> z;
	
	__asm
	{
		mov ebx, x
		imul ebx, y
		imul ebx, z
		

		mov eax, x
		imul eax, x
		imul eax, a

		
		mov ecx, x
		imul ecx, b

		add eax, ecx
		add eax, c
		


		mov ecx, x
		imul ecx, x
		imul ecx, x
		imul ecx, d
		sub ecx, f

		cdq
		idiv ecx

		
		sub eax, ebx
		mov res, eax
		
	}

	/*g= pow(cos(x), 2) / sin(x);
	res = g-res+ r/v;*/
	res += pow(cos(x), 2) / sin(x);
	cout << "ASM" << endl;
	cout <<"Result:" << res << endl;


	int r1, r2, r3,r4;
	r1 = pow(cos(x), 2) / sin(x);
	r2 = (x * y * z);
	r3 = (a * pow(x, 2) + b * x + c);
	r4 = (d * pow(x, 3) - f);
	res = r1 - r2 + r3 / r4;


	cout << "C++" << endl;
	cout << "Result:" << res << endl;

	
}