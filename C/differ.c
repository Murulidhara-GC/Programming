#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("enter the total number of charrecter in string :");
    scanf("%d",&n);

    char *arr = malloc((n+1)*sizeof(char));
    if(arr == NULL){
        printf("sorry it is too big for the memory\n");
    }
    else{
        for(int i = 0;i<=n;i++){
            if(i==n){
                arr[n]='\0';
            }
            else{
            printf("enter the %d number of the string :",i);
            scanf(" %c",arr+i);}
        }
        int vovels = 0;
        int conunets = 0;
        for(int i = 0;i<n;i++){
            if(*(arr+i)=='a'||*(arr+i)=='e'||*(arr+i)=='i'||*(arr+i)=='o'||*(arr+i)=='u'||*(arr+i)=='A'||*(arr+i)=='E'||*(arr+i)=='I'||*(arr+i)=='O'||*(arr+i)=='U'){
                vovels++;
            }
            else if(*(arr+i)>='A'&& *(arr+i)<='Z'||*(arr+i)>='a'&&*(arr+i)<='z'){
                conunets++;
            }
            else{
                printf("number are not counted \n");
            }
          
        }
        printf("the total number of vowels is :%d\n",vovels);
        printf("the total number of consuntes is :%d\n",conunets);


        free(arr);
    }


    return 0;
}