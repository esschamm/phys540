import sys

def factorial(n):
    if n == 0 or n == 1:
        return 1
    else:
        val = 2
        for m in range(3,n+1):
            val *= m
        return val

def binomial(n,k):
   return factorial(n)//factorial(k)//factorial(n-k)

n = int(sys.argv[1])
for k in range(n+1):
   print("("+str(n)+" choose "+str(k)+") =", binomial(n,k))

