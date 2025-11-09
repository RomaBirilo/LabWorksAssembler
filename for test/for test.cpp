
#include <iostream>
using namespace std;


int main()
{
    int A[]{ 1,2,3};
    int res1,res2,size1=3;
    _asm
    {
        
       mov esi,0
       mov ecx,size1
       mov eax,0
       m1:
       add eax, A[esi]
           add esi,4
           loop m1
       mov res1,eax
      // второй способ
       lea ebx,A //загружаем адрес А в ebx
       mov ecx,size1
       mov eax,0
           start:
       add eax,[ebx]
           add ebx,4
           loop start
        mov res2,eax
       



    }
    cout << "Print 1 has been called:" << res1 << endl;
    cout << "Print 2 has been called:" << res2 << endl;
}

