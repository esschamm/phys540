#!/bin/bash

{
  sed -n '1,1p' speed.dat
  sed -n '2,1001p' speed.dat | sort
  echo ""
  echo ""
  
  sed -n '1004,1004p' speed.dat
  sed -n '1005,2004p' speed.dat | sort
  echo ""
  echo ""
  
  sed -n '2007,2007p' speed.dat
  sed -n '2008,3007p' speed.dat | sort
  echo ""
  echo ""

  sed -n '3010,3010p' speed.dat
  sed -n '3011,4010p' speed.dat | sort 
  echo ""
  echo ""

  sed -n '4013,4013p' speed.dat  
  sed -n '4014,5013p' speed.dat | sort
} > speed-sorted.dat