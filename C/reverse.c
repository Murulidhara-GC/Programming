#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("enter the total number of the string there :");
    scanf("%d",&n);

    char *arr = calloc((n+1),sizeof(char));
    if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
    else{
        scanf(" %[^\n]",arr);



        printf("the entered string is = %s\n",arr);

        int i = n-1;
        do{
            printf("%c",*(arr+i));
            i--;
        }while(i!=-1);
        
free(arr);
}
return 0;
}