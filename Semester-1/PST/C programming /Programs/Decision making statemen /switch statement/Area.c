#include <stdio.h>

int main() 
{
 int choice;
 float side , length , breadth , base , height , radius , area = 0;
 
 printf("----AREA MENU----");
 printf("1. Area of Square\n");
 printf("2. Area of Rectangle\n");
 printf("3. Area of Triangle\n");
 printf("4. Area of Circle\n");
 
 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch(choice)  
 {  
  case 1: printf("Enter the side of the square:");
          scanf("%f",&side);
          area = side*side;
          printf("The area of the Square :%.2f",area);
          break;  
          
  case 2: printf("Enter the length of the rectangle:");
          scanf("%f",&length);
          printf("Enter the breadth of the rectangle:");
          scanf("%f",&breadth);
          area = length*breadth;
          printf("The area of the Rectangle:%.2f",area);
          break;    
                
  case 3: printf("Enter the base of the Triangle:");
          scanf("%f",&base);
          printf("Enter the height of the Triangle:");
          scanf("%f",&height);
          area = 0.5*base*height;
          printf("The area of the Triangle :%.2f",area);
          break;    
                
  case 4: printf("Enter the radius of the Circle:");
          scanf("%f",&radius);
          area = 3.14*radius*radius;
          printf("The area of the Circle :%.2f",area);
           break;   
                     
  default: 
           printf("UNKNOW CHOICE");  
 }         
 return 0;
}
