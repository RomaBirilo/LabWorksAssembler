
// Бирило Роман 5 группа 1 курс
//10.обменять у чисоа цифру с заданным номером, если она четная и первую слева
#include <iostream>
using namespace std;
int DigitCount(int num)
{
    int count = 0;
    while (num != 0)
    {
        count++;
        num /= 10;
    }
    return count;
}
int main()
{
    setlocale(LC_ALL, "rus");
    int num, count, num_copy,digit,digit2,digit_count=0,rem,ten=10,ten2=10, num_copy_asm;
    cout << "Введите число:";
    cin >> num;
    num_copy_asm = num;
    cout << "Введите номер цифры(считатя справа), которую хотите поменять местами с цифрой слева:";
    cin >> count;
    num_copy = num;
    for (int i = 0; i < count-1; i++)
    {

        num_copy /= 10;
    }
    digit = num_copy % 10;
    if (digit % 2 == 0)
    {
        for (int i = 0; i < DigitCount(num) - 2; i++)
        {
            ten *= 10;
        }

        for (int i = 0; i < count- 2; i++)
        {
            ten2 *= 10;
        }

        rem = num % ten;
        rem -= digit * ten2;
        num /= ten;
        rem += digit * ten;
        rem += num * ten2;
        cout << rem<<endl;
    }
    else
        cout << "Цифра нечетная" << endl;

    _asm
    {
        mov eax, num_copy_asm
        mov ecx, count
        mov digit,0
        mov digit2,0
        mov ten,0
        mov ten2,0
        mov ebx,10
        mov rem,0

        
        M1:
        cdq
            div ebx
            loop M1
            mov digit, edx
            mov digit2, edx


            mov ebx, 2
            mov eax, digit
            cdq
            div ebx
            cmp edx, 0
            je continue_
            jne end_

            continue_:
        mov eax, num_copy_asm
            mov ebx, 10
            jmp digitCount

            M2:
            mov ecx, digit_count
                sub ecx,2
            M3:
          imul ebx,10
                loop M3
         mov ten,ebx
         mov ebx,10
          mov ecx, count
          sub ecx, 2
                M4:
            cmp ecx,0
                jle M5
          imul ebx,10
          jmp M4
                M5:
           mov ten2,ebx
               mov eax, num_copy_asm
                cdq
                div ten
                
                mov ebx,ten2
                imul ebx,digit2
                sub edx,ebx
                mov rem,edx
                mov ebx,ten
                imul ebx, digit
                add rem, ebx
                imul eax,ten2
                add rem,eax
                jmp end_

        digitCount:
        cmp eax, 0
           jle M2
            add digit_count,1
            cdq
            div ebx
            jmp digitCount


            end_:nop
    }

    cout << rem;


}
//3234
//1234
//for:rem+=4