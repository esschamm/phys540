import sys

def binomial(n,k):
    # (n k) = n!/k!/(n-k)!
    #       = 1.2.3...n / [1.2.3...k 1.2.3...(n-k)]
    #       = (k+1)(k+2)...n / 1.2.3...(n-k)
    small = min(n-k,k)
    large = max(n-k,k)
    val = 1
    for l in range(large+1,n+1):
        val *= l
    for l in range(2,small+1):
        val //= l
    return val

n = int(sys.argv[1])
for k in range(n+1):
   print("("+str(n)+" choose "+str(k)+") =", binomial(n,k))

