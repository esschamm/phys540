#!/bin/bash

echo "" > bob-damped-pow.dat
for m in 10
do
   for d in 0.001 0.01 0.1 1.0
   do
      for e in 1 1.25 1.66 2.0
      do
         echo "# mass ratio "$m"; drag "$d"; exponent "$e >> bob-damped-pow.dat
         python3 bob-damped-pow.py $m $d $e >> bob-damped-pow.dat
         echo "" >> bob-damped-pow.dat
         echo "" >> bob-damped-pow.dat
      done
   done
done

