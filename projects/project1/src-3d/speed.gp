cum_prob_P(v) = sqrt(beta) * ( -sqrt(2.0/pi) * v * exp(-0.5*beta*v*v) + (1.0/sqrt(beta)) * erf(sqrt(0.5*beta)*v) )

prob_p(v) = (beta/pi)**1.5 * (4.0*pi*v*v) * exp(-0.5*beta*v*v);

set fit quiet
set fit errorvariables
set key center right
set xlabel "velocity, 𝑣"
beta = 1
do for [T in "1 2 3 4 5"] {
    print "Fitting the T = ".T." data set"
    stats "speed-sorted.dat" index "T = ".T nooutput
    N = STATS_records
    fit cum_prob_P(x) "speed-sorted.dat" index "T = ".T using 1:(($0+0.5)/N) via beta
    plot[][-0.1:1.1] "speed-sorted.dat" i "T = ".T u 1:(($0+0.5)/N) with points title "sampled data", cum_prob_P(x) title "best fit line 𝑃(𝑣)", 0.4*prob_p(x) title "best fit line 0.4 × 𝑝(𝑣)"
    print "The best-fit parameter value:" 
    print " beta = ", beta, "±", beta_err
    print ""
    pause -1
}