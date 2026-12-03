#include<stdio.h>
#include<stdlib.h>


int main(){
    int n;
    printf("enter the lenght of the string:");
    scanf("%d",&n);

    char *arr = malloc((n+1)*sizeof(char));
    if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
    else{
        printf("enter the input :");
        scanf(" %[^\n]",arr);
        
    printf("the entered string is :%s\n",arr);
    free(arr);

    }

    return 0;
}