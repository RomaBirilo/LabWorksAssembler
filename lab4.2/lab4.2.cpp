//Бирило Роман 5 группа 1 курс
/*C14.Удалить из возрастающей последовательности  A=(ai), i=1..n, n<=100,
наименьшее  число элементов,  чтобы  получить строго возрастающую последовательность.*/

#include <iostream>
#include <ctime>
using namespace std;
void sortArray(int arr[], int size)
{
    while (size--)
    {
        bool x = false;
        for (int i = 0; i < size; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
                x = true;
            }
        }
        if (x == false)
            break;
    }

}

int main()
{
    setlocale(LC_ALL, "RUS");
    srand(time(NULL));
    int size1;
    int A[100]{},  A1[100]{};
    cout << "Введите количество элементов 1 массива(от 1 до 100):";
    cin >> size1;
    for (int i = 0; i < size1; i++)
    {
        cin >> A[i];
        A1[i] = A[i];
    }
    sortArray(A, size1);
    cout << "Возрастающая последовательность:" << endl;
    for (int i = 0; i < size1; i++)
    {
        cout<<A[i]<<' ';
    }
    int newSize = 0;
    for (int i = 0; i < size1; i++)              
    {

        if (newSize == 0 || A[i] > A[newSize - 1])
        {
            A[newSize] = A[i];
            newSize++;
        }
    }
    cout << endl;
    cout << "Строго возрастающая последовательность:" << endl;
    cout << "C++:";
    for (int i = 0; i < newSize; i++)
    {
        cout << A[i] << ' ';
    }
    
    _asm
    {
        mov ecx, size1
        mov ebx, size1
        sub ebx, 1

        sort:
        mov esi, 0
            sort1 :
            cmp ebx, 0
            jg continue_
            jle end_
            continue_ :
        mov eax, A1[esi]
            cmp eax, A1[esi + 4]
            jg M1
            jle M2
            M1 :
        mov edx, A1[esi + 4]
            mov A1[esi + 4], eax
            mov A1[esi], edx
            sub ebx, 1
            add esi, 4
            jmp sort1
            M2 :
        sub ebx, 1
            add esi, 4
            jmp sort1
            end_ :
        mov ebx, size1
            sub ebx, 1
            loop sort

        mov ecx, size1
        mov esi,0
        mov edi,0
        mov eax,A1[esi]
        
         start:   
         cmp edi,0
          je next1_
    
        sub edi,4
        mov eax, A1[esi]
         cmp eax,A1[edi]
             jg next_
             jle skip_
             next_:
         add edi,4
         mov eax, A1[esi]
         mov A1[edi],eax
         add esi,4
         add edi,4
        loop start

             next1_:
         mov eax, A1[esi]
             mov A1[edi], eax
             add esi, 4
             add edi, 4
             loop start

             skip_:
         add edi,4
         loop start
    }
    cout << endl;
    cout << "ASM:";
    for (int i = 0; i < newSize; i++)
    {
        cout << A1[i] << ' ';
    }
    
}

