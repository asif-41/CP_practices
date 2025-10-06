#include <bits/stdc++.h>
using namespace std;

#define pi acos(-1.0)
typedef vector<pair<double,double> > vcp;

struct lt{ double x,y,an; };
bool check(double h,lt lights[],int cnt,double lft,double rt);

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

int n,i,cnt=0;
double left,right;
double a,b,c,l,r;

scanf("%d %lf %lf",&n,&left,&right);
lt lights[n];
for(i=0;i<n;i++)
    {
    scanf("%lf %lf %lf",&a,&b,&c);

    c=c*pi/180.0;
    r=a + b * tan(c);
    l=a - b * tan(c);

    if(r < left || l>right) continue;
    lights[cnt].x=a;
    lights[cnt].y=b;
    lights[cnt].an=c;
    cnt++;
    }
double st,en,mid;
st=0.0; en=2500.0; mid=(st+en)/2.0;

for(i=0;i<100;i++)
    {
    if(check(mid,lights,cnt,left,right) == 0) { en=mid; }
    else st=mid;
    mid=(st+en)/2.0;
    }
printf("%0.10lf\n",mid);

return 0;
}

bool check(double h,lt lights[],int cnt,double lft,double rt)
{
int i;
double j,k,covr,covl;
vcp seg;

for(i=0;i<cnt;i++)
    {
    if(lights[i].y>=h)
        {
        k=(lights[i].y-h) * tan(lights[i].an);
        seg.push_back(make_pair(lights[i].x-k,lights[i].x+k));
        }
    }
sort(seg.begin(),seg.end());
if(seg.size()==0) return 0;

covl=seg[0].first;
covr=seg[0].second;
if(covl>lft) return 0;

/*
for(i=0;i<seg.size();i++)
    {
    j=seg[i].first;
    k=seg[i].second;
    printf("seg %d: lft %lf rght %lf h %lf\n",i+1,j,k,h);
    }
*/
for(i=1;i<seg.size();i++)
    {
    j=seg[i].first;
    k=seg[i].second;

    if(covr>=rt && covl<=lft) return 1;
    else if(covl>lft) return 0;
    else if(j<=covr) covr=max(k,covr);
    else { covl=j; covr=k; }
    }
if(covr>=rt && covl<=lft) return 1;
else return 0;
}
