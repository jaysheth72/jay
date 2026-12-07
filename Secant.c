#include <stdio.h>
#include <math.h>

#define e 0.001
#define f(x) (x*x*x-5*x+3)

int main()
{
    float x1,x2,x3,f1,f2,f3;
    int i=0;

    printf("Enter starting values x1 and x2: ");
    scanf("%f %f",&x1,&x2);

    do
    {
        f1=f(x1);
        f2=f(x2);

 //    if(fabs(f2-f1)<1e-12)
      //  {
      //      printf("Division by zero");
      //      return 0;
      //  }

        x3=(x1*f2-x2*f1)/(f2-f1);

        f3=f(x3);

        printf("\nIteration %d",++i);
        printf("\n x1 = %.4f,  x2 = %.4f",x1,x2);
        printf("\n f(x1) = %.4f, f(x2) = %.4f",f1,f2);
        printf("\n x3 = %.4f",x3);
        printf("\n f(x3) = %.4f\n",f3);

        x1=x2;
        x2=x3;

    } while(fabs(f3)>e);

    printf("\nFinal Root = %.4f\n",x3);

    return 0;
}