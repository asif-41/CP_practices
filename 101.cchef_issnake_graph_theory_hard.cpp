//https://www.codechef.com/SNCKPA17/problems/ISSNAKE
#include <stdio.h>
int convert(char plt[][512],int stx,int sty);
int chck(char plt[][512],int start,int n);

int main()
{
int p,q; scanf("%d",&p);
for(q=0;q<p;q++)
{
char plt[10][512],str[10][512];
int i,j,n,cnt;      int k=512,stx,sty;
scanf("%d",&n);

//input
plt[0][0]='.';      plt[0][n+1]='.';
plt[1][0]='.';      plt[1][n+1]='.';
plt[2][0]='.';      plt[2][n+1]='.';
plt[3][0]='.';      plt[3][n+1]='.';
for(j=1;j<=2;j++)
{
    scanf("%s",str[j]);
    for(i=1;i<=n;i++)
        {
        plt[j][i]=str[j][i-1];
        plt[0][i]='.',plt[3][i]='.';
        }
}
for(j=1;j<=2;j++)
{
  for(i=1;i<=n;i++)
     {
     if(plt[j][i]=='#' && i<=k)
        {
        if(plt[j-1][i]=='#' && plt[j-1][i+1]=='#' && plt[j][i+1]=='#') k++;
        else k=i;
        }
     }
}
//finding stx,sty
stx=k;
if(stx==512) { printf("no\n"); continue; }

if(plt[1][k]=='#')
    {
    if(plt[1][k+1]=='.') sty=1;
    else
        {
        if(plt[2][k]=='.') sty=1;
        else if(plt[2][k+1]=='.') sty=2;
        else if(plt[2][k+2]=='#') sty=2;
        else sty=1;
        }   }
else sty=2;
j=convert(plt,stx,sty); //convertion
cnt=chck(plt,j,n); //checking after conversion

if(cnt==0) printf("yes\n");
else printf("no\n");
}
return 0;
}

int convert(char plt[][512],int stx,int sty)
{
int i,j,k;
for(;;)
    {               plt[sty][stx]='.';
    if(sty==2) k=-1;
    else if(sty==1) k=1;

    if(plt[sty][stx+1]=='#')
        {
        if(plt[sty+k][stx]=='#')
            {
            if(plt[sty+k][stx+1]=='#')
                {
                stx=stx+2;
                if(plt[sty][stx] == '.') break;
                }
            else { stx++; break; }
            }
        else stx++;
        }
    else if(plt[sty][stx+1]=='.')
        {
        if(plt[sty+k][stx]=='#')
            {
            if(plt[sty+k][stx+1]=='#')
                {
                stx++; sty=sty+k;
                }
            else { stx++; break; }
            }
        else { stx++; break; }
        }
    }
return stx;
}

int chck(char plt[][512],int start,int n)
{
int i=0,j;
for(j=start;j<=n;j++)
    {
    if(plt[1][j]=='#' || plt[2][j]=='#') { i=1; break; }
    }
return i;
}
