#include <stdio.h>
int main(){
    char name[20];
    char email[40];
    printf("Enter your name:");
    scanf("%s", name);
    printf("Enter your email ID:");
    scanf("%s", email);
    printf("Hello %s \nYour email is %s", name, email);
    return 0;
}