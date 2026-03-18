using Printf

function is_perfect_square(n2)
   n = floor(Int,sqrt(n2))
   return n*n == n2
end

#println(is_perfect_square(4))
#exit()

for N in 0:99
   let
      num = 0
      for l in 3:N
         for k in 2:l
            for j in 1:k
               for i in 0:j
                  if is_perfect_square(i*i+j*j+k*k+l*l)
                     num = num + 1
                  end
               end
            end
         end
      end
      @printf("%2d  %3d\n",N,num)
   end
end
