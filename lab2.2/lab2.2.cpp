   
//Бирило Роман 5 группа 1 курс
/*13.1.Можно ли коробку размером A x B x C упаковать в посылку размером X x Y x Z? 
При упаковке каждая грань коробки должна быть параллельна какой-то грани посылки.*/
//Коробка должна поместиться в посылку только при условии, что все ее стороны меньше соответствующих сторон посылки
//Объемы сравнивать нельзя, так как коробка с размером 1 х 1 х 59 не влезет в посылку размером 5 х 4 х 3
//хотя объем коробки меньше объема посылки

#include <iostream>
using namespace std;


int main()
{
    setlocale(LC_ALL, "RUS");
    cout << "Введите размер коробки:";
    int a, b, c,x,y,z,res;
    cin >> a >> b >> c;
    cout << "Введите разиер посылки:";
    cin >> x>> y >> z;
    _asm
    {
        mov eax,a
        mov ebx,x
        cmp eax, ebx
        jle m1
        jg n1

            m1:
        mov eax, b
            mov ebx, y
            cmp eax, ebx
            jle m2
            jg n1
        
            m2:
        mov eax, c
            mov ebx, z
            cmp eax, ebx
            jle m3
            jg n1

            m3:
        mov res,1
            jmp end_

            n1:
        mov res,0
            jmp end_
   
        end_:nop
    }
    cout << "ASM result:";
    if (res == 1)
        cout << "Поместиться";
    else
        cout << "Не поместиться";
    cout << endl;
    cout << "C++ result:";

    if (a < x)
    {
        if (b < y)
        {
            if (c < z)
            {
                cout << "Поместиться";
            }
            else
                cout << "Не поместиться";
        }
        else
            cout << "Не поместиться";
    }
    else
        cout << "Не поместиться";


}

