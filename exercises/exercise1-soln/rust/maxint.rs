fn main()
{
    let mut a : i32 = 1;

    for i in 0..33 {
        println!("2^{} = {}", i, a);
        a *= 2;
    }
}
