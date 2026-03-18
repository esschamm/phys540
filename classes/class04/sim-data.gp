set terminal dumb ansi256
set key bottom right

plot[0:10] \
   "sim-data.dat" u 1:2 w p title "raw data", \
   for [s = 3:7:2] "sim-data-smooth".s.".dat" u 1:2 w l title "smooth".s

call '../../scripts/set-png.gp' 'sim-data.png'

