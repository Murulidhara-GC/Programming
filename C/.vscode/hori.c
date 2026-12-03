#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int lexicographic_sort(const char* a, const char* b) {
int result = strcmp(a,b);
return result;
}

int lexicographic_sort_reverse(const char* a, const char* b) {
return strcmp(b,a);
}

int sort_by_number_of_distinct_characters(const char* a, const char* b) {
  int star1[256] = {0};
  int star2[256] = {0};
  int count1 = 0;
  int count2 = 0;
  
  for(int i = 0;a[i]!='\0';i++){
    if(star1[a[i]]==0){
        count1++;
        star1[a[i]] = 1;
    }
  }
  for(int i = 0;b[i]!='\0';i++){
    if(star2[b[i]]==0){
        count2++;
        star2[b[i]] = 1;
    }
  }
  if(count1 < count2){
    return -1;
  }
  else{
    return 1;
  }
  
    
}



void string_sort(char** arr,const int len,int (*cmp_func)(const char* a, const char* b)){
for(int i = 0;i<len;i++){
    for(int j=i+1;j<len;j++){
        if(cmp_func(arr[i],arr[j])>0){
            char *temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    
}

}


int main() 
{
    int n;
    scanf("%d", &n);
  
    char** arr;
	arr = (char**)malloc(n * sizeof(char*));
  
    for(int i = 0; i < n; i++){
        *(arr + i) = malloc(1024 * sizeof(char));
        scanf("%s", *(arr + i));
        *(arr + i) = realloc(*(arr + i), strlen(*(arr + i)) + 1);
    }
  
    string_sort(arr, n, lexicographic_sort);
    for(int i = 0; i < n; i++)
        printf("%s\n", arr[i]);
    printf("\n");

    string_sort(arr, n, lexicographic_sort_reverse);
    for(int i = 0; i < n; i++)
        printf("%s\n", arr[i]); 
    printf("\n");

    

    string_sort(arr, n, sort_by_number_of_distinct_characters);
    for(int i = 0; i < n; i++)
        printf("%s\n", arr[i]); 
    printf("\n");
}