function binomial(n,k)
   # (n k) = n!/k!/(n-k)!
   #       = 1.2.3...n / [1.2.3...k 1.2.3...(n-k)]
   #       = (k+1)(k+2)...n / 1.2.3...(n-k)
   small = min(n-k,k)
   large = max(n-k,k)
   val = 1
   for l in (large+1):n
      val *= l
   end
   for l in 2:small
      val //= l
   end
   return numerator(val)
end

n = parse(Int,ARGS[1])
for k in 0:n 
   println("(",n," choose ",k,") = ", binomial(n,k))
end
