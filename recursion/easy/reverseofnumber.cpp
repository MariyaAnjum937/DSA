#include <bits/stdc++.h>
using namespace std;
int printInReverse(int number, int rev){
    if(number == 0) return rev;
    
    return printInReverse(number/10, rev*10+number%10);


}
int main(){
    int number = 123;
    cout<<printInReverse(number,0);
}