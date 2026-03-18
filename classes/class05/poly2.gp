f(x) = f0 + f1*x
g(x) = g0 + g1*x + g2*x**2
h(x) = h0 + h1*x + h2*x**2 + h3*x**3

fit f(x) "poly2.dat" i 0 u 1:2 via f0,f1
fit g(x) "poly2.dat" i 0 u 1:2 via g0,g1,g2
fit h(x) "poly2.dat" i 0 u 1:2 via h0,h1,h2,h3

set terminal dumb ansi256
set key left bottom
plot "poly2.dat" index 1 using 1:2 with lines title "Neville's polynomial fit", "" i 0 u 1:2 w p title "data points", f(x), g(x), h(x)

call '../../scripts/set-png.gp' 'poly2.png'

