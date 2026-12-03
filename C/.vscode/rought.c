#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int compare_distinct(const char *s){
    
    int length = 0;
    for(int i = 0;s[i]!='\0';i++){
        int found = 0;
        for(int j=0;j<i;j++){
            
            
            if(tolower(s[j])==tolower(s[i])){
                found = 1;

            }
        }
        if(found==0){
            length++;

        }
    }
    
    int result = length;
    

    
    return result;
}
int main(){
int n;
printf("enter the total number of the names present :");
scanf("%d",&n);
char **arr = calloc(n,sizeof(char *));
if(arr == NULL){
    return 1;
}
printf("enter the names :");
for(int i=0;i<n;i++){
    arr[i]=malloc(100*sizeof(char));
    scanf(" %[^\n]",arr[i]);
}
printf("the distintct value of the names :");
for(int i=0;i<n;i++){
int result = compare_distinct(arr[i]);
printf("%d\n", result);


}
for(int i = 0;i<n;i++){
    free(arr[i]);
}
free(arr);
return 0;
}