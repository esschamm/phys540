set key center right
set title "The (3D) Maxwell-Boltzmann distribution:\nthe probability distribution function\nfor velocity at various temperatures"
set ylabel "𝑝(𝑣)"
set xlabel "𝑣"
plot for [T in "1 2 3 4 5"] "prob-distr.dat" index "T = ".T u 1:2 w l title "𝑇 = ".T
set terminal push
set terminal pdfcairo font "Serif,14" size 4in,3in
set output "prob-pv.pdf"
replot
unset output
set terminal pop
pause -1

set key center right
set title "Cumulative probability function\nfor velocity at various temperatures"
set ylabel "𝑝(𝑣)"
set xlabel "𝑣"
plot for [T in "1 2 3 4 5"] "prob-distr.dat" index "T = ".T u 1:3 w l title "𝑇 = ".T
set terminal push
set terminal pdfcairo font "Serif,14" size 4in,3in
set output "cumulative-prob-Pv.pdf"
replot
unset output
set terminal pop
pause -1