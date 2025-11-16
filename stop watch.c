#include<stdio.h>
#include<conio.h>
#define CYCLE 60
#include<unistd.h>
#define clrsrc() printf("\e[1;1H\e[2j")
int main()

{
    int hour, minute, second;
    printf("Enter hour, minute, second\n                                      ");
    scanf("%d%d%d",&hour,&minute,&second);
    clrsrc();
    int h=0,m=0,s=0;
    while(1)
    {
        printf("\n\n\n                             -------STOP WATCH-------");
      printf("\n\n\n\n\n\n                                  %.2d:%.2d:%.2d",h,m,s);
        printf("\n\n\n\n\n                             -------STOP WATCH-------");

      if(h==hour && m==minute && s==second)
      {
          break;
      }
      else
      {
            clrsrc();
      }

      s++;

      sleep(1);
    if(s==CYCLE)
    {
        m++;
        s=0;
    }
    if(m==CYCLE)
    {
        h++;
        m=0;
    }


    }






    getch();
}
