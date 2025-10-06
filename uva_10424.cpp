#include <bits/stdc++.h>
using namespace std;

int sum(char str[],int len);
int proc(int n);

int main()
{
freopen("input.txt","r",stdin);

char str1[35],str2[35];

while(gets(str1) && gets(str2))
{
int l1,l2,s1,s2;

l1=strlen(str1);
l2=strlen(str2);
s1=0;
s2=0;

s1=proc(sum(str1,l1));
s2=proc(sum(str2,l2));

//printf("%d %d\n",s1,s2);
if(s1>s2) swap(s1,s2);

double ans;
ans=s1*100*1.0 / s2;

printf("%0.2lf %%\n",ans);
}
return 0;
}

int proc(int num)
{
int i,j,k,d,ans;

for(;;)
    {
    ans=0;
    for(d=1;;d++)
        {
        ans += num % 10;
        num=num/10;

        if(num==0) break;
        }
    if(d==1) return ans;
    num=ans;
    }
}

int sum(char str[],int len)
{
int i,j,k,sm=0;

for(i=0;i<len;i++)
    {
    if(str[i]>='a' && str[i]<='z') sm += str[i]-96;
    else if(str[i]>='A' && str[i]<='Z') sm += str[i]-64;
    }
return sm;
}
