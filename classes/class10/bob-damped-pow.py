import sys

# M d^2s/dt^2 = Mg - rho g (pi/3) s^2 (3R-s)
#               ^                 ^
#               weight            bouyancy due to submerged portion

# (1/g) d^s/dt^2 = 1 - (Mw/M) C(s/R)
#
# Mw = (4/3)pi R^3
#
# additional forces ...
# F{damping} = - (coeff)*(cross-sectional area) ds/dt
#
#    0          if s < 0
#    pi R^2     if s > R       
#    pi s(2R-s) if 0 < s < R
#
# M d^2s/dt^2 = Mg - rho (pi/3) s^2 (3R-s) - (coeff) pi s (2R-s) ds/dt
#
# (1/g) d^2s/dt^2 = 1 - (Mw/M) C(s/R) - (Md/vd/M) D(s/R) ds/dt

def C(x):
    if x < 0.0:
        return 0.0
    elif x > 2.0: 
        return 1.0
    else:
        return 0.25*x*x*(3-x)

def D(x):
    if x < 0.0:
        return 0.0
    elif x > 1.0:
        return 1.0
    else:
        return x*(2.0-x)

def signum(x):
    if x > 0:
        return 1
    elif x < 0:
        return -1
    else:
        return 0

dt = 0.0005 # s
g = 9.81    # m/s^s 
R = 0.1     # m 
mass_ratio = float(sys.argv[1])
drag = float(sys.argv[2])
drag_exp = float(sys.argv[3])
s = 2.0*R # fully submerged initially 
v = 0.0   # and at rest
for n in range(20001):
    t = n*dt
    if (n%20 == 0):
        print("{:10.3f} {:10.6} {:10.6}".format(t,s,v))
    vv = signum(v)*(abs(v))**drag_exp
    s_next = s + v*dt + 0.5*g*dt*dt*(1
            -mass_ratio*C(s/R)-drag*D(s/R)*vv )
    v = v + g*dt*(1
            -0.5*mass_ratio*(C(s/R) + C(s_next/R))
            -0.5*drag*(D(s/R) + D(s_next/R))*vv )
    s = s_next




