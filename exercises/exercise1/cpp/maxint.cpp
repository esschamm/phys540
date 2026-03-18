#include <cassert>

#include <iostream>
using std::cout;
using std::endl;

int main()
{
   int a = 1;

   assert(a == 1);
   cout << "2^0 = " << a << endl;
   a = a*2;

   assert(a == 2);
   cout << "2^1 = " << a << endl;
   a = a*2;

   assert(a == 2*2);
   cout << "2^2 = " << a << endl;
   a = a*2;

   assert(a == 2*2*2);
   cout << "2^3 = " << a << endl;
   a = a*2;

   cout << "2^4 = " << a << endl;
   a = a*2;

   cout << "2^5 = " << a << endl;
   a = a*2;

   return 0;
}

