#include <stdio.h>
int main(){
    float monthly_income;
    float base_tax;
    float tax_on_excess;
    printf("Enter your monthly income: ");
    scanf(" %f", &monthly_income);


    if(monthly_income>=0 && monthly_income<=235000){
            base_tax = 0;
            tax_on_excess = 0;
            printf("Your monthly tax is: UGX %.2f", base_tax + tax_on_excess);

     } else if(monthly_income>235000 && monthly_income<=335000){
            base_tax = 0;
            tax_on_excess = (monthly_income - 235000)*0.1;
            printf("Your monthly tax is: UGX %.2f", base_tax + tax_on_excess);

     } else if(monthly_income>335000 && monthly_income <=410000){
            base_tax = 10000;
            tax_on_excess = (monthly_income - 335000)*0.2;
            printf("Your monthly tax is: UGX %.2f", base_tax + tax_on_excess);

    } else if(monthly_income >410000 && monthly_income <= 10000000){
            base_tax = 25000;
            tax_on_excess = (monthly_income - 410000)*0.3;
            printf("Your monthly tax is: UGX %.2f", base_tax + tax_on_excess);
    } else if(monthly_income > 10000000){
            base_tax = 2902000;
            tax_on_excess = (monthly_income - 10000000) * 0.4;
            printf("Your monthly tax is: UGX %.2f", base_tax + tax_on_excess);
    } else{
                printf("Incorrect income value.\n Please enter a valid monthly income!");
    }
        
    return 0;
}