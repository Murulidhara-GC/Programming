#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int compare(const char *a ,const char *b);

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

        int compar = compare(str1,str2);
        if(compar<0){
            printf("the 1st name eneterd comes first");
        }
        else if(compar==0){
            printf(" both name are same");
        }
        else{
            printf(" the second name enterd comes first ");
        }
        free(str1);
        free(str2);
    }

    return 0;

}


int compare(const char *a,const char *b){
    int new = strcmp(a,b);
    return(new);
}