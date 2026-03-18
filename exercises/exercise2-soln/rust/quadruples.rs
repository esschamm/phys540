
fn is_perfect_square(n2:u32) -> bool {
	let n = (n2 as f64).sqrt() as u32;
	return n*n == n2;
}

fn main()
{
	for n in 0..100 {
	    let mut num_quad = 0;
	    let mut num_perf = 0;
		for l in  0..(n+1) {
			for k in 0..(l+1) {
				for j in 0..(k+1) {
					for i in 0..(j+1) {
                        num_quad = num_quad + 1;
						let sum_sqr = i*i+j*j+k*k+l*l;
						if is_perfect_square(sum_sqr) { num_perf = num_perf + 1; }
                    }
                }
            }
        }
        println!("{} {} {}", n, num_quad, num_perf);
	}
}

