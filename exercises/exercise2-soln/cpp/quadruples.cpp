#include <cassert>

#include <iostream>
using std::cout;
using std::endl;

#include <iomanip>
using std::setw;

#include <cmath>
using std::sqrt;

bool is_perfect_square(unsigned long int n2)
{
   unsigned long int n = (unsigned long int)sqrt((double) n2);
   return n*n == n2;
}

int main()
{
   for (int N = 0; N < 100; ++N)
   {
      unsigned long int num_quad = 0;
      unsigned long int num_perf = 0;
      for (int l = 0; l <= N; ++l)
         for (int k = 0; k <= l; ++k)
            for (int j = 0; j <= k; ++j)
               for (int i = 0; i <= j; ++i)
               {
                  ++num_quad;
                  unsigned long int sum_sqr = i*i+j*j+k*k+l*l;
                  if (is_perfect_square(sum_sqr)) ++num_perf;
               }
      cout << setw(6) << N << setw(12) << num_quad << setw(12) << num_perf << endl;

   }
   return 0;
}

