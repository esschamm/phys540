! test -e bob-damped-pow.dat || ./bob-damped-pow.bash

set terminal dumb ansi256
set key top right

plot[:8][-0.75:1] for [e in "1 1.25 1.66 2"] "bob-damped-pow.dat" index "mass ratio 10; drag 0.1; exponent ".e using 1:(-$2) with lines title e

call '../../scripts/set-png.gp' 'bob-damped-pow.png'
