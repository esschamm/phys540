#!/bin/bash

python3 bob-damped.py 10 0.01 > test1.dat
python3 bob-damped-pow.py 10 0.01 1 > test2.dat
# this command will produce no output if the two files are identical
diff test1.dat test2.dat
rm test1.dat test2.dat