for N in range(2,11):
    num = 0
    for k in range(2,N+1):
        for j in range(1,k):
            for i in range(0,j):
                num = num + 1
    print("{:2d} {:4d}".format(N,num))

