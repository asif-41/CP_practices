#include <stdio.h>

int max(char a,char b)
 {
 if(a>b)
  {
  return a-48;
  }
 else if(b>a)
  {
  return b-48;
  }
 else
  {
  return a-48;
  }
 }

int main()
{
int n,m;
scanf("%d %d",&n,&m);
int i,a,b,k;
char inp[n][m];
int count_one,maximized=0;
int count[m];
for(i=0;i<m;i++){ count[i]=0; }
for(i=0;i<n;i++)
{
scanf("%s",inp[i]);
}
for(a=0;a<n;a++)
 {
 for(b=0;b<n;b++)
  { count_one=0;
  if(a<b)
   {
   for(k=0;k<m;k++)
    {
    count_one=count_one+max(inp[a][k],inp[b][k]);
    } count[count_one-1]++;
   if(count_one>maximized)
    {
    maximized=count_one;
    }
   }
  }
 }

printf("%d\n%d",maximized,count[maximized-1]);
return 0;
}
