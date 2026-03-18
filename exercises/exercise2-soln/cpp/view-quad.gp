set fit errorvariables
set key top left

# Define two polynomial fitting funcstions, one at 3rd order 
# (with four free parameters g0,..,g3) and one at 4th order
# (with five free parameters g0,..,h4)
g(x) = g0 + g1*x + g2*x**2 + g3*x**3
h(x) = h0 + h1*x + h2*x**2 + h3*x**3 + h4*x**4

# Fit polynomials to the data in column 3
fit g(x) "quad.dat" using 1:3 via g0,g1,g2,g3
fit h(x) "quad.dat" using 1:3 via h0,h1,h2,h3,h4

set xlabel "N"
set ylabel "number of perfect-square, weakly ordered, 0-N quadruples"
set logscale y

plot "quad.dat" using 1:3 title "exact", \
     g(x) title "3rd order poly",\ 
     h(x) title "4th order poly"