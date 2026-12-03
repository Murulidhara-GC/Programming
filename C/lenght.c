#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main(){
    int n = 100;
   
    char *arr = malloc(n*sizeof(char));
    if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
    else{
        
        printf("enter the name :");
        scanf(" %[^\n]",arr);

        int str_len = strlen(arr);
        printf("the lenght of the string :%d",str_len);
        int i ;
        
        for(i = 0;*(arr+i) != '\0';i++){

        }
        printf("\nthe lenght of the sring is = %d\n", i);

        free(arr);
    }
    return 0;
}