#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the height of the pyramid: ";
    cin >> n;
    
    
    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
            if(j==n-i){
                cout<<"*";
                
                
            }
            if(j==n){
                    break;
                }

            cout<<"  ";
        }
        for(int j=n-1;j>=1;j--){
            if(j==n-i){
                cout<<" *"<<"  ";
            }
            cout<<"  ";
        }
        cout<<endl;
    }

    return 0;
}