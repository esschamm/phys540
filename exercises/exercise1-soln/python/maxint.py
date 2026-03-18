import sys

# Python uses arbitrary-precision integers. There is no fixed bit width,
# and the maximum representatble number is only limited by available memory. 
a = 1;
for i in range(96):
    print("2^{} = {}  ({} bytes)".format(i,a,sys.getsizeof(a)));
    a = a*2
