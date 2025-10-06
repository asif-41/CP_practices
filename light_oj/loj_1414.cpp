#include <stdio.h>
#include <string.h>

char month1[15],month2[15];
int day1,day2,year1,year2;

int check1(int start, int end, int div);
int check2();

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&p);

for(q=0;q<p;q++)
{
int ans=0,yr,day;


scanf("%s %d, %d",&month1,&day1,&year1);
scanf("%s %d, %d",&month2,&day2,&year2);

ans=ans+check1(year1,year2,4)-check1(year1,year2,100)+check1(year1,year2,400);
ans=ans+check2();

printf("Case %d: %d\n",q+1,ans);
}
return 0;
}

int check1(int year1, int year2, int div)
{
int start,end;


if(year1 % div == 0) start=year1+div;
else { start=(year1+div)/div; start=start*div; }

if(year2 % div == 0) end=year2-div;
else { end=year2/div; end=end*div; }

if(end<start) return 0;
else return (end - start)/div + 1;
}

int check2()
{
int k=0;

if(year2 > year1)
    {
    if(year1 % 400 == 0 || (year1 % 4==0 && year1 % 100!=0))
        {
        if(strcmp(month1,"January")==0) k=k+1;
        else if(strcmp(month1,"February")==0) {  k=k+1; }
        }
    if(year2 % 400 == 0 || (year2 % 4==0 && year2 % 100!=0))
        {
        if(strcmp(month2,"January")==0) k=k+0;
        else if(strcmp(month2,"February")==0 && day2<29) k=k+0;
        else { k=k+1; }
        }
    }
else
    {
    if(year1 % 400 == 0 || (year1 % 4==0 && year1 % 100!=0))
        {
        if(strcmp(month1,"January")==0)
            {
            if(strcmp(month2,"January")!=0 && strcmp(month2,"February")!=0) k=k+1;
            else if(strcmp(month2,"February")==0 && day2==29) k=k+1;
            }
        else if(strcmp(month1,"February")==0)
            {
            if(strcmp(month2,"February")==0 && day2<29) k=k+0;
            else k=k+1;
            }
        }
    }
return k;
}
