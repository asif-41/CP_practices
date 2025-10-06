#include <stdio.h>
#include <math.h>

int max_profit(int start,int end,int length,int tot,int weight);

int main()
{
int n;
scanf("%d",&n);

int i,j,k,weight[n],profit[n];

for(i=0;i<n;i++) scanf("%d %d",&weight[i],prof{i});

j=max_profit();
printf("%d\n",j);

return 0;
}

void subset(int length)
{
sort_out(0,0,0,length);
}

int max_profit(int start,int end,int tot,int prev_weight,int prev_profit,int mprofit)
{
if(start==tot-1) prev_profit=prof[start];
else if(start==end)
    {
    prev_profit=prof[start];
    prev_weight=weight[start];
    max_profit(start,start+1,tot,prev_weight,prev_profit,mprofit);
    max_profit(start,start+1,tot,prev_weight,prev_profit,mprofit);
    }




}
