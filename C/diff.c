#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int acending_order(const char *a,const char *b){
    return strcmp(a, b);
}

int decending_order(const char *a,const char *b){
    return strcmp(b, a);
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

        int (*ptr)(const char *,const char *)=acending_order;
        int value = ptr(str1,str2);
        if(value < 0){
            printf("the enter name %s come befor %s\n",str1,str2);
        }
        else if(value == 0){
            printf("the name are same ");
        }
        else{
            printf("the enter name %s come befor %s\n",str2,str1);
        }

        ptr=decending_order;
        int new_value = ptr(str1,str2);
        if(new_value < 0){
            printf("the enter name %s come befor %s for decending order\n",str1,str2);
        }
        else if(value == 0){
            printf("the name are same ");
        }
        else{
            printf("the enter name %s come befor %s for decneding order\n",str2,str1);
        }
        


    free(str1);
    free(str2);
    }
return 0;
}
