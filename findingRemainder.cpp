  #include<iostream>
using namespace std;
int main(){  
  /*Qn. Take two integers input, a and b: a>b, and find the remainder when 
          a is divided by b. */
          
    int a,b,r;
    a = 16;
    b = 3;
    
    // Dividend = Divisor * Quotient + Remainder
    // Remainder(r) = dividend(a) - divisor(b)*quotient(q)
 
    // int q = a/b; // 4
    //  r = a - (b*q);
    //  cout << r;

    // Direct method for division
    cout << a%b; // 16 is divided by 3

}

