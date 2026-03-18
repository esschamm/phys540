let
	N = 6
	for k in 2:N
		for j in 1:(k-1)
			for i in 0:(j-1)
				println("(",i,",",j,",",k,")");
			end
		end
	end
end
