#!/bin/bash
if (( $# != 1))
then
   exit 1
elif (( $1 < 1 ))
then
   exit 1
fi

./bead-count.bash $1 | awk '{ print $5; x += $5 } END { print "----"; print x }'
