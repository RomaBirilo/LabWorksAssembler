//Бирило Роман 5 гурппа 1 курс

/*В14.0	Найти N любых  порожденных чисел.*/
/*Выберем любое целое число и прибавим к нему сумму его цифр.*/

//Tests
//начальный член-3
//количество-10

#include <iostream>
using namespace std;

void print(int number)
{
    cout << number << ' ';
}

int main()
{
    setlocale(LC_ALL, "rus");
    int number, count, number_cop, sum=0, sum2;
    
    cout << "Введите начальный член последовательности:";
    cin >> number;
    cout << "Введите количество членов последовательности:";
    cin >> count;
    number_cop = number;
    cout << "ASM последоватеьность:" << number << ' ';
    _asm
    {
        mov eax,number
        mov ebx,10
        mov ecx,count
        sub ecx,1

        NMEM:
         SUM:
        cmp eax, 0
            jle PR
            cdq
            div ebx
            add sum,edx
            jmp SUM

        PR:
        mov eax,number
            add eax,sum

            push ecx
            push eax
            call print
            pop eax
            pop ecx

            mov sum, 0
            mov number,eax
            loop NMEM

            _end:nop

    }

    cout << endl;
    number = number_cop;
    sum = 0; 
    if (count < 1)
        cout << "Пустая последовательность";               
    else
    {
        cout << "С++ последоватеьность:" << number_cop << ' ';      

        for (int i = 1; i < count; i++)                      /*цикл  for, считает и выводит следующий член  последовательности, начиная со второго*/
        {
            while (number > 0)                               //цикл while считает суммy цифр числа
            {
                sum = sum + number % 10;                    // считаем сумму цифр           
                number = number / 10;                      // уменьшаем число на один порядок
            }
            sum2 = number_cop + sum;                         // складываем исходное число с суммой его цифр
            cout << sum2 << ' ';                               //выводим новое число
            sum = 0;                                         //снова присваиваем 0 сумме цифр числа
            number = sum2;                                   /*присваиваем переменной number значение предыдущего члена,теперь это исходное число*/
            number_cop = number;                               // сохраняем его   
        }
    }




    
}

