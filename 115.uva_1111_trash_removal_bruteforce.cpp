#include <stdio.h>
#include <utility>
#include <math.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int q,n;
for(q=1;;q++)
    {
    scanf("%d",&n);
    if(n==0) break;

    int i,j,k;
    double x[n],y[n];
    double cox,coy,coc,root,h;
    double maxp,maxn,min=10000000000;

    for(i=0;i<n;i++) scanf("%lf %lf",&x[i],&y[i]);

    for(i=0;i<n;i++)
        {
        for(j=i+1;j<n;j++)
            {
            maxp=0;        maxn=0;
            cox=y[j]-y[i];            coy=x[i]-x[j];            coc=y[i]*x[j] - y[j]*x[i];
            root=sqrt(cox*cox + coy*coy);

            for(k=0;k<n;k++)
                {
                if(k==i || k==j) continue;

                h=(cox*x[k] + coy*y[k] + coc)/root;

                if(h>maxp) maxp=h;
                else if(h<maxn) maxn=h;
                }
            if(maxp-maxn<min) min=maxp-maxn;
            }
        }
    printf("Case %d: %0.2lf\n",q,min);
    }
return 0;
}
