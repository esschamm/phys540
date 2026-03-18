use std::fmt;
use std::ops;
use std::cmp;

#[derive(Debug, Clone)]
struct Polynomial {
    coeff: Vec<f64>
}

impl Polynomial {
    pub fn new() -> Polynomial {
        Polynomial { coeff: Vec::from(vec![0.0]) }
    }
    pub fn from(c: Vec<f64>) -> Polynomial {
        Polynomial { coeff: Vec::from(c) }
    }
}

impl fmt::Display for Polynomial {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        if self.coeff.len() == 1 {
            write!(f, "{}",self.coeff[0])
        }
        else {
            let mut s = String::new();
            if self.coeff[0] != 0.0 {
                s += &(format!("{}",self.coeff[0]));
            }
            for i in 1..self.coeff.len() {
                let mut xn = String::from("x");
                if i > 1 {
                    xn += &(format!("^{}",i));
                }
                if self.coeff[i] == 1.0 {
                    s += &(" + ".to_owned() + &xn);
                } else if self.coeff[i] == -1.0 {
                    s += &(" - ".to_owned() + &xn);
                } else if self.coeff[i] > 0.0 {
                    s += &(format!(" + {}",self.coeff[i]) + &xn);
                } else if self.coeff[i] < 0.0 {
                    s += &(format!(" - {}",self.coeff[i].abs()) + &xn);
                }
            }
            write!(f, "{}", s)
        }
    }
}

impl ops::Add for Polynomial {
    type Output = Polynomial;

    fn add(self, other: Polynomial) -> Polynomial {
        #![allow(non_snake_case)]
        let N = self.coeff.len();
        let M = other.coeff.len();
        let K = cmp::max(N,M);
        let mut sum = Polynomial::from(vec![0.0;K]);
        for k in 0..K {
            if k < N {
                sum.coeff[k] += self.coeff[k];
            }
            if k < M {
                sum.coeff[k] += other.coeff[k];
            }
        }
        sum
    }
}

impl ops::Sub for Polynomial {
    type Output = Polynomial;

    fn sub(self, other: Polynomial) -> Polynomial {
        #![allow(non_snake_case)]
        let N = self.coeff.len();
        let M = other.coeff.len();
        let K = cmp::max(N,M);
        let mut diff = Polynomial::from(vec![0.0;K]);
        for k in 0..K {
            if k < N {
                diff.coeff[k] += self.coeff[k];
            }
            if k < M {
                diff.coeff[k] -= other.coeff[k];
            }
        }
        diff
    }
}

impl ops::Mul for Polynomial {
    type Output = Polynomial;

    fn mul(self, other: Polynomial) -> Polynomial {
        #![allow(non_snake_case)]
        let N = self.coeff.len();
        let M = other.coeff.len();
        let K = N+M-1;
        let mut prod = Polynomial::from(vec![0.0;K]);
        for n in 0..N {
            for m in 0..M {
                prod.coeff[n+m] += self.coeff[n]*other.coeff[m];
            }
        }
        prod
    }
}

fn main() {
    let p = Polynomial::new();
    let q = Polynomial::from(vec![1.,2.,3.]);
    let r = Polynomial::from(vec![-1.,2.,-5.]);

    println!("    p = {}",p);
    println!("    q = {}",q);
    println!("    r = {}",r);
    println!("p+q+r = {}",p.clone()+q.clone()+r.clone());
    println!("  q-r = {}",p.clone()+q.clone()-r.clone());
    println!("  q*r = {}",q*r);

}
