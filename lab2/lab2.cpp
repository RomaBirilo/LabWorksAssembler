// Бирило Роман 5 группа 1 курс
/*

         −x^2+1,если x≤−4
 f(x)=   x+12,если −4<x≤4
         tan(x),если 4<x<6
         x^2,если x≥6

*/

/*
Тесты
x=-5;res=-24
x=2;res=3
x=5;res=3
x=7;res=49

*/



#include <iostream>
#include <cmath>
using namespace std;
int tg(int x)
{
    return tan(x);
}
int sqr(int x)
{
    return sqrt(x);
}

int main()
{
    cout << "Enter number:";
    int x,res;
    cin >> x;
    _asm
    {
        mov eax,x
        cmp eax, -4
        jle M1_
        jg M2_
      
            M1_: 
        imul eax, eax
        mov ebx, 1
        sub ebx, eax
        mov res, ebx
        jmp end_

            M2_ :
        cmp eax, 4
            jge M3_
            mov ebx, 12
            add eax, ebx
            push eax
            call sqr
            add esp, 4
            mov res, eax
            jmp end_
        
            M3_:
        cmp eax,6
            jge M4_
            push eax
            call tg
            add esp, 4
            mov res, eax     
            jmp end_
            
            M4_:
        imul eax,eax
            mov res,eax
            jmp end_

            end_ : nop


    }
    cout << "ASM result:" << res << endl;
    cout << "C++ result:";

    if (x <= -4)
        cout << 1 - pow(x, 2);
    else if (x > -4 && x < 4)
        cout <<(int) sqrt(x + 12);
    else if (x >= 4 && x < 6)
        cout << (int) tan(x);
    else
        cout << pow(x, 2);


}

