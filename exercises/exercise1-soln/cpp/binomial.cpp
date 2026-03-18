#include <iostream>
using std::cout;
using std::endl;

unsigned long int binomial(unsigned long int n, unsigned long int k)
{
   // (n k) = n!/k!/(n-k)!
   //       = 1.2.3...n / [1.2.3...k 1.2.3...(n-k)]
   //       = (k+1)(k+2)...n / 1.2.3...(n-k)
   const long unsigned int small = (k < n-k ? k : n-k);
   const long unsigned int large = (k < n-k ? n-k : k);
   unsigned long int val = 1ul;
   for (unsigned long int l = large+1; l <= n; ++l)
      val *= l;
   for (unsigned long int l = 2; l <= small; ++l)
      val /= l;
   return val;
}

int main(int argc, char *argv[])
{
   unsigned long int n = atoi(argv[1]);
   for (unsigned long int k = 0; k <= n; ++k)
      cout << "(" << n << " choose " << k << ") = " 
           << binomial(n,k) << endl;
   return 0;
}

