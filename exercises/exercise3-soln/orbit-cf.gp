! test -e traj1.dat || julia julia/orbit3D.jl > traj1.dat
! test -e traj2.dat || python3 python/orbit3D.py > traj2.dat

set key bottom right
plot "traj1.dat" u 1:(1.02*$2) with lines title "julia", \
     "traj2.dat" u 1:(0.98*$2) with lines title "python"

pause -1
unset key
plot for [n=1:2] "traj".n.".dat" u 1:2 with lines
