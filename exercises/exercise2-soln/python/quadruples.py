import math

# Note that the floor and sqrt functions have to be imported
# from the math library.

def is_perfect_square(n2):
    n = math.floor(math.sqrt(n2))
    return n*n == n2

for N in range(0,100):
    num_quad = 0
    num_perf = 0
    for l in range(0,N+1):
        for k in range(0,l+1):
            for j in range(0,k+1):
                for i in range(0,j+1):
                    num_quad += 1
                    if is_perfect_square(i*i+j*j+k*k+l*l):
                        num_perf += 1
    print("{:2d} {:4d} {:4d}".format(N,num_quad,num_perf))
