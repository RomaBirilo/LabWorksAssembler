//Бирило Роман, 5 группа 1 курс

// Y = tg(x * x / 4 + x / 2 + 1)
//Test
//-1
//7
//45

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    cout << "Input x for tg(x * x / 4 + x / 2 + 1):";
    int x, arg;
    cin >> x;

    __asm
    {
        mov eax, x
        imul eax,x

        cdq
        mov ebx,4
        idiv ebx

        mov ebx, eax

        mov eax,x
        mov ecx,2
        cdq
        idiv ecx

        add eax, ebx
        add eax,1

        mov arg,eax

    }
    cout << "ASM" << endl;
    cout << "Result:" << tan(arg)<<endl;

    arg = x * x / 4 + x / 2 + 1;

    cout << "C++" << endl;
    cout << "Result:" << tan(arg);

}

