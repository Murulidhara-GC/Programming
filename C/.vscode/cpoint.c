#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void sting_sort(char **arr,int n,int (*ptr)(const char *,const char *)){
    for(int i = 0;i<n;i++){
        for(int j = i+1;j<n;j++){
            if(ptr(arr[i],arr[j])<0){
                char *temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

}
int compair(const char *a,const char *b){
     int value = strcmp(a,b);
     return value;

}

int main(){
    int n;
    printf("enter the numeber of the arr present :");
    scanf("%d",&n);
    char **arr = calloc(n,sizeof(char *));
    if(arr == NULL){
        return 1;
    }
    for(int i = 0;i<n;i++){
         arr[i] = malloc(100*sizeof(char));

    }
    printf("enter the value of the arr one by one :");

    for(int i = 0;i<n;i++){
        scanf(" %[^\n]",arr[i]);
    }

    int (*ptr)(const char*,const char*) = compair;
    sting_sort(arr,n,ptr);
    for(int i = 0;i<n;i++){
        printf("%s\n",arr[i]);
    }
    for(int i = 0; i < n; i++){
    free(arr[i]);
    }
    free(arr);
     

    return 0;
}