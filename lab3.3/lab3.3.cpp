//Бирило Роман 5 группа 1 курс

//С14.Найти N самопрожденных чисел. Самопорождённые числа — числа, 
// которые нельзя получить сложением какого-либо другого числа, называемого генератором, 
// с суммой его цифр. ( 1, 3, 5, 7, 9, 20, 31, 42, 53, 64, 75, 86, 97, …)


#include <iostream>
#include <vector>
using namespace std;

void print(int a)
{
    cout << a<<' ';
}

int main()
{
    setlocale(LC_ALL, "rus");
    int count, sum, sum2, count_dif;                         
    cout << "Введите количество членов последовательности:";
    cin >> count;                         
    if (count <= 5)                       
                                                     
    {
        sum2 = 1;                                    
        while (count > 0)                              
        {
            cout << sum2 << ' ';                     
            sum2 = sum2 + 2;                         
            count--;                                 
        }
    }
    else
    {
        cout << 1 << ' ' << 3 << ' ' << 5 << ' ' << 7 << ' ' << 9 << ' ';
        count_dif = count - 5;              
                                            
        sum = 9;                            
        for (int k = 1; k <= count_dif; k++) 
        {                              

            if (k % 10 == 0)              
            {
                sum = sum + 2;         
                cout << sum << ' ';    
            }

            else
            {
                sum = sum + 11;        
                cout << sum << ' ';    
            }
        }

    }



    _asm
    {
        mov eax,


    }
}

