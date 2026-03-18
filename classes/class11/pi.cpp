#include <cstdlib>
using std::atol;
using std::exit;

#include <iostream>
using std::cout;
using std::cerr;
using std::endl;

#include <string>
using std::string;

#include <random>
using std::mt19937;
using std::uniform_real_distribution;
using std::uniform_int_distribution;

#include <utility>
using std::bind;

#include <functional>
using std::generate_n;

#include <array>
using std::array;

// mersenne twistor random number generator
static mt19937 rng;
// random number drawn uniformly from [0,1)
static auto rnd = bind(uniform_real_distribution<double>(0,1),std::ref(rng));
// random number drawn uniformly from {1,2,3,4,5,6}
static auto rnd_die = bind(uniform_int_distribution<int>(1,6),std::ref(rng));

void init_random()
{
   array<int,624> seed_data;
   std::random_device r;
   generate_n(seed_data.data(), seed_data.size(), std::ref(r));
   std::seed_seq seq(std::begin(seed_data), std::end(seed_data));
}

void bad(void)
{
	cerr << "Usage: pi [-n] #points" << endl;
	cerr << "  -n   report numerical result only" << endl;
	exit(1);
}

int main(int argc, char* argv[])
{	
   // parse the command line arguments
	if ( !(argc == 2 or (argc == 3 and string(argv[1]) == "-n")) ) bad();
   unsigned long int N;
   {
      const long int N_ = atol(argv[argc-1]);
	   if (N_ < 1) bad();
      N = N_;
   }

   init_random();

   unsigned long int enclosed = 0;
   for (unsigned long int n = 0; n < N; ++n)
   {
      const double x = 2.0*rnd() - 1.0; // [-1,1)
      const double y = 2.0*rnd() - 1.0;
      if (x*x + y*y < 1.0) ++enclosed;
   }

   if (argc == 2)
      cout << N << "-point dartboard approximation to pi: ";
   cout << 4.0*double(enclosed)/N << endl;
   return 0;
}
