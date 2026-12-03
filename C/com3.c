 #include<stdio.h>
#include<string.h>
#include<stdlib.h>


int compare(const char *a,const char *b){
    return strcmp(a,b);
}

int main(){
    int n = 100;
    

    char *str1 = calloc(n,sizeof(char));
    char *str2 = calloc(n,sizeof(char));
    char *str3 = calloc(n,sizeof(char));

    if( str1 == NULL||  str2 == NULL || str3 == NULL){
        printf("the memore is two big .");

    }
    else{
    printf("enter the name");
    scanf(" %[^\n]",str1);
    scanf(" %[^\n]",str2);
    scanf(" %[^\n]",str3);



    int (*ptr)(const char *,const char *)=compare;
    int result = ptr(str1,str2);
    if(result>0){
      char *term = str1;
      str1 = str2;
      str2 = term;
    }
    int result1 = ptr(str1,str3);
    if(result1>0){
        char *term = str1;
        str1 = str3;
        str3 = term;
    }
     int result2 = ptr(str2,str3);
    if(result2 > 0){
        char *term = str2;
        str2 = str3;
        str3 = term;
    }
    printf("%s\n%s\n%s\n",str1,str2,str3);

    free(str1);
    free(str2);
    free(str3);

}
return 0;}