#include<stdio.h>
#include<stdlib.h>
int main(){
    int age;
    int result;
    printf("Welcome to the Admission Eligibility System\n");
    printf("Please enter your Results (1 for Pass, 0 for Fail): ");
    scanf("%d", &result);
    printf("Enter your age: ");
    scanf("%d", &age);
    if(age >= 18 && result == 1){
        printf("You are eligible for admission.\n");
    } else {
        printf("You are not eligible for admission.\n");
    }
    return 0;
}