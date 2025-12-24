#include <stdio.h>
#include <stdlib.h>

int main()
{/*
   int a,b,c,d,e;
   a=10,b=8,c=12,d=4,e=5;
   printf("\n a= %d ",a);
   printf("\n b= %d ",b);
   printf("\n c= %d ",c);
   printf("\n d= %d ",d);
   printf("\n e= %d ",e);
   getch();

   int no[3];
   no[0] = 4;
   no[1] = 8;
   no[2] = 12;
   printf("\n %d ",no[0]);
   printf("\n %d ",no[1]);
   printf("\n %d ",no[2]);
   getch();

   int no[3] = {4,8,12};
   int i;
   for(i=0;i<3;i++)
   {
       printf("\n %d",no[i]);
       getch();
   }

   int x[5],i;
   for(i=0;i<5;i++)
   {
       printf("\n %d value : ",i+1);
       scanf("%d",&x[i]);
   }
   for(i=0;i<5;i++)
   {
       printf(" \n %d",x[i]);
   }

   int i;
   float x[5];
   for(i=0;i<5;i++)
   {
       printf("\n value %d : ",i+1);
       scanf("%f",&x[i]);
   }
   for(i=0;i<5;i++)
   {
       printf(" \n %f",x[i]);
   }

   int x[3],i;
   for(i=0;i<3;i++)
   {
       printf("\n %d value : ",i+1);
       scanf("%d",&x[i]);
   }
   for(i=0;i<1;i++)
   {
       printf(" \n The Total : %d",x[0]+x[1]+x[2]);
   }

   int x[5] ={5,8,9,4,6};
   printf("\n %d value is %d",&x[4],x[4]);

   int x[5],i,r=0,a;
   for(i=0;i<5;i++)
   {
       printf("\n %d value : ",i+1);
       scanf("%d",&x[i]);
   }
   for(i=0;i<5;i++)
   {
       printf(" \n %d",x[i]);
   }
   while(x[i]>0)
    {
        a=x[i]%10;
        r=r*10+a;
        x[i]=x[i]/10;
        printf(" \n %d",x[i]);
        i++;
    }



    int no[3];
    no[0]=8;
    no[1]=4;
    no[2]=12;
    printf("\n %d",no[0]);
     printf("\n %d",no[1]);
      printf("\n %d",no[2]);
      getch();


     int x[5],i;
     for(i=0;i<5;i++)
     {
         printf("%d",i+1);
         scanf("%d",&x[i]);
     }
     for(i=0;i<5;i++)
        printf("\n %d",x[i]);
     getch();



     float x[5];
     int i;
     for(i=0;i<5;i++)
     {
         printf("%d",i+1);
         scanf("%f",&x[i]);
     }
     for(i=0;i<5;i++)
        printf("\n %f",x[i]);
     getch();




     int x[5];
     int i,a;
     for(i=0;i<5;i++)
     {
         printf("%d",i+1);
         scanf("%d",&x[i]);
     }

     a = x[0]+x[1]+x[2]+x[3]+x[4]+x[5];
     printf("a value: %d",a);



     char a[]={"SANJAI"};
     int i;
      for(i=0;i<6;i++)
        printf("\n %c",a[i]);
     getch();



     char a[]={"SANJAI"};
     int b= strlen(A,E,I,O,U);
     printf("%d",b);



    int x[2][2],i,j;
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("\n Enter %d %d values",i,j);
            scanf("%d",&x[i][j]);
        }
    }
    for(i=0;i<2;i++)
    {
        printf("\n");
        for(j=0;j<2;j++)
            printf("%d",x[i][j]);
    }
    getch();



    int x[10],i,max;
    printf("Enter Elements: \n");
     for(i=0;i<10;i++)
     {
         scanf("%d",&x[i]);
     }

     max = x[0];
     for(i=1;i<10;i++)
        {
            if(x[i]>max)
            {
                max = x[i];
            }
        }

    printf("The greatest value is %d",max);



    int x[10];
    int i,j,t;
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
            if(x[i]>x[j])
            {
                t=x[i];
                x[i]=x[j];
                x[j]=t;
            }
        }
    }
    for(i=0;i<10;i++)
        printf("\n %d ",x[i]);



    int a[2][2],b[2][2],z[2][2];
    int i,j,r,c;
    printf("Enter A Matrix ");
    for(r=0;r<2;r++)
    {
        for(c=0;c<2;c++)
        {
            scanf("%d",&a[r][c]);
        }
    }

        for(r=0;r<2;r++)
    {
        for(c=0;c<2;c++)
        {
            printf("\n %d ",a[r][c]);
        }
    }

     printf("Enter B Matrix ");
    for(r=0;r<2;r++)
    {
        for(c=0;c<2;c++)
        {
            scanf("%d",&b[r][c]);
        }
    }

        for(r=0;r<2;r++)
    {
        for(c=0;c<2;c++)
        {
            printf("\n %d ",b[r][c]);
        }
    }

     printf("Z Matrix ");
    for(r=0;r<2;r++)
    {
        for(c=0;c<2;c++)
        {
            z[r][c]= a[r][c]+b[r][c];
            printf("%d",z[r][c]);
        }
    }



}
