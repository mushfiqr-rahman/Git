#include<stdio.h>
int main()
{
    double n1,n2,ans;
    char operator;
    printf("\nEnter Operator (+,-,*,/): ");
    scanf(" %c", &operator);
    
    printf("Enter the numbers: ");
    scanf("%lf %lf", &n1, &n2);

    switch(operator)
    {
      case '+' :
        ans=n1+n2;
        printf("\n %.2lf + %.2lf = %.2lf", n1,n2,ans);
        break;
      case '-' :
        ans=n1-n2;
        printf("\n %.2lf - %.2lf = %.2lf", n1,n2,ans);
        break;
      case '*' :
        ans=n1*n2;
        printf("\n %.2lf * %.2lf = %.2lf", n1,n2,ans);
        break;
      case '/' :
        ans=n1/n2;
        printf("\n %.2lf / %.2lf = %.2lf", n1,n2,ans);
        break;
      default:
      printf("%c is not valid", operator);

        
    }

   
    return 0;
}