#include <cassert>

#include <iostream>
using std::cout;
using std::cerr;
using std::endl;

#include <iomanip>
using std::setw;

#include <cmath>
using std::cos;
using std::pow;

#include <array>
using std::array;

#include <random>
using std::mt19937;
using std::uniform_real_distribution;
using std::uniform_int_distribution;

#include <utility>
using std::bind;

#include <functional>
using std::generate_n;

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
   rng.seed(seq);
}

void bad(void)
{
	cerr << "Usage: pairs #points" << endl;
	exit(1);
}

int main(int argc, char* argv[])
{
	if (argc != 2) bad();
   size_t N;
   {
      const int N_ = atoi(argv[1]);
      if (N_ < 1) bad();
      N = N_;
   }

   for (size_t n = 0; n < N; ++n)
   {
      cout << setw(20) << rnd() << setw(20) << rnd() << endl;
   }

}
