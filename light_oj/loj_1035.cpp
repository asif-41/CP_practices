#include <bits/stdc++.h>

int snum[115],cnt=0,prime[35];
void genp();

int main()
{
genp();

int p,q;
scanf("%d",&q);

for(p=1;p<=q;p++)
{
int num,i,j,k,div,sesh=0;
scanf("%d",&num);

printf("Case %d: %d = ",p,num);
for(i=0;prime[i]<=num;i++)
    {

    j=0; k=prime[i];
    for(;;)
        {
        div=num/k;
        if(div == 0) break;
        else { j=j+div; k=k*prime[i]; }
        }
    printf("%d (%d)",prime[i],j);

    if(prime[i+1] > num) continue;
    printf(" * ");
    }
    printf("\n");
}
return 0;
}

void genp()
{
int i,j;

for(i=2;i<115;i++) snum[i]=0;

for(i=2;i<11;i++)
    {
    if(snum[i]==1) continue;

    for(j=i*i;j<115;j=j+i) snum[j]=1;
    }

for(i=2;i<115;i++)
    {
    if(snum[i]==0) { prime[cnt]=i; cnt++; }
    }
}
