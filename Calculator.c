#include <stdio.h>
#include <math.h> 
int main(void) {
int choice,choice_1,choice_2,choice_3;
float obtain,total,percent;
float weight,height,bmi;
float celsius,fahrenheit,kelvin,power,root,cube;
float a,b,fact;
 do{
    printf("\n\n");
    printf(" ============================================WELCOME TO SMART CALCULATOR========================================== \n");
    printf(" This Calculator Performs Basic and Smart Mathematical Operations \n");
    printf("\n");
    printf(" CHOOSE A DESIRED CALCULATOR \n");
    printf("1.  ARITHMETIC CALCULATOR \n2.  PERCENTAGE CALCULATOR \n3.  BMI CALCULATOR \n4.  TEMPERATURE CONVERTER \n5.  SCIENTIFIC CALCULATOR \n6.  EXIT \n");
    printf(" ENTER YOUR CHOICE (1-6) : ");
    scanf("%d",&choice);
    switch(choice){
            case 1 : printf(" === WELCOME TO ARITHMETIC CALCULATOR === \n");
                     printf("  CHOOSE AN OPERATION :\n");
                     printf("1.  + Addition (a+b)\n2.  - Substraction (a-b)\n3.  * Multiplication (a*b)\n4.  / Division (a/b)\n5.  EXIT \n");
                     do{
                        printf("Enter Your Choice (1-5) : ");
                        scanf("%d",&choice_1);
                        printf("\n");
                        switch(choice_1){
                            case 1 : printf("Enter First Number : ");
                                      scanf("%f",&a);
                                    printf("Enter Second Number : ");
                                      scanf("%f",&b);
                                    printf(" ADDITION RESULT \n --> %.2f + %.2f = %.2f\n",a,b,a+b);
                                    break;
                            case 2 : printf("Enter First Number : ");
                                      scanf("%f",&a);
                                    printf("Enter Second Number : ");
                                      scanf("%f",&b);
                            
                                     printf(" SUBSTRACTION RESULT \n --> %.2f + %.2f = %.2f\n",a,b,a-b);
                                    break;
                            case 3 : printf("Enter First Number : ");
                                      scanf("%f",&a);
                                    printf("Enter Second Number : ");
                                      scanf("%f",&b);
                            
                                     printf(" MULTIPLICATION RESULT \n --> %.2f + %.2f = %.2f\n",a,b,a*b);
                                         break;
                            case 4 :printf("Enter First Number : ");
                                      scanf("%f",&a);
                                    printf("Enter Second Number : ");
                                      scanf("%f",&b);
                            
                                    if(b!=0){
                                        printf(" DIVISION RESULT \n --> %.2f + %.2f = %.2f\n",a,b,a/b);
                                    }
                                    else{
                                        printf("enter valid denominator\n");
                                    }
                                    break;
                            default : printf("enter a valid choice\n");
                        }
                    }while(choice_1!=5);
                    break;
                
            case 2 : printf(" === WELCOME TO PERCENTAGE CALCULATOR === \n");
                     printf("Enter The Obtained Value : ");
                     scanf("%f",&obtain);
                     printf("Enter The Total Value : ");
                     scanf("%f",&total);
                     if(obtain>=0 && total>0){
                     percent = (obtain/total)*100;
                     printf(" \nPERCENTAGE RESULT \n --> %.2f%\n",percent);
                     }
                     else{
                        printf("ENTER VALID VALUES \n");
                     }
                     break;
            case 3 : printf(" === WELCOME TO BMI CALCULATOR === \n");
                     printf("Enter Your Weight in (kg) : ");
                     scanf("%f",&weight);
                     printf("Enter Your Height in (m): ");
                     scanf("%f",&height);
                     bmi = (weight/pow(height,2));
                     printf(" BMI RESULT \n--> %.2f\n",bmi);
                     break;
            case 4 : printf(" === WELCOME TO TEMPERATURE CONVERSION === \n");
                        do{
                        printf("\n1.  CELCIUS TO FAHRENHEIT \n2.  CELCIUS TO KELVIN \n3.  EXIT ");
                        printf(" ENTER YOUR CHOICE : ");
                        scanf("%d",&choice_2);
                        switch(choice_2){
                            case 1 : printf(" Enter Temperature in (Celcius) : ");
                                     scanf("%f",&celsius);
                                     fahrenheit = (9.0/5.0)*celsius + 32;
                                     printf(" FAHRENHEIT TEMPERATUR IS --> %.2f ",fahrenheit);
                                     break;
                            case 2 : printf(" Enter Temperature in (Celcius) : ");
                                     scanf("%f",&celsius);
                                     kelvin = celsius + 273.15;
                                     printf(" Kelvin Temperature is %.2f ",kelvin);
                                     break;
                            default : printf("Enter the given choices");
                        }
                     } while(choice_2!=3);
                     break;

             case 5 : printf(" === WELCOME TO SCIENTIFIC CALCULATOR === \n");
                        do{
                        printf("1.  SQUARTE \n2.  SQUARERTOOT \n3.  CUBE \n4.  FACTORIAL \n5.  LOGARITHM\n6.  EXIT \n");
                        printf(" ENTER YOUR CHOICE ");
                        scanf("%d",&choice_3);
                        switch(choice_3){
                            case 1 : printf(" \nEnter A Number : ");
                                     scanf("%f",&a);
                                     power=pow(a,2);
                                     printf(" Square Of %.2f is : %.2f \n",a,power);
                                     break;
                            case 2 : printf(" \nEnter A Number : ");
                                     scanf("%f",&a);
                                    root=sqrt(a);
                                     printf(" Square root Of %.2f is : %.2f \n",a,root);
                                     break;
                            case 3 : printf(" Enter A Number : ");
                                     scanf("%f",&a);
                                     cube=pow(a,3);
                                     printf(" Square Of %.2f is : %.2f\n ",a,cube);
                                     break;
                            case 4 : printf(" Enter A Number : ");
                                     scanf("%f",&a);
                                     fact=1;
                                     if(a>=0){
                                     for(int i=1;i<=a;i++){
                                        fact = fact*i;
                                     }
                                     printf(" Factorial of %.2f Is %.2f\n",a,fact);
                                     }
                                     else{
                                        printf("enter a positive number");
                                     }
                                     break;
                            case 5 : printf(" Enter A Number : ");
                                    scanf("%f",&a);
                                    if(a>0){
                                        printf("log(%f) = %.2f\n",a,log(a));
                                    }
                                    break;
                           default : printf("Enter the given choices");
                        }
                        
                        
                     } while(choice_3!=6);
                     break;
       }
       if(choice!=6){
         int ch;
         printf("\nPRESS ENTER TO CONTINUE...");
         while((ch=getchar())!='\n' && ch!=EOF);
         getchar();
       }
 } while(choice!=6);
 
    return 0;
 }