#include<iostream>
using namespace std;
int gcd(int a, int b){
    int hcf = 1;
    // 24 60
    // i = 24,23,22,21,...,1
    for(int i = max(a,b);i>=1;i--){ // "i" is a common factor
        if(a%i==0 && b%i==0){
            hcf = i;
            break;
        }
    }
    return hcf;
}
int main(){
    int a;
    cout << "Enter 1st Number: ";
    cin >> a;
    int b;
    cout << "Enter 2nd Number: ";
    cin >> b;
    cout << "Greatest Common Divisor or HCF: " <<  gcd(a,b);

}