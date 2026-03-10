#include <stdio.h>
int main(){
    int age;
    printf("Enter your age:");
    scanf("%d", &age);
    if(age <= 17){
        printf("You are a young\n");
        printf("You are NOT allowed to view this page");
    }else{
        printf("You are an adult\n");
        printf("You are allowed to view this page");
    }
    return 0;
}