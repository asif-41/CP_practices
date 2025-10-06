#include <stdio.h>
#include <utility>
#include <map>
#include <algorithm>
using namespace std;

int find(int n,int x[],map <int,int> pos);
int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q,n;
scanf("%d",&q);
for(p=0;p<q;p++)
    {
    scanf("%d",&n);

    int i,j;
    int x[n],y[n],symx,symy;
    map<int,int> posx;
    map<int,int> posy;

    for(i=0;i<n;i++)
        {
        scanf("%d %d",&x[i],&y[i]);
        posx[x[i]]=1;
        posy[y[i]]=1;
        }
    if(n==1) { printf("no\n"); continue; }
    else if(n==2) { printf("yes\n"); continue; }

    symx=find(n,x,posx);
    if(symx==0) { printf("no\n"); continue; }
    symy=find(n,y,posy);
    if(symy==0) { printf("no\n"); continue; }
    else { printf("yes\n"); continue; }
    }
return 0;
}

int find(int n,int x[],map <int,int> pos)
{
sort(x,x+n);

    double k,kp;
    int nai,i,j;
    k=(x[0] + x[n-1])/2;
    if(n % 2 == 1 && pos.find(k)==pos.end()) return 0;

    nai=0;
    for(i=1,j=n-2;i<j;i++,j--)
        {
        kp=(x[i] + x[j])/2;
        if(kp!=k) { nai=1; break; }
        }
    if(nai==0) return 1;
    else return 0;

}
