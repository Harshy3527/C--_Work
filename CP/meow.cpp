#include<bits/stdc++.h>
using namespace std;

int main(){

    int a, b;
    cin>>a>>b;

    cout<< (a|b) <<endl;//bitwise or
    cout<< (a&b) <<endl;//bitwise and
    cout<< (a^b) <<endl;//bitwise xor
    cout<< (a<<b) <<endl;//returns left shift b times
    cout<< (a>>b) <<endl;//returns right shift b times
    cout<< (~a) <<endl;//compliment

    cout<<"clz= "<<__builtin_clz(a) << endl;//count leading zeros
    cout<<"ctz= "<<__builtin_ctz(a) << endl;//count trailing zeros
    cout<<"popcnt = "<<__builtin_popcount(a) << endl;//number of 1s

    // assining binary number
    auto number = 0b11101011;//will add leading zeros
    cout<<"ob = "<<number<<endl;
    return 0;
}