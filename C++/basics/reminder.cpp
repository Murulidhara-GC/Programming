#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int dec ;
    cin>>dec;
    int rem;
    int temp;
    int result = 0;
    for(int i = 0;dec > 0;i++){
        
        rem = dec % 2;
        dec/=2;
        temp = static_cast<int>(round(pow(10,i)));
        result += temp * rem;

    }

    cout<<result;

    return 0;
}