#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(5); // fixed-size array is created 
    cout << "size is: " << v.size() << endl;
    cout << "capacity is: " << v.capacity() << endl;
    vector<int> v1(5,7); // contains 5 times 7 in storage 
    cout << "size is: " << v.size() << endl;
    cout << "capacity is: " << v.capacity() << endl;
    for(int i=0;i<=v1.size()-1;i++){
        cout << v1[i] << " ";
    } 

}