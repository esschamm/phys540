Nmax = 16;
Sshow = 7;
Smax = Nmax+1;

last = [0] * Smax
current = [0] * Smax

def crossbar():
    print("   +", end = '')
    for i in range(Sshow):
        print("-------", end = '')
    print("+-------")

def verify_singlet(N):
    # (!) write the function body
    return 0

#for i in range(Smax):
#    last[i] = 0
#    current[i] = 0

for i in range(Sshow):
    if i==0:
        print("{:11}".format(i/2.0), end = '')
    else:
        print("{:7}".format(i/2.0), end = '')
print("    num")
crossbar()

for n in range(1,Nmax+1):
    if n == 1:
        last[1] = 1 # <-- corresponds to S=1/2
    else:
        # (!) increment elements of current
        last = current
        current = [0] * Smax

    # (!) uncomment the following line
    #assert n%2 == 1 or verify_singlet(n) == last[0]

    print("{:3}|".format(n), end = '')
    for i in range(Sshow):
        if last[i] == 0:
            print("       ", end = '')
        else:
            print("{:7}".format(last[i]), end = '')
    num_states = 0
    # (!) accumulate values in num_states
    print("|{:7}".format(num_states))
crossbar()
