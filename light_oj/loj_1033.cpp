#include <bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
typedef long long ll;
using namespace std;

int l;
char s[105];
int info[102][102];

int isP()
{
    int i,j;

    i=0;
    j=l-1;

    while(i<=j)
    {
        if(s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}

int calc(int i,int j)
{
    if(info[i][j] != -1) return info[i][j];
    else if(i==0) return info[i][j]=l-j;
    else if(j==l) return info[i][j]=i;

    int k;

    if(s[i-1]==s[j]) k=calc(i-1,j+1);
    else k=1 + min(calc(i-1,j) , calc(i,j+1));

    return info[i][j]=k;
}

int main()
{
    inp();
    out();

    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
     scanf("%s",s);

     int i,j,k,ans;
     l=strlen(s);

     if(isP()) ans=0;
     else
     {
         ans=l-1;
         memset(info,-1,sizeof(info));

         for(i=1;i<l;i++)
         {
             ans=min(ans,calc(i,i));
             ans=min(ans,calc(i,i+1));
             //printf("%d,%d\n",calc(i,i),calc(i,i+1));
         }
     }

     printf("Case %d: %d\n",q,ans);
    }

    return 0;
}
