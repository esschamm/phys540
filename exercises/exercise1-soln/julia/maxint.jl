let
   # Julia supports arbitrary precision arithmetic
   a::BigInt = 1;

   for i in 0:75
      println("2^", i, "  = ", a, " (", typeof(a) , ")");
      a = a*2
   end
end

println("")

let
   # Julia's type system is dynamic, so it will infer or assign a 
   # type (here Int64) if you don't specify one ...
   a = 1;

   for i in 0:66
      println("2^", i, "  = ", a, " (", typeof(a) , ")");
      a = a*2
   end
end

println("")

let
   # ... but it also allows the user to specify the type explicitly.
   a::UInt16 = 1;

   for i in 0:16
      println("2^", i, "  = ", a, " (", typeof(a) , ")");
      # The overflow of specified numeric types will trigger a runtime error.
      a = a*2
   end
end

println("")

