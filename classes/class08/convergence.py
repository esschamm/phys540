import math
import sys

def trapezoidIntegrator(f, a, b, N):
    width = b-a
    h = width/N
    sum = 0.5*(f(a) + f(b))
    for n in range(1,N):
        xn = a + n*h
        sum += f(xn)
    return sum*h

def negxpowlogx(n):
    def tmp(x):
        xn = math.pow(x,n)
        return -xn*math.log(x)
    return tmp

#I = trapezoidIntegrator(negxpowlogx(1), 0.0, 1.0, 100)
#print("int_0^1 dx -x ln(x) =", I)

p = float(sys.argv[1])

# integration inveral is [1/N^2,1] -> [0,1] as N->infty
for N in [10, 20, 50, 100, 200, 500, 1000]:
    I = trapezoidIntegrator(negxpowlogx(p),1.0/N/N,1.0,N)
    print(N,I)


