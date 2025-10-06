//http://codeforces.com/contest/664/problem/B

#include <stdio.h>
#include <string.h>

int po(int base, int p)
{
if(p==0) return 1;
int i,ans=base;
for(i=1;i<p;i++) ans=ans*base;
return ans;
}
int conv(int end,int start,char ara[])
{
int i,j,ans=0;
for(i=end,j=0;i>=start;i--,j++)    ans=ans+(ara[i]-48)*po(10,j);
return ans;
}

int check(int sum,int pos,int neg)
{
int max,min;
max=pos*sum - neg;
min=pos-neg*sum;
if(max<sum || min>sum) return 0;
else return 1;
}

int min_check(int sum,int n_s)
{
if(n_s>sum) return 0;
else return 1;
}

void calculate(char str[],int sum,int len,int cnt_pos,int cnt_neg,int sum_pos,int sum_neg)
{
int pos[cnt_pos],neg[cnt_neg];
int i,mod,b,c,d;

//positive
mod=sum_pos % cnt_pos;
b=sum_pos/cnt_pos;
for(i=0;i<cnt_pos;i++) pos[i]=b;
for(i=0;i<mod;i++) pos[i]++;
//negative
if(cnt_neg>0)   {
mod=sum_neg % cnt_neg;
b=sum_neg/cnt_neg;
for(i=0;i<cnt_neg;i++) neg[i]=b;
for(i=0;i<mod;i++) neg[i]++;    }

//printing
int l1,l2; l1=1; l2=0;
printf("%d ",pos[0]);
for(i=1;i<len;i++)
    {
    if(str[i]=='+') { printf("+ %d ",pos[l1]); l1++; }
    else if(str[i]=='-') { printf("- %d ",neg[l2]); l2++; }
    else if(str[i]=='=') { printf("= %d\n",sum); break; }
    }
}


int main()
{
//freopen("input.txt","r",stdin);

//p=1;
char str[500]; int len,i,j,cnt_neg=0,cnt_pos=0,cnt_num=0,sum;
gets(str);
//checking and converting
len=strlen(str);
for(i=0;i<len;i++)
    {
    if(str[i]=='+') cnt_pos++;
    else if(str[i]=='-') cnt_neg++;
    else if(str[i]=='=') { sum=conv(len-1,i+2,str); break; }
    }
cnt_pos++;
//checking if possible
int c;
c=check(sum,cnt_pos,cnt_neg);
if(c==0) printf("Impossible\n");
//now base case!!
else      { printf("Possible\n");
int a,b;
    for(i=sum+cnt_neg,j=cnt_neg;;i++,j++)
        {
        a=min_check(i,cnt_pos);
        b=min_check(j,cnt_neg);
        if(a==1 && b==1) break;
        }
    //now sum of all positive will be a, sum of all negative will be b

    calculate(str,sum,len,cnt_pos,cnt_neg,i,j);
     }

return 0;
}
