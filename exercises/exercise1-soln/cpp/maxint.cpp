#include <iostream>
using std::cout;
using std::endl;

int main()
{
	int a = 1;
	
	for (int i = 0; i < 33; ++i)
	{
		cout << "2^" << i << " = " << a << " (" << sizeof(a) << " bytes)" << endl;
		a = a*2;
	}
	
	return 0;
}
