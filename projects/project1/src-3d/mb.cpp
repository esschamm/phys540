#include <cassert>

#include <cstdlib>
//using std:size_t;

#include <cmath>
using std::erf;

#include <iostream>
using std::cout;
using std::cerr;
using std::endl;

#include <fstream>
using std::ofstream;

#include <random>
using std::mt19937;
using std::uniform_real_distribution;

#include <algorithm>
// for std::generate_n
#include <functional>
// for std::bind

// mersenne twistor random number generator
static mt19937 rng; 
// random number drawn uniformly from [0,1)
static auto rnd = bind(uniform_real_distribution<double>(0,1),std::ref(rng)); 

#include <array>

void init_random()
{
   std::array<int,624> seed_data;
   std::random_device r;
   std::generate_n(seed_data.data(), seed_data.size(), std::ref(r));
   std::seed_seq seq(std::begin(seed_data), std::end(seed_data));
   rng.seed(seq);
}

double beta; // using a global variable for conventience; not good practice
double P(double v)
{
   return sqrt(beta) * ( 
      -sqrt(2.0/M_PI) * v * exp(-0.5*beta*v*v) 
      + (1.0/sqrt(beta)) * erf(sqrt(0.5*beta)*v)
   );
}

double p(double v)
{
   return pow(beta/(2*M_PI),1.5) * (4.0*M_PI*v*v) * exp(-0.5*beta*v*v);
}

double newton_method(double r, double v, double tolerance)
{
   // solve for f(v) = P(v) - r = 0 by iterating
   // v_{n+1} = v_n - f(v_n)/f'(v_n) = x_n = (P(v_n)-r)/p(v_n)
   
   /* !!! INSERT YOUR CODE HERE !!! */
}

int main()
{
   // seed the random number generator from a 
   // system-level entropy source
   init_random();
   
   // open two files for writing
   ofstream fout1("speed.dat");
   ofstream fout2("prob-distr.dat");
   // set the display default to 12 decimal digits of precision
   fout1.precision(12);
   fout2.precision(12);
   
   // range over temperatures T = 1, 2, 3, 4, 5
   for (auto T : { 1, 2, 3, 4, 5 })
   {
      // define the inverse temperature in units
      // where kB=1
      beta = 1.0/T;
      cout << "working on T = " << T << endl;
      fout1 << "# T = " << T << "; beta = " << beta << endl;
      fout2 << "# T = " << T << "; beta = " << beta << endl;

      // range over v = 0, 0.05, ..., 10.0 and dump the p(v)
      // and P(v) values to a file in three-column format
      for (int k = 0; k <= 200; ++k)
      {
         const double v = 0.05*k;
         fout2 << v << "\t" << p(v) << "\t" << P(v) << endl;
      }

      // generate N=1000 instantiations of the speed (random 
      // variables, independent and identically distributed) 
      // drawn from the probability distribution p(v)
      const int N = 1000;
      for (int n = 0; n < N; ++n )
      {
         double r = rnd();
         // select a random r in [0,1) and find the speed v
         // that satisfies P(v) = r
         
         const double v = newton_method(r,sqrt(2.0*T),1E-4);
         fout1 << v << endl;      
      }
      fout1 << endl << endl;
      fout2 << endl << endl;
   }
   fout1.close();
   fout2.close();
   
   return 0;
}