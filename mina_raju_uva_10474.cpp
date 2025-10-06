#include <stdio.h>
#include <stdlib.h>

int cmpfunc(const void *a, const void *b)
{
return (*(int *)a - *(int *)b);
}

int main()
{
int k;
for(k=0;;k++)
{
int a,b;
scanf("%d %d",&a,&b);
if(a==0 && b==0) break;
int nums[a],fnd[b];
int i;
for(i=0;i<a;i++) scanf("%d",&nums[i]);
for(i=0;i<b;i++) scanf("%d",&fnd[i]);

qsort(nums,a,sizeof(int),cmpfunc);

int strt=0,j,mid,end=a,found=0,pos=0;
mid=(strt+end)/2;

printf("CASE# %d:\n",k+1);
for(i=0;i<b;i++)
{ strt=0; end=a; mid=(strt+end)/2;
for(j=0;strt<=end;j++)
    {
    if(fnd[i]>nums[mid]) strt=mid+1;
    else if(fnd[i]<nums[mid]) end=mid-1;
    else if(fnd[i]==nums[mid])
        {
        pos=mid; found=1; break;
        }
    mid=(strt+end)/2;
    }

for(j=pos;j>=0;j--)
    {
    if(j==0) pos=j;
    else if(nums[j]!=nums[j-1])
        {
        pos=j; break;
        }
    }

if(found==0) printf("%d not found\n",fnd[i]);
else if(found==1) { printf("%d found at %d\n",fnd[i],pos+1); found=0; }
}

}
return 0;
}
