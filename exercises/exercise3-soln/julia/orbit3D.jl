let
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
   for i in 0:2000
      t = i*dt
      # r = sqrt(x*x+y*y)
      # println("$t  $x  $y  $r")
      r = sqrt(x*x+y*y+z*z)
      println("$t  $x  $y  $z $r")
      r3 = r*r*r
      x += 0.5*vx*dt
      y += 0.5*vy*dt
      z += 0.5*vz*dt  # added line
      # r = sqrt(x*x+y*y)
      r = sqrt(x*x+y*y+z*z)
      if r < R0
         break
      end
      r3 = r*r*r
      ax = -GM*x/r3 - C*vx
      ay = -GM*y/r3 - C*vy
      az = -GM*z/r3 - C*vz  # added line
      vx += ax*dt
      vy += ay*dt
      vz += az*dt  # added line
      x += 0.5*vx*dt
      y += 0.5*vy*dt
      z += 0.5*vz*dt  # added line
   end
end
