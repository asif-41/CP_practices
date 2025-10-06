//http://codeforces.com/contest/664/problem/C

#include <stdio.h>
#include <math.h>
#include <string.h>

int po(int base,int p)
{
if(p==0) return 1;
int i,ans=base;
for(i=1;i<p;i++) ans=ans*base;
return ans;
}

int conv(char str[],int end,int start)
{
int i, ans=0,j=0;
for(i=end,j=0;i>=start;i--,j++) ans=ans+(str[i]-48)*po(10,j);
return ans;
}

int find_lim(int num,int dig)
{
int start,ans,i,j;
start=1989;
for(i=1,j=1;i<dig;i++,j++) start=start+po(10,j);
return start;
}

int main()
{
freopen("input.txt","r",stdin);

int p,q; scanf("%d",&q);
for(p=0;p<q;p++)
{
char str[30]; int dig,i,l,num,lim;
scanf("%s",&str); l=strlen(str);

num=conv(str,l-1,4);
//lim inclusive
dig=l-4;
lim=find_lim(num,dig);
//printf("%d %d %d\n",lim,num,num);

if(num==0 && dig<4)
    {
    if(dig==1) printf("1990\n");
    else if(dig==2) printf("2000\n");
    else if(dig==3) printf("3000\n");
    }
else if(dig==3)
    {
    if(num>99) printf("%d\n",lim+num-99);
    else if(num==99) printf("2099\n");
    else
        {
        printf("3");
        for(i=4;i<l;i++) printf("%c",str[i]); printf("\n");
        }
    }
else if(num>=lim) printf("%d\n",num);
else
    {
    if(dig<4)
        {
        if(num==9)
            {
            if(dig==1) printf("%d\n",lim);
            else printf("%d\n",lim+1+9);
            }
        else if(num==99) printf("%d\n",lim);
        else printf("%d\n",lim+1+num);
        }
    else
        {
        printf("1");
        for(i=4;i<l;i++) printf("%c",str[i]); printf("\n");
        }
    }
}
return 0;
}
