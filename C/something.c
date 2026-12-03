#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int compare(const char *a,const char *b){
    return strcmp(a,b);
}

void swap_by_value(char **arr,int n,int (*ptr)(const char *,const char *)){
for(int i = 0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(ptr(*(arr+i),*(arr+j))>0){
                char *temp = *(arr+i);
                *(arr+i) = *(arr+j);
                *(arr+j) = temp;

            }
        }
    }
}

int main(){
    int n ;
    printf("enter the people :");
    scanf("%d",&n);
    

    char **arr = calloc(n,sizeof(char *));

if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
else{
    for(int i = 0;i<n;i++){
        *(arr+i) = calloc(100,sizeof(char));
        printf("enter the name:");
        scanf(" %[^\n]",*(arr+i));
    }
    int (*ptr)(const char *,const char *) = compare;

    swap_by_value(arr,n,ptr);     
    
    

    printf("\nentered name are :");
    for(int i = 0;i<n;i++){
        printf("%s\n",*(arr+i));
    }
    for(int i = 0; i < n; i++){
    free(*(arr+i));
}
free(arr);
  
}
return 0;
}



     

    

