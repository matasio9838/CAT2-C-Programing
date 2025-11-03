#include <stdio.h>

int main() {
    
    
    float hours,rate,grossPay,taxes,netPay;
    
    
    printf("Enter hours worked in a week:");
    
    scanf("%f",&hours);
    
    printf("Enter the wage paid per hour:");

scanf("%f", &rate);
    
    
        if (hours <= 40)
       
    grossPay = hours * rate;
          
          else
 grossPay = (40 *rate)+((hours - 40* rate* 1.5));


    if (grossPay<= 600)
    
    taxes = grossPay * 0.15;
    
      else
        taxes = (600 *0.15) + ((grossPay - 600) * 0.20);
netPay = grossPay - taxes;
printf("Gross Pay:%.2f\n", grossPay);
      
    printf("Taxes:%.2f\n", taxes);
   
      printf("Net Pay:%.2f\n", netPay);
    
    return 0;
}