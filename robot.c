#include <stdio.h>
#include <string.h>

int main()
{
int t,k;
scanf("%d",&t);
for(k=0;k<t;k++)
 {
 int frst_x,frst_y,scnd_x,scnd_y,col;
 char inp[105];
 scanf("%d %d %d %d %s",&frst_x,&frst_y,&scnd_x,&scnd_y,inp);
 int i,len=strlen(inp);
 for(i=0;i<len;i++)
  { col=0;
  if(i % 2 == 0)
   {
   if(inp[i]=='R')
    {
    if(frst_x==7) { continue; }
    else { frst_x++;  }
    }
   else if(inp[i]=='L')
    {
    if(frst_x==0) { continue; }
    else { frst_x--; }
    }
   else if(inp[i]=='D')
    {
    if(frst_y==0) { continue; }
    else { frst_y--; }
    }
   else if(inp[i]=='U')
    {
    if(frst_y==7) { continue; }
    else { frst_y++; }
    }
   }
  else if(i % 2 == 1)
   {
   if(inp[i]=='R')
    {
    if(scnd_x==7) { continue; }
    else { scnd_x++;  }
    }
   else if(inp[i]=='L')
    {
    if(scnd_x==0) { continue; }
    else { scnd_x--; }
    }
   else if(inp[i]=='D')
    {
    if(scnd_y==0) { continue; }
    else { scnd_y--; }
    }
   else if(inp[i]=='U')
    {
    if(scnd_y==7) { continue; }
    else { scnd_y++; }
    }
   }
  if(frst_x==scnd_x && frst_y==scnd_y)
   {
   col=1; break;
   }
  }

 if(col==1)
  {
  printf("Case %d: COLLISION\n",k+1);
  }
 else if(col==0)
  {
  printf("Case %d: SAFE\n",k+1);
  }
 }
return 0;
}
