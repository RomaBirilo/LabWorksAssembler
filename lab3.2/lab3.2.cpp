//Бирило Роман 5 группа 1 курс

//Найти количество повторений каждой цифры  у заданного натурального числа

//Tests
//66645
//332225
//990000


#include <iostream>
using namespace std;



int main()
{
    setlocale(LC_ALL, "rus");
    int num, digit,res=0;
    int A[10]{};
    cout << "Введите натуральное число:";
    cin >> num;
    cout << "ASM:" << endl;
    _asm
    {
       mov eax,num
       mov ebx,10
       mov esi,0


       count_digits:
       cdq
       div ebx

           cmp edx, 0
           je M0
           cmp edx, 1
           je M1
           cmp edx, 2
           je M2
           cmp edx, 3
           je M3
           cmp edx, 4
           je M4
           cmp edx, 5
           je M5
           cmp edx, 6
           je M6
           cmp edx, 7
           je M7
           cmp edx, 8
           je M8
           cmp edx, 9
           je M9


           M0:
           add A[esi], 1
               jmp _continue   
           M1:
           add A[esi + 4], 1
               jmp _continue
           M2:
           add A[esi + 8], 1
               jmp _continue
           M3:
           add A[esi + 12], 1
               jmp _continue
           M4:
           add A[esi + 16], 1
               jmp _continue
           M5:
           add A[esi + 20], 1
               jmp _continue
           M6:
           add A[esi + 24], 1
               jmp _continue
           M7:
           add A[esi + 28], 1
               jmp _continue
           M8:
           add A[esi + 32], 1
               jmp _continue
           M9:
           add A[esi + 36], 1
               jmp _continue

       _continue:
           mov esi,0
           cmp eax,0
           jg count_digits
           jle _end

        _end:nop
    }
    
    for (int i = 0; i < 10; i++)
    {
        if (A[i] != 0)
            cout << i << ':' << A[i] << endl;

    }

    cout << "------------"<<endl;
    cout << "C++:" << endl;
    int B[10]{};
    while (num > 0)
    {
        digit = num % 10;
        B[digit]++;
        num /= 10;
    }
   
    for (int i = 0; i < 10; i++)
    {
        if(B[i]!=0)
        cout << i <<':' << B[i] << endl;
    }

}


