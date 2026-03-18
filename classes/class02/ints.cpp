#include <cstdint>

#include <iostream>
using std::cout;
using std::endl;

template <class T>
void report(T i)
{
   cout << i << " is stored in " << sizeof(T) << " bytes" << endl;
   return;
}

int main()
{
   unsigned int i1 = 1;
   int i2 = -2;
   unsigned long int i3 = 100;
   long int i4 = -2000;
   int32_t i5 = -1;
   uint64_t i6 = -1;
   report(i1);
   report(i2);
   report(i3);
   report(i4);
   report(i5);
   report(i6);
   return 0;
}

