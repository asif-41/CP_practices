//http://codeforces.com/contest/807/problem/A#
#include <stdio.h>
#include <string.h>

int main()
{
int n; scanf("%d",&n);
int n1[n],n2[n],i,j=0,k=0;

for(i=0;i<n;i++)
    {
    scanf("%d %d",&n1[i],&n2[i]);
    if(n1[i]!=n2[i]) k=1;

    if(n1[i]>n1[i-1] && i>0) j=1;
    }
if(k==1) printf("rated\n");
else if(j==0)     printf("maybe\n");
else printf("unrated\n");

return 0;
}
