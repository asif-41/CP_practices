//http://lightoj.com/volume_showproblem.php?problem=1338

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{

int p,q; scanf("%d",&q);

for(p=0;p<=q;p++)
{
int i,j,ara1[26],ara2[26];

for(i=0;i<26;i++) ara1[i]=0,ara2[i]=0;

char s1[105],s2[105];
gets(s1);

if(p==0) continue;
gets(s2);

int l1,l2; l1=strlen(s1),l2=strlen(s2);


for(i=0;i<l1;i++)
{
if(s1[i]>='a' && s1[i]<='z') ara1[s1[i]-97]++;
else if(s1[i]>='A' && s1[i]<='Z') ara1[s1[i]-65]++;
}
for(i=0;i<l2;i++)
{
if(s2[i]>='a' && s2[i]<='z') ara2[s2[i]-97]++;
else if(s2[i]>='A' && s2[i]<='Z') ara2[s2[i]-65]++;
}

int ans=1,o_t=1,t_o=1;
for(i=0;i<26;i++)
{
if( (ara1[i]-ara2[i])<0 ) t_o=0;
else if( (ara2[i]-ara1[i])<0 ) o_t=0;
}

printf("Case %d: ");

if(o_t==1 || t_o==1) printf("Yes\n",t_o,o_t);
else printf("No\n");
}

return 0;
}
