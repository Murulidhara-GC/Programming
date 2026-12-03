#include<iostream>
using namespace std;

int addnum(int x){
    if(x == 0){
        return 0;
    }
    return x%10+addnum(x/10);
}


int main(){
int x = 6532;
int sum = addnum(x);
cout<<sum<<endl;

return 0;
}