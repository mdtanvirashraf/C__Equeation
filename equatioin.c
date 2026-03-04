//equatioin
#include <stdio.h>
#include<math.h>
int main() {
    double a,b,c,dis,rote1,rote2,realepart,iamaganary;
    printf("Enter x^2 shog :");
    scanf("%lf",&a);
    
    printf("Enter x shog :");
    scanf("%lf",&b);
    
    printf("Enter conostant :");
    scanf("%lf",&c);
    
    dis=b*b-4*a*c;
    
    if(dis>0)
    {
        rote1=(-b+sqrt(dis))/(2*a);
        rote2=(-b-sqrt(dis))/(2*a);
        printf("ROTE 1:%lf \nROTE 2:%lf",rote1,rote2);
    }
    else if(dis==0)
    {
        rote1=rote2=(-b)/2*a;
        printf("ROTE 1:%lf \nROTE 2:%lf",rote1,rote2);
    }
    else
    {
        realepart=-b/2*a;
        iamaganary=(sqrt(-dis))/2*a;
        printf("ROTE 1:%lf +%lf i \nROTE 2:%lf -%lf i ",realepart,iamaganary,realepart,iamaganary);
    }
    return 0;
}
/* 1-rule
Enter coefficients a, b and c: 1 5 6
Roots are real and different.
Root 1 = -2.00
Root 2 = -3.00
*/
/* 2-rule
Enter coefficients a, b and c: 1 -2 1
Roots are real and equal.
Root 1 = Root 2 = 1.00
*/
/* 3-rule
Enter coefficients a, b and c: 1 2 5
Roots are complex and different.
Root 1 = -1.00 + 2.00i
Root 2 = -1.00 - 2.00i
*/
