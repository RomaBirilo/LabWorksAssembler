
#include <iostream>
using namespace std;

int DigitCount(int num)
{
    int count = 0;
    while (num != 0)
    {
        num /= 10;
        count++;
    }
    return count;
}
int NewNum(int num, int arthmaen)
{
    num /= 10;
    num *= pow(10, DigitCount(arthmaen));
    num += arthmaen;
    return num;
}

int NewArr(int *A, int* B, int n , int y)
{
    int count = 0,j=0;
    for (int  i = 0; i < n ; i++)
    {
        if (A[i] > y)
        {
            B[j + n] = A[i];
            j++;
            count++;
        }
    }
    return count;
}

int main()
{
    int n, x, y;
    cin >> n >> x;
    int* A = new int[n];
    int* B = new int[2*n];

    for (int i = 0; i < n; i++)
    {
        A[i] = rand() % 50;
    }
    for (int i = 0; i < n; i++)
    {
        cout << A[i]<<'\t';
    }
    cout << endl;
    _asm
    {
        mov eax, x
        mov ebx, 10
        push eax
        call DigitCount
        mov ecx, eax
        add esp,4
        mov eax, x
        sub ecx, 2

        start:
        cmp ecx, 0
            jle next_
            cdq
            div ebx
            dec ecx
            jmp start

            next_ :
        cdq
            div ebx
            add eax, edx
            mov ebx, 2
            cdq
            div ebx
            mov ebx,x
            push eax
            push ebx
            call NewNum
            mov y,eax
            add esp, 8
    }

    int count;
    _asm
    {
        mov ecx,n
        mov esi,A
        mov edi,B

        start1:
        mov eax,[esi]
        mov [edi],eax
        add esi,4
        add edi,4
        loop start1

        
        push y
        push n
        push B
        push A
        call NewArr
        mov count,eax
        add esp,16


    }

    cout << y<<endl;
    for (int i = 0; i < n+count; i++)
    {
        cout << B[i] << '\t';
    }
}

