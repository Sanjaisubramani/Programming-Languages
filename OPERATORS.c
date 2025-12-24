#include <stdio.h>
#include <stdlib.h>

int main()
{
   int x,y,z,c;
   x=5,y=10,z=15;
   c=x*y*z;
   printf("The answer is:%d",c);



   int x,y,z,a,b,c,d,e,f,g,m,n,shirt,h,i,j;
   float pie=3.14;
   x=5,y=10,z=15,n=20,m=10;

   a = (x*x)+(y*y)+(2*x*y);
   printf("\n The answer is: %d",a);

   b = pie*(x*x)*y;
   printf("\n The answer is: %d",b);

   c = (n*(n+1))/2;
   d = c*c;
   printf("\n The answer is: %d",d);

   e = x+y+z+n+m;
   printf("\n The answer is: %d",e);

   f = (x*x)-4*y*z;
   printf("\n The answer is: %d",f);

   g = x*y*z;
   printf("\n The answer is: %d",g);



   int salary = 10000;
   float bonus_amount,hra,pf,lic;
   bonus_amount= 0.02,
   hra=0.03,
   pf=0.04,
   lic=0.02;
   bonus_amount = bonus_amount*salary;
   hra=hra*salary;
   pf=pf*salary;
   lic=lic*salary;
   float net_salary;
   net_salary = salary+bonus_amount+hra+pf+lic;
   printf("The Net salary is %f",net_salary);



   int shirt = 80, quantity = 12;
   float discount = 0.02;
   int total_price ;
   float discount_amount;
   float balance;
   total_price = shirt*quantity;
   discount_amount = total_price*discount;
   balance = total_price-discount_amount;
   printf("Total price: %d rs\n", total_price);
   printf("Discount amount: %f\n", discount_amount);
   printf("Final balance: %f\n", balance);



   int x,y,a,b;
   printf("Enter A:");
   scanf("%d",&a);
   printf("Enter B:");
   scanf("%d",&b);
   x=(a+b)*(a+b);
   printf("\n The Answer is: %d",x);
   y=pow(a+b,2);
   printf("\n The Answer is: %d",y);



   int c,t;
   printf("\n\n Enter a Value:");
   scanf("%d",&c);
   t = c*c;
   printf("\n %d square value is %d:",c,t);



   int s=11,u;
   u= s/2;
   printf("\n u= %d",u);
   s=s/2;
   printf("\n s= %d",s);



   int a,b,c,d,y;
   c =10;
   d=20;
   a = b = c+d;
   y = a+b*c;
   printf("\n a= %d \n b= %d \n c=% d \n d= %d",a,b,c,d);
   printf("\n The Answer: %d",y);



   int a,b,c,x;
   printf("Enter a value:");
   scanf("%d",&a);
   printf("Enter b value:");
   scanf("%d",&b);
   printf("Enter c value:");
   scanf("%d",&c);
   x = a+b/c;
   printf("The Answer: %d",x);



   int a,b,temp;
   printf("\n Enter a value:");
   scanf("%d",&a);
   printf("\n Enter b value:");
   scanf("%d",&b);

   temp = a;
   a =b;
   b= temp;
   printf("\n A Value: %d",a);
   printf("\n B Value: %d",b);

   a = a+b;
   b = a-b;
   printf("\n B Value: %d",b);
   a = a-b;
   printf("\n A Value: %d",a);



   float x,v;
   printf("\n Enter a value:");
   scanf("%f",&x);
   v = x/2;
   printf("\n The Answer: %f",v);



   int x;
   float y,amount;
   printf("\n Enter x value:");
   scanf("%d",&x);
   printf("\n Enter y value:");
   scanf("%f",&y);
   amount=x+y;
   printf("\n The Amount is: %f",amount);



   int a,b,c;
   printf("Enter a,b values:");
   scanf("%d%d",&a,&b);
   c = a+b;
   printf("\n Final Value: %d",c);



   char x;
   printf("\n Enter a character:");
   scanf("%c",&x);
   printf("\n The Character: %c",x);



   int x=5,y,z=3;
   printf("\n x= %d y= %d z= %d",x,y,z);



   int x=10;
   printf("\n x value: %d",x+5);
   x=x+3;
   printf("\n x value: %d",x);



   char name[20];
   printf("\n Enter your Name:");
   gets(name);
   printf("\n Your Name: %s",name);
   getche();



   char my_name[20];
   char street[25];
   char city[20];
   int pin_code;
   printf("\n\n Enter your Name:");
   gets(my_name);
   printf("\n Enter your Street:");
   gets(street);
   printf("\n Enter your City:");
   gets(city);
   printf("\n Enter your pin code:");
   scanf("%d",&pin_code);
   printf("\n Your Name: %s",my_name);
   printf("\n Your Street: %s",street);
   printf("\n Your City: %s",city);
   printf("\n Your Pin code: %d",pin_code);



   int x=20,y=10;
   printf("\n The Value of x==y is %d",x==y);
   printf("\n The Value of x<=y is %d",x<=y);
   printf("\n The Value of x>=y is %d",x>=y);
   printf("\n The Value of x!=y is %d",x!=y);



   int x=20,y;
   printf("\n x= %d",x);
    printf("\n x= %d",x+=2);
     printf("\n x= %d",x-6);
      printf("\n x= %d y= %d",x,y=x++);
       printf("\n x= %d",x/2);
        printf("\n x= %d",x);



   int m;
   printf("Enter the Mark: ");
   scanf("%d",&m);
   printf(m>35 ? "Pass":"Fail");
   getch();



   int salary;
   float bonus;
   printf("\n Enter the Salary: ");
   scanf("%d",&salary);
   bonus=(salary>1000 ? salary*5/100 : salary+salary*2/100);
   printf("\n bonus= %f",bonus);
   getch();



   int x=10;
   printf("\n x=%d",x);
   printf("\n x=%d",x+=20);
   x%=4;
   printf("\n x= %d",x);
   getch();



   int a,b,c;
   printf("Enter two numbers:");
   scanf("%d %d",&a,&b);
   (a >= 0) ? printf("Positive\n" ): printf("Negative\n");
   (b >= 0) ? printf("Positive\n" ): printf("Negative\n");
   c = (a>b) ? a: b;
   printf("%d",c);*



   int b, complementB = ~b;
   printf("Original value of b: %d\n", b);
   printf("Complement of b: %d\n", complementB);



   int x, complementX = ~x;
   printf("Original value of x: %d\n", x);
   printf("Complement of x: %d\n", complementX);



   int a;
   printf("Enter the value");
   scanf("%d",&a);
   (%==0) ? printf("even\n") : printf("odd\n");



   int leftShift = a << 3;
   int rightShift = a>> 4;
   printf("Original number: %d\n",a);
   printf("left shift by 3: %d\n",leftShift);
   printf("right shift by 4: %d\n",rightShift);



   int a,b,c,d,e,f,g,h,i,j,k,l,m;
   a=10,b=20,c=30;

   d = -a<b&&b<=c;
   printf("\n The Answer is: %d",d);

   e =(a!=b&&a||c);
   printf("\n The Answer is: %d",e);

   f = a^3+b^2+2+a++;
   printf("\n The Answer is: %d",f);

   g = a&&b+c&a+b/a;
   printf("\n The Answer is: %d",g);

   h = a<b+b==a+b!=c;
   printf("\n The Answer is: %d",h);

   i = a^2+b&a+c^2;
   printf("\n The Answer is: %d",i);

   j = a>=b&&b<=c;
   printf("\n The Answer is: %d",j);

   k = a&&b+c&a+b|a;
   printf("\n The Answer is: %d",k);

   l = a^b+b|c+a^c;
   printf("\n The Answer is: %d",l);

   m = a&b|c+b+a;
   printf("\n The Answer is: %d",m);



   int a,b;
   printf("Enter the Numbers:");
   scanf("%d %d",&a,&b);
   (a==b) ? printf("%d Equal \n",a,b) : printf("%d Unequal \n",a,b);



   int x,y,a=10,b=20;
   x=++a;
   printf("\n New value %d",x);
   y = a|b;
   printf("\n New value %d",y);



   int a,b,c,d,e,x,y;
   printf("\n Enter the Tamil Marks: ");
   scanf("%d",&a);
   printf("\n Enter the English Marks: ");
   scanf("%d",&b);
   printf("\n Enter the Maths Marks: ");
   scanf("%d",&c);
   printf("\n Enter the Science Marks: ");
   scanf("%d",&d);
   printf("\n Enter the Social Marks: ");
   scanf("%d",&e);
   x = a+b+c+d+e;
   y = x/5;
   printf("\n Total Marks: %d",x);
   printf("\n Average Marks: %d",y);
   getche();
}
