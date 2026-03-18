import math

GM = 1.0
C = 0.01
R0 = 0.1

x = 1.0
y = 0.0
z = 0.1  # added line
vx = 0.0
vy = 1.0
vz = 0.5  # added line

dt = 0.01
for i in range(2001):
    t = i*dt
    r = math.sqrt(x*x+y*y+z*z)
    print(f"{t:.5}  {x:.5}  {y:.5}  {z:.5}  {r:.5}")
    r3 = r*r*r
    x += 0.5*vx*dt
    y += 0.5*vy*dt
    z += 0.5*vz*dt
    r = math.sqrt(x*x+y*y+z*z)
    if r < R0:
        break
    r3 = r*r*r
    ax = -GM*x/r3 - C*vx
    ay = -GM*y/r3 - C*vy
    az = -GM*z/r3 - C*vz
    vx += ax*dt
    vy += ay*dt
    vz += az*dt
    x += 0.5*vx*dt
    y += 0.5*vy*dt
    z += 0.5*vz*dt
