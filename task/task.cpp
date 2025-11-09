

#include <iostream>
using namespace std;

int main()
{
    int num1 = 123;
    int num2 = 456;
    int num1_copy = num1;
    int num2_copy = num2;
    int sum = 0;
    int sum2 = 0;
    int num1_digit = 0, num2_digit = 0;
    for (int i = 0; i < 6; i+=2)
    {
        num1_digit = num1 % 10;
        num2_digit = num2 % 10;
        sum += num2_digit * pow(10, i) + num1_digit * pow(10, i + 1);
        num1 /= 10;
        num2 /= 10;
    }
    cout <<"C++:"<<sum<<endl;
    num1 = num1_copy;
    num2 = num2_copy;
    int r = 0;
    _asm
    {
        mov eax, num2
        mov ebx,10
        mov ecx,0

        start:
            cmp eax,0
            jg continue1
            jle next_
        continue1:
            cdq
                div ebx

                M2:
            cmp ecx,0
                jg M1
                jle M3

                M1:
            imul edx,10
                sub ecx,1
                add r,1
                jmp M2

                M3:
            mov ecx,r
                mov r,0
                add ecx,2
                add sum2,edx
                jmp start

            next_:
            mov eax, num1
                mov ecx, 1
                mov r, 0
            start2:
            cmp eax, 0
                jg continue2
                jle end_
                continue2:
            cdq
                div ebx

                M4:
            cmp ecx, 0
                jg M5
                jle M6

                M5:
            imul edx, 10
                sub ecx, 1
                add r, 1
                jmp M4

                M6:
            mov ecx, r
                add ecx, 2
                mov r, 0
                add sum2, edx
                jmp start2

            end_:nop


    }
    cout << "ASM:" << sum2 << endl;


}

