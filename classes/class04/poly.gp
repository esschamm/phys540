! test -e poly.dat || python3 polynomial.py

set terminal dumb ansi256
plot "poly.dat" using 1:2 w l title "p(x)", \
  "" u 1:3 w l title "q(x)"

call '../../scripts/set-png.gp' 'poly.png'

