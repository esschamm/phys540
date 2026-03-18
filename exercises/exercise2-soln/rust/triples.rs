fn main() {
    let n = 6;
    for k in 2..(n+1) {
        for j in 1..k {
            for i in 0..j {
                println!("({},{},{})",i,j,k);
            }
        }
    }
}

