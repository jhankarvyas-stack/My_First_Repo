#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if(n%5==0 && n%3==0){
        if(n%15!=0) cout << n <<" is divibible by both 5 and 3 but not 15.";
        else cout << n << " isn't divisible by both 5 and 3 and 15 also.";
    }
}