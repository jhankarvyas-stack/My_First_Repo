#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(3); // 1 1
    v.push_back(4); // 2 2
    v.push_back(5); // 3 4
    v.push_back(9); // 4 4
    v.push_back(3); // 5 8
    v.push_back(4); // 6 8
    v.push_back(5); // 7 8 
    v.push_back(9); // 8 8
    v.push_back(3); // 9 16
    v.push_back(4); // 10 16
    v.push_back(5); // 11 16
    v.push_back(9); // 12 16
    v.push_back(3); // 13 16
    v.push_back(4); // 14 16
    v.push_back(5); // 15 16
    v.push_back(9); // 16 16
    v.push_back(26);// 17 32
    for(int i=0;i<=v.size();i++){
        cout << v[i] << " ";
    }
    cout << endl;
    cout << "size is: " << v.size() << endl;
    cout << "capacity is: " << v.capacity() << endl;

    v.pop_back();
    v.pop_back();
    v.pop_back();
    for(int i=0;i<=v.size();i++){
        cout << v[i] << " ";
    }
    cout << endl;
    cout << "size is: " << v.size() << endl;
    cout << "capacity is: " << v.capacity() << endl;
    v.pop_back();
    v.pop_back();
    v.pop_back();
    for(int i=0;i<=v.size();i++){
        cout << v[i] << " ";
    }
    cout << endl;
    cout << "size is: " << v.size() << endl;
    cout << "capacity is: " << v.capacity() << endl;
}

// NOTE: Capacity does not change...only size will change accordingly