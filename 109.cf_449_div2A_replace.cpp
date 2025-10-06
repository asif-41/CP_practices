http://codeforces.com/contest/897/problem/A

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int n,m;
scanf("%d %d",&n,&m);

char str[n],code,replace;
scanf("%s",&str);

int r_st,r_en;

int i,j,k,ch[130];

for(i=0;i<130;i++) ch[i]=0;
for(i=0;i<n;i++) ch[str[i]]++;

for(i=0;i<m;i++)
    {
    scanf("%d %d %c %c",&r_st,&r_en,&code,&replace);

    if(ch[code] == 0) continue;

    for(j=r_st-1;j<r_en;j++)
        {
        if(str[j]==code)
            {
            ch[code]--;
            ch[replace]++;
            str[j]=replace;
            }
        }
    }
printf("%s\n",str);

return 0;
}
