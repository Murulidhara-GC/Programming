#include<iostream>

using namespace std;

int main(){
    int n;
    cout<<"enter the squre of number you need to print :";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<2*n;j++){
            if(j<n){
                if(j+i == 3){
                    cout<<"* ";
                }
                else{
                    cout<<"  ";
                }
            }
            else{
                if(j-i==3){
                    cout<<"* ";
                }
                else{
                    cout<<"  ";
                }
            }

        }
        cout<<endl;
        
    }
    for(int i=n-2;i>=0;i--){
        for(int j=0;j<2*n;j++){
            if(j>=n){
                if(j-i==n-1){
                    cout<<"* ";

                }
                else{
                    cout<<"  ";
                }
         

            }
            else{
                if(j+i==n-1){
                    cout<<"* ";
                }
                else{
                    cout<<"  ";
                }
            }
        
    }
    cout<<"\n";
}
return 0;
}