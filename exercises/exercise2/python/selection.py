def valid_l(l,n):
    return l >= 0 and l < n

def valid_m(m,l):
    return m >= -l and m <= l

Nmax = 20
for n2 in range(1,Nmax+1):
    for n1 in range(1,n2):
        # (!) insert your code here
