#include <cassert>

#include <iostream>
using std::cout;
using std::endl;

#include <iomanip>
using std::setw;

#include <cmath>
using std::sqrt;

int main()
{
   for (int N = 2; N <= 10; ++N)
   {
      unsigned int num = 0;
      for (int k = 2; k <= N; ++k)
         for (int j = 1; j < k; ++j)
            for (int i = 0; i < j; ++i)
               ++num;
      cout << setw(2) << N << setw(5) << num << endl;
   }
   return 0;
}

