//Бирило Роман 5 группа, 1 курс 

//29.Y=(-x^3/3 +7*a +x^3 -2)/ (3x^2 –b/7a +b)

//Tests:
//1 2 3
//3 2 1 
// -1 -2 3

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, b, x, x3,res, rem;
    cout << "Input a,b,x for (-x^3/3 +7*a +x^3 -2)/ (3x^2 -b/7a +b):"<<endl;
    cin >> a >> b >> x;
    cout << "ASM:" << endl;

    __asm
    {
        mov eax, x
        imul eax, x
        imul eax, x
        mov x3, eax

        mov ebx, 7
        imul ebx, a

        mov eax, x3
        mov ecx, 3
        cdq
        idiv ecx

        sub ebx, eax
        add ebx, x3
        sub ebx, 2


        mov eax, b
        mov ecx, 7
        imul ecx, a
        cdq
        idiv ecx

        mov ecx, x
        imul ecx, x
        imul ecx, 3

        sub ecx, eax
        add ecx, b

        mov eax, ebx
        cdq
        idiv ecx

        mov res, eax
        mov rem, edx

    }

    cout << "Result: "<<res<<"\t"<<"Remainder:"<<rem<<endl;
    cout << "C++ :" << endl;

    int  x2,a7,res1,res2;
    x3 = pow(x, 3);
    x2 = pow(x, 2);
    a7 = a * 7;
    res1 = a7 + x3 - 2 - x3 / 3;
    res2 = 3 * x2 + b - b / a7;
    res=res1/res2;
    cout << "Result: " << res;
}

