! test -e pos-trace.dat || python3 oscillator.py > pos-trace.dat

set terminal dumb ansi256
#plot "pos-trace.dat" using 1:2 with lines
plot "pos-trace.dat" u 1:2 w l

