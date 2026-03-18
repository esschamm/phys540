using Printf

for N in 2:10
	let
		num = 0
		for k in 2:N
			for j in 1:(k-1)
				for i in 0:(j-1)
					num = num + 1 
				end
			end
		end
		@printf("%2d  %3d\n",N,num)
	end
end
