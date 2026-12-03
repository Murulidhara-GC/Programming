#include<stdio.h>
#include<stdlib.h>

int distinct_count(const char *s){
    int count = 0;
    for(int i = 0;s[i]!='\0';i++){
    count++;
    }
    for(int i = 0;s[i]!='\0';i++){
        for(int j = i+1;s[j]!='\0';j++){
            if(s[i]==s[j]){
                count--;
                i++;
            }
        }
    }
    return count;
}

int main(){
    int n;
    printf("enter the number of the name present :");
    scanf("%d",&n);
    char **arr = calloc(n,sizeof(char *));

    for(int i = 0;i<n;i++){
        arr[i]=calloc(100,sizeof(char));
    }
    printf("enter the names of the person on by one ");
    for(int i = 0;i<n;i++){
        scanf(" %[^\n]",arr[i]);
    }
    int result = 0;
    for(int i = 0;i<n;i++){
        
    result = distinct_count(arr[i]);
    printf("%d\n",result);
       
    

    }

    return 0;
}