#include<bits/stdc++.h>
using namespace std;

int tree[550006];

struct seg { int st,fin;} ;
void update(int n,int a,int b, int min,int max);
int find(int node,int a,int b, int min,int max,int cnt);

int main()
{
int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n,query;
scanf("%d %d",&n,&query);
printf("Case %d:\n",q);

map <int,int> num;
vector <int> lol;
seg s[n];
int p[query],max;

int i,j,k;
for(i=0;i<n;i++)
    {
    scanf("%d %d",&s[i].st,&s[i].fin);
    if(num.find(s[i].st)==num.end()) { lol.push_back(s[i].st); num[s[i].st]=1; }
    if(num.find(s[i].fin)==num.end()) { lol.push_back(s[i].fin); num[s[i].fin]=1; }
    }
for(i=0;i<query;i++)
    {
    scanf("%d",&p[i]);
    if(num.find(p[i])==num.end()) { lol.push_back(p[i]); num[p[i]]=1; }
    }
sort(lol.begin(),lol.end());
max=lol.size();

memset(tree,0,sizeof tree);

for(i=0;i<n;i++)
    {
    s[i].st=upper_bound(lol.begin(),lol.end(),s[i].st) - lol.begin() - 1;
    s[i].fin=upper_bound(lol.begin(),lol.end(),s[i].fin) - lol.begin() - 1;
    update(1,s[i].st,s[i].fin,0,max);
    }

for(i=0;i<query;i++)
    {
    p[i]=upper_bound(lol.begin(),lol.end(),p[i]) - lol.begin() - 1;
    printf("%d\n",find(1,p[i],p[i],0,max,0));
    }
}
return 0;
}

void update(int node,int a,int b, int min,int max)
{
if(a>max || b<min) return;
else if(max<=b && min>=a) tree[node]++;
else
    {
    int k,mid;
    k=node*2;
    mid=(min+max)/2;

    update(k,a,b,min,mid);
    update(k+1,a,b,mid+1,max);
    }
}

int find(int node,int a,int b, int min,int max,int cnt)
{
if(a>max || b<min) return 0;
else if(a==min && min==max) return cnt+tree[node];
else
    {
    int k,mid;
    k=node*2;
    mid=(min+max)/2;

    cnt+=tree[node];
    return find(k,a,b,min,mid,cnt) + find(k+1,a,b,mid+1,max,cnt);
    }
}
