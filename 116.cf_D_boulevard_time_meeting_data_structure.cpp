//http://codeforces.com/contest/589/problem/D

#include <stdio.h>
#include <utility>
#include <map>
#include <algorithm>
using namespace std;

map<pair<pair<int,int>,int>,int> cnt;
map<pair<pair<int,int>,int>,int> exist;

void check(int poss[],int posf[],int post[],int poscn,int negs[],int negf[],int negt[],int negcn);
void check_same(int s[], int f[], int t[],int cn,int dir);

int main()
{
freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

int n;
scanf("%d",&n);

map <pair<int,int>,int> pfin,nfin;
map <pair<int,int>,int> pti,nti;
map <int,int> pcn,ncn;

int i,j,k,poscn=0,negcn=0;
int s[n],f[n],t[n];
int poss[n],posf[n],tp[n];
int negs[n],negf[n],tn[n];

for(i=0;i<n;i++)
    {
    scanf("%d %d %d",&t[i],&s[i],&f[i]);
    cnt[make_pair(make_pair(s[i],f[i]),t[i])]=0;

    if(exist.find(make_pair(make_pair(s[i],f[i]),t[i]))==exist.end()) exist[make_pair(make_pair(s[i],f[i]),t[i])]=1;
    else exist[make_pair(make_pair(s[i],f[i]),t[i])]++;

    if(s[i]<f[i])
        {
        if(pcn.find(s[i]) == pcn.end()) pcn[s[i]]=0;
        poss[poscn]=s[i];  poscn++;
        pfin[make_pair(s[i],pcn[s[i]])]=f[i];
        pti[make_pair(s[i],pcn[s[i]])]=t[i];
        pcn[s[i]]++;
        }
    else
        {
        if(ncn.find(s[i]) == ncn.end()) ncn[s[i]]=0;
        negs[negcn]=s[i];  negcn++;
        nfin[make_pair(s[i],ncn[s[i]])]=f[i];
        nti[make_pair(s[i],ncn[s[i]])]=t[i];
        ncn[s[i]]++;
        }
    //printf("%d %d %d\n",t[i],s[i],f[i]);
    }
sort(poss,poss+poscn);
sort(negs,negs+negcn);

//printf("sorted:\n");
for(i=0;i<poscn;i++)
    {
    posf[i]=pfin[make_pair(poss[i],pcn[poss[i]]-1)];
    tp[i]=pti[make_pair(poss[i],pcn[poss[i]]-1)];
    pcn[poss[i]]--;

  //  printf("%d %d %d\n",tp[i],poss[i],posf[i]);
    }
for(i=0;i<negcn;i++)
    {
    negf[i]=nfin[make_pair(negs[i],ncn[negs[i]]-1)];
    tn[i]=nti[make_pair(negs[i],ncn[negs[i]]-1)];
    ncn[negs[i]]--;

    //printf("%d %d %d\n",tn[i],negs[i],negf[i]);
    }

check_same(poss,posf,tp,poscn,1);
check_same(negs,negf,tn,negcn,-1);
check(poss,posf,tp,poscn,negs,negf,tn,negcn);

//printf("\n");
for(i=0;i<n;i++)
    {
    k=cnt[make_pair(make_pair(s[i],f[i]),t[i])]/exist[make_pair(make_pair(s[i],f[i]),t[i])];
    printf("%d ",k);
    }

return 0;
}


void check(int poss[],int posf[],int post[],int poscn,int negs[],int negf[],int negt[],int negcn)
{
int i,j,k,newps,newns,finp,finn;

for(i=0;i<poscn;i++)
    {
    for(j=0;j<negcn;j++)
        {
        k=post[i]-negt[j];
        if(k>0)
            {
            newps=poss[i];
            newns=negs[j]-k;
            }
        else if(k<0)
            {
            newns=negs[j];
            newps=poss[i]-k;
            }
        else
            {
            newps=poss[i];
            newns=negs[j];
            }
/*        printf("\n");
        printf("%d %d %d\n",post[i],poss[i],posf[i]);
        printf("%d %d %d\n",negt[j],negs[j],negf[j]);
        printf("%d %d ",newps,newns);
*/
        k=(newns-newps+1)/2;
        finp=newps+k; finn=newns-k;

        //printf("finp: %d finn: %d\n",finp,finn);

        if(newps>newns) continue;
        else if(finp > posf[i]) continue;
        else if(finn < negf[j]) continue;
        else { cnt[make_pair(make_pair(poss[i],posf[i]),post[i])]++; cnt[make_pair(make_pair(negs[j],negf[j]),negt[j])]++; }
        }
    }
}



void check_same(int s[], int f[], int t[],int cn,int dir)
{
int i,j,k;

if(dir==1)  {
for(i=0;i<cn;i++)
    {
    for(j=i+1;j<cn;j++)
        {
        if(s[j] > f[i]) break;

        if(t[j]==t[i])
            {
            if(s[i]!=s[j]) continue;
            cnt[make_pair(make_pair(s[i],f[i]),t[i])]++; cnt[make_pair(make_pair(s[j],f[j]),t[j])]++;
            }
        else if(t[j]>t[i])
            {
            k=s[i]+t[j]-t[i];
            if(k>f[i]) continue;
            else if(k!=s[j]) continue;
            cnt[make_pair(make_pair(s[i],f[i]),t[i])]++; cnt[make_pair(make_pair(s[j],f[j]),t[j])]++;
            }
        else continue;
        }
    }
}
else    {
for(i=cn-1;i>=0;i--)
    {
    for(j=i-1;j>=0;j--)
        {
        if(s[j] < f[i]) break;

        if(t[j]==t[i])
            {
            if(s[i]!=s[j]) continue;
            cnt[make_pair(make_pair(s[i],f[i]),t[i])]++; cnt[make_pair(make_pair(s[j],f[j]),t[j])]++;
            }
        else if(t[j]>t[i])
            {
            k=s[i]-(t[j]-t[i]);

            if(k<f[i]) continue;
            else if(k!=s[j]) continue;
            cnt[make_pair(make_pair(s[i],f[i]),t[i])]++; cnt[make_pair(make_pair(s[j],f[j]),t[j])]++;
            }
        else continue;
        }
    }
}
}
