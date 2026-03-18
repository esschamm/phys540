use std::cmp;

fn binomial(n:u32,k:u32) -> u32 {
    // (n k) = n!/k!/(n-k)!
    //       = 1.2.3...n / [1.2.3...k 1.2.3...(n-k)]
    //       = (k+1)(k+2)...n / 1.2.3...(n-k)
    let small = cmp::min(k,n-k);
    let large = cmp::max(k,n-k);
    let mut val:u32 = 1;
    for l in (large+1)..=n {
        val *= l;
    }
    for l in 2..=small {
      val /= l;
    }
   return val;
}

fn main()
{
    let n:u32 = std::env::args().nth(1)
        .expect("Specify which row of Pascal's triangle to compute.")
        .parse()
        .expect("Expecting a single postive integer argument.");
    for k in 0..=n {
      println!("({} choose {}) = {}", n, k, binomial(n,k));
   }
}

