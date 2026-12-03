#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("enter the number of string : ");
    scanf("%d",&n);

    char *arr = malloc((n+1)*sizeof(char));
    if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
    else{
        printf("enter the string :");
        scanf(" %[^\n]",arr);

        char ch;
        printf("enter the letter you need to find in that string :");
        scanf(" %c",&ch);
        int count = 0;
        for(int i = 0;i<n;i++){
            if(ch==*(arr+i)){
                count++;
            }
        }
        printf("the number that exits is = %d\n",count);

        
        
    }
    free(arr);
    return 0;

}