#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y;
    printf("Enter The Coordinates:");
    scanf("%d %d",&x,&y);
    if(x==1 & y==1)
    {
        printf("I Quadrant");
    }
    else if(x==-1 & y==1)
    {
        printf("II Quadrant");
    }
    else if(x==-1 & y==-1)
    {
        printf("III Quadrant");
    }
    else if(x==1 & y==-1)
    {
        printf("IV Quadrant");
    }



    int a,n,w,x,y,z;
    printf("Enter the Number:");
    scanf("%d",&n);
    if(n>=365)
    {
      w=n/365;
      printf("No of Years: %d \n",w);
      if(w>0)
      {
        x=n%365;
        y=x/30;
        printf("No of months: %d \n",y);
        if (y>0)
        {
          z=y/7;
          printf("No of weeks: %d \n",z);
          if (z>0)
          {
            a=y%7;
            printf ("No of days: %d \n",a);
          }
        }
      }
    }



    int x;
    printf("\n Enter the value:");
    scanf("%d",&x);
    if(x==1)
    {
        printf("\n Haii");
    }
    if(x>1)
    {
        printf("\n Hello");
    }
    if(x<1)
    {
        printf("\n World");
    }



    int x;
    printf("\n Enter the Marks:");
    scanf("%d",&x);
    if(x>35)
    {
        printf("\n Pass");
    }
    if(x<35)
    {
        printf("\n Fail");
    }



    int x,h,y,t,r;
    printf("\n Enter the Salary:");
    scanf("%d",&x);
    if(x>=10000)
    {
        h = x*0.05;
        y = x*0.03;
        printf("\n The Salary: %d",x);
        printf("\n The Bonus Amount: %d",h);
        printf("\n The PF Amount: %d",y);
    }
    if(x<1000)
    {
        t = x*0.04;
        r = x*0.02;
        printf("\n The Salary: %d",x);
        printf("\n The Bonus Amount: %d",t);
        printf("\n The PF Amount: %d",r);
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x%2==0)
    {
        printf("\n Its a Even number");
    }
    else
    {
        printf("\n Its a Odd number");
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x>=0 && x<9)
    {
        printf("\n MONDAY");
        getche();
    }
    if(x>=10 && x<19)
    {
        printf("\n TUESDAY");
        getche();
    }
    if(x>=20 && x<29)
    {
        printf("\n WEDNESDAY");
        getche();
    }
    if(x>=30 && x<39)
    {
        printf("\n THURSDAY");
        getche();
    }
    if(x>=40 && x<49)
    {
        printf("\n FRIDAY");
        getche();
    }
    if(x>=50 && x<59)
    {
        printf("\n SATURDAY");
        getche();
    }
    if(x>=60 && x<69)
    {
        printf("\n SUNDAY");
        getche();
    }
    else
    {
        Printf("\n Enter a Correct Value");
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x>=0)
    {
        printf("\n R - RED");
        getche();
    }
    else if(x>=10)
    {
        printf("\n G - GREEN");
        getche();
    }
    else if(x>=20)
    {
        printf("\n B - BLUE");
        getche();
    }
    else
    {
        Printf("\n Enter a Correct Value");
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x==101)
    {
        printf("\n My Address: Tirupur");
        getche();
    }
    else
    {
        printf("\n My friend Address: Coimbatore");
        getche();
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x==1)
    {
        printf("\n HAI");
        getche();
    }
    else if(x==2)
    {
        printf("\n WORLD");
        getche();
    }
    else
    {
        printf("\n World");
    }



    char x;
    printf("\n Enter the Alphabet: ");
    scanf("%c",&x);
    if(x=='a')
    {
        printf("\n VOWELS");
        getche();
    }
    else if(x=='e')
    {
        printf("\n VOWELS");
        getche();
    }
    else if(x=='i')
    {
        printf("\n VOWELS");
        getche();
    }
    else if(x=='o')
    {
        printf("\n VOWELS");
        getche();
    }
    else if(x=='u')
    {
        printf("\n VOWELS");
        getche();
    }
    else
    {
        printf("\n CONSONANTS");
        getche();
    }



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x>0)
    {
        printf("\n %d is a Positive number",x);
    }
    else if(x<0)
    {
        printf("\n %d is a Negative number",x);
    }
    else
    {
        printf("\n %d is a Neutral number",x);
    }



    int x,y,z;
    printf("\n Enter the Theory Marks: ");
    scanf("%d",&x);
    printf("\n Enter the Practical Marks: ");
    scanf("%d",&y);
    if(x>=40 && y>=20)
    {
        printf("\n Result = pass");
        getche();
    }
    else
    {
        printf("\n Result = Fail");
        getche();
    }



    int x;
    printf("\n Enter the Marks: ");
    scanf("%d",&x);
    if(x>=90 && x<100)
    {
        printf("\n O GRADE");
        getche();
    }
    else if(x>=80 && x<89)
    {
        printf("\n A+ GRADE");
        getche();
    }
    else if(x>=70 && x<79)
    {
        printf("\n A GRADE");
        getche();
    }
    else if(x>=60 && x<69)
    {
        printf("\n B+ GRADE");
        getche();
    }
    else if(x>=50 && x<59)
    {
        printf("\n B GRADE");
        getche();
    }
    else if(x>=40 && x<49)
    {
        printf("\n C GRADE");
        getche();
    }
    else if(x<49)
    {
        printf("\n U GRADE");
        getche();
    }



    char x;
    x= 'A';
    printf("\n %c",x);
    printf("\n %d",x);
    getch();



    int x;
    printf("\n Enter the value: ");
    scanf("%d",&x);
    if(x%4==0)
    {
        printf("\n Its a Leap year");
    }
    else
    {
        printf("\n Its not a Leap Year");
    }



    int a,b,c;
    printf("\n Enter the A value: ");
    scanf("%d",&a);
    printf("\n Enter the B value: ");
    scanf("%d",&b);
    printf("\n Enter the C value: ");
    scanf("%d",&c);
    if(a>b && a>c)
    {
        printf("\n A is the Greatest Value");
        getche();
    }
    else if(b>a && b>c)
    {
        printf("\n B is the Greatest Value");
        getche();
    }
    else if(c>a && c>b)
    {
        printf("\n C is the Greatest Value");
        getche();
    }



    char x;
    printf("\n Enter the Character: ");
    scanf("%c",&x);
    if(x>='A'&& x<='Z')
    {
        printf("\n CAPITAL");
        getche();
    }
    else if(x>='a'&& x<='z')
    {
        printf("\n SMALL");
        getche();
    }
    else if(x>='0'&& x<='9')
    {
        printf("\n DIGITS");
        getche();
    }
    else
    {
        printf("\n SPECIAL CHARACTERS");
        getche();
    }



    int n=1,x;
    printf("\n Enter the  value: ");
    scanf("%d",&x);
    switch(n)
    {
    case 1:
        {
            printf("\n Haii");
            break;
        }
    case 2:
        {
            printf("\n Hello");
            break;
        }
    default:
        {
            printf("\n World");
        }
    getche();
    }
}
