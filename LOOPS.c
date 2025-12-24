#include <stdio.h>
#include <stdlib.h>

int main()
{/*
    printf("\n csc");
    printf("\n csc");
    getche();



    int n=1;
    while(n<=10)
    {
        printf("\n csc");
        n++;
    }
    getche();



    int a,n;
    for(n=10;n>=2;n--)
      {
        a = n-1;
        printf("%d \n",a);
      }



    int a,n;
    for(n=1;n<=15;n++)
      {
        a = n*2;
        printf("%d \n",a);
      }



    int a,n;
    for(n=1;n<=6;n++)
      {
        a = n*5;
        printf("%d \n",a);
      }



    int r,h,n,x=1;
    while(x<=5)
    {
        printf("\n Enter r value?");
        scanf("%d",&r);
        printf("\n Enter h value?");
        scanf("%d",&h);
        n=r*h;
        printf("\n  Area %d",n);
        x++;
    }



    int a,b,n,x;
    int x=1;
    while(x<=50)
    {
        printf("\n Enter a value =");
        scanf("%d",&a);
        printf("\n Enter b value =");
        scanf("%d",&b);
        n=a+b;
        printf("%d + %d =%d",a,b,n);
    }



    int n,a;
    char ch;
    do
    {
        printf("\n Enter a number");
        scanf("%d",&a);
        n=a*a;
        printf("\n %d square is %d",a,n);
        printf("Do you want to give any number?");
        ch=getche();
    }while(ch=='y'||ch=='y');
    getch();






    int n,m,a,q,c,e,d,y,o,s,h,z,i=0,r=0;
    printf("\n Enter a number");
    scanf("%d",&n);
    m=n;
    while(n>0)
    {
        a=n%10;
        r=r*10+a;
        n=n/10;
        i++;
    }
   do
   {
       c=m%10;
       q=c*c*c;
       printf("\n last digit %d",c);
       printf("\n cube of last digit %d",q);

       e=m/10;
       d=e%10;
       s=d*d*d;
       printf("\n second digit %d",d);
       printf("\n cube of second digit %d",s);

       h=e/10;
       printf("\n first digit %d",h);
       y=h*h*h;
       printf("\n cube of first digit %d",h);
   }while(n>0);
        o=q+s+h;
        printf("\n The output %d",o);
    if(m==o)
    {
        printf("\n The given number is Armstrong number");
    }
    else
    {
        printf("\n The given number is not Armstrong number");
    }



    int i,j;
    for(i=0;i<=1;i++)
    {
       for(j=0;j<=0;j++)
       {
           printf("\n %d %d",i,j);
       }
    }



    int a;
    do{
    printf("Enter the number:");
    scanf("%d",&a);
    }
    while(a!=8);
    {
      printf("ready");
    }



    int x=1;
    while(x<=10)
    {
        printf("\n csc - %d",x);
        x++;
    }
    getche();



    int x=1;
    while(x<=10)
    {
        printf("\n %d",x);
        x++;
    }
    getche();



    int a,b,x;
    x=1;
    while(x<=10)
    {
        b=x*5;
        printf("\n %d",b);
        x++;
    }



    int a,x,n;
    x=1;
    while(x<=n)
    {
        a=x*3;
        printf("\n %d",a);
        x++;
    }



    int a,x,n;
    x=1;
    while(x<=n)
    {
        a=x*2;
        printf("\n %d",a);
        x++;
    }



    int b,x;
    x=11;
    while(x>=2)
    {
        b=x-1;
        printf("\n %d",b);
        --x;
    }



    int a,b,x;
    a=2;
    b=1;
    printf("Enter x value");
    scanf("%d",&x);
    while(b<=x)
    {
        printf("\n %d \n %d",a,b);
        a*=2;
        b+=2;
    }



    int a,b,x;
    a=4;
    b=2;
    printf("Enter x value");
    scanf("%d",&x);
    while(b<=x)
    {
        printf("\n %d \n %d",a,b);
        a*=2;
        b+=2;
    }



    int a,b,n;
    a=10;
    b=2;
    printf("Enter n value");
    scanf("%d",&n);
    while(b<=n)
    {
        printf("\n %d \n %d",a,b);
        a-=1;
        b+=2;
    }



    int a,b,n;
    a=18;
    b=10;
    printf("Enter n value");
    scanf("%d",&n);
    while(b<=n)
    {
        printf("\n %d \n %d",a,b);
        a+=1;
        b-=1;
    }



    int n,m,a,r=0;
    printf("\n Enter a number");
    scanf("%d",&n);
    m = n;
    while(n>0)
    {
        a=n%10;
        r=r*10+a;
        n=n/10;
    }
    printf("\n Reverse number is %d",r);
    if(m==r)
    {
        printf("\n The given number is palindrome");
    }
    else
    {
         printf("\n The given number is not palindrome");
    }



    int a,b,n;
    a=10;
    b=20;
    printf("Enter n value");
    scanf("%d",&n);
    while(b<=n)
    {
        printf("\n %d \n %d",a,b);
        a+=20;
        b+=20;
    }


     int n,a,x,y,g=0,r=0,c;
    printf("\n stage 1 number is");
    scanf("%d",&n);
    x=n*n;
    printf("\n Number 1 is %d",x);
    while(n>0)
    {
        a=n%10;
        r=r*10+a;
        n=n/10;
    }
    printf("\n stage 2 number is %d",r);
    y=r*r;
    while(y>0)
    {
        c=y%10;
        g=g*10+c;
        y=y/10;
    }
    printf("\n Number 2 is %d",g);

    int a,b,c,n;
    a=0;
    b=1;
    printf("\n Enter the value:");
    scanf("%d",&n);
    printf("\n %d \n %d",a,b);
    c = a+b;
    while(c<=n)
    {
        printf("\n %d",c);
        a = b;
        b = c;
        c = a+b;
    }
    getch();


    int a,n,x;
    for(n=1;n<=3;n++)
    {
        printf("\n Enter a value:");
        scanf("%d",&a);
        x = a*a;
        printf("\n Area of the square is %d",x);
    }
    getch();



    int salary;
    do
    {
        printf("\n Enter salary:");
        scanf("%d",&salary);
    }while(salary<=5000);
    getch();*/


    int i,j;
    for(i=1;i<=5;i++)
    {
        printf("\t %d ",i);
        for(j=1;j<=3;j++)
        {
           printf("\t %d",j);
        }
    }
    getch();
}
