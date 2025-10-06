#include <bits/stdc++.h>
using namespace std;
int smab[16000005],smcd[16000005];

int cnt(int num,int n);
int bin_max(int k,int n);
int bin_min(int k,int n);

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

int i,j,k,n;
scanf("%d",&n);

int a[n],b[n],c[n],d[n];
int ans=0;
for(i=0;i<n;i++) scanf("%d %d %d %d",&a[i],&b[i],&c[i],&d[i]);

k=0;
for(i=0;i<n;i++)
{
for(j=0;j<n;j++) { smab[k+1]=a[i]+b[j]; smcd[k]=c[i]+d[j]; k++; }
}

//for(i=0;i<k;i++) printf("p %d smcd %d\n",i+1,smcd[i]);

sort(smab+1,smab+k+1);
sort(smcd,smcd+k);

smcd[k]=smcd[k-1]+1;
smab[0]=smab[1]-1;
smab[k+1]=smab[k]+1;    k++;

//for(i=0;i<k;i++) printf("p %d smcd %d\n",i+1,smcd[i]);

/*

for(i=0;i<=k;i++) printf("%d ",smab[i]);
printf("\n");
*/

k=0;
int m=1,l=0,lim;
lim=n*n;
for(i=0;i<lim;i++)
{
    if(smcd[i]==smcd[i+1]) { m++; k++; continue; }
    //printf("!");
    ans=ans+m*cnt(-smcd[i],lim + 2);
    m=1;
}
printf("%d\n",ans);
//printf("\n%d %d %d\n",ans,k,l);

return 0;
}

int cnt(int num,int n)
{
int a,b;

a=bin_max(num,n);
b=bin_min(num,n);

//printf("num %d ini %d fin %d\n",num,b,a);
//if(b-a != 0) printf("%d\n",a-b);
return a-b;
}

int bin_min(int k,int n)
{
int start=0,end=n,mid;

if(k>smab[n-1] || k<smab[1]) return -1;
for(;;)
    {
    mid=(start+end)/2;

    if(smab[mid]<k)
        {
        if(smab[mid+1]==k) break;
        else if(smab[mid+1]>k) { mid=-2; break; }
        else start=mid;
        }
    else end=mid;
    }
return mid+1;
}

int bin_max(int num,int n)
{
int start=1,end=n,mid;

if(num>smab[n-1] || num<smab[1]) return -1;
for(;;)
    {
    mid=(start+end)/2;

    if(smab[mid]>num)
        {
        if(smab[mid-1]==num) break;
        else if(smab[mid-1]<num) { mid=-1; break; }
        else end=mid;
        }
    else start=mid;
    }
return mid;
}
