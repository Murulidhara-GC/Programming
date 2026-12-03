#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void swapbyvalue(char  **a,char  **b){
    char temp = *a;
    *a = *b;
    *b = temp;
    
}

void compartheletters(char  **a,char  **b){
    int strresult = strcmp(*a,*b);
    if(strresult>0){
        swapbyvalue(&a,&b);

    }
    
}

int countletters(char const*s){
    int  see[256] = {0};
    
    int count = 0;
    for(int i = 0;*(s+i)!=0;i++){
      char ch = *(s+i);
      if(see[ch]==0){
        count++;
        see[ch]=1;

      }
    }
return (count);
}

int main(){
    int n;
    printf("enter the number of the names present");
    scanf("%d",&n);

char **arr = malloc(n*sizeof(char *));
    if(arr==NULL){
        return 1;
    }
    for(int i = 0;i<n;i++){
        *(arr+i) = calloc(100,sizeof(char));
        printf("enter the name:");
        scanf(" %[^\n]",*(arr+i));
    }
    int (*ptr)(char const *) = countletters;
    int result[n];

    for(int i=0;i<n;i++){
     result[i]   = ptr(*(arr+i));
        printf("the value of the given valueas are : %d\n",result[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(result[i]>result[j]){
                swapbyvalue((arr[i]),&(arr[j]));
                int temp = result[i];
                result[i] = result[j];
                result[j] = temp;

            }
            if(result[i]==result[j]){
                compartheletters(&(arr[i]),&(arr[j]));
                
                
            }
        }
    }

    for(int i=0;i<n;i++){
        printf("%s\n",*(arr+i));
    }


    for(int i=0;i<n;i++){
        free(*(arr+i));
    }
    free(arr);

    return 0;
}