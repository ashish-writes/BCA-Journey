#include <stdio.h>

int main() 
{
 int choice;
 float depositamount,withdrawalamount,balanceamount = 10000;
 
 printf("----ATM----");
 printf("1. Check Balance\n");
 printf("2. Deposit Money\n");
 printf("3. Withdrawal Money\n");
 printf("4. Exit\n");
 
 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch(choice)  
 {  
  case 1: printf("Your balance is %.2f",balanceamount);
          break;  
  case 2: printf("Enter Deposit Amount:");
          scanf("%f",&depositamount);
          balanceamount += depositamount;
          printf("Deposit Successful\nNew balance : %.2f",balanceamount);  
          break;          
  case 3: printf("Enter Withdrawal Amount:");
          scanf("%f",&withdrawalamount);
          if(withdrawalamount > 0 && withdrawalamount <= balanceamount)
          {
            balanceamount -= withdrawalamount;
            printf("withdrawal successfull\nNew balance : %.2f",balanceamount);  
            }
            else
            {
              printf("Insufficient balance");
             }
          break;          
  case 4: 
           printf("Thank you for using ATM!");
           break;             
  default: 
           printf("UNKNOW CHOICE");  
 }         
 return 0;
}
