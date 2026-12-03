#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int compare(const char *a ,const char *b){
    return strcmp(a,b);
}

int main(){
    int n=100;
    char *str1 = calloc(n,sizeof(char));
    char *str2 = calloc(n,sizeof(char));

    if( str1 == NULL||  str2 == NULL){
        printf("the memore is two big .");

    }
    else{
        printf("enter the first name : ");
        scanf(" %[^\n]",str1);
        printf("enter the second name ");
        scanf(" %[^\n]",str2);

        int (*ptr)(const char *,const char *) = compare;
        printf("%d",ptr(str1,str2));
        free(str1);
        free(str2);
    }

return 0;
}