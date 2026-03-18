import math

nu = 1.5 #Hz
omega = 2*math.pi*nu #radians/s
t0 = 1.25 #s

dt = 0.001 #s

A = [ 10.0 , 2.0, -3.5, 0.45, -0.12 ]

def x(t):
    val = 0.0
    for n in range(len(A)):
        val += A[n]*math.cos(n*omega*t)
    val *= math.exp(-t/t0)
    return val

for i in range(5000):
    t = i*dt
    print("{:10.4f} {:10.4f}".format(t,x(t)))


