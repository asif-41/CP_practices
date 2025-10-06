#include <bits/stdc++.h>
unsigned snum_ans[3125001],prime[5761456],multi[5761456],cnt=1;

void gen_prime(unsigned num);
void sieve(unsigned num);
void gen_ans(unsigned num);
unsigned binary(unsigned start,unsigned end,unsigned num);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

unsigned p,q,num;

num=100000000;
gen_prime(num);
gen_ans(10006);

//printf("cnt %u %u\n",cnt,prime[cnt-1]);

scanf("%u",&p);
for(q=0;q<p;q++)
    {
    unsigned ques,ans,bin,i,k;
    scanf("%u",&ques);

    k=ques;
    if(ques < 10007) ans=snum_ans[ques];
    else
        {
        bin=binary(1229,cnt,ques);

        ans=1;
        for(i=0;i<1229;i++)
            {
            k=ques;
            for(;;)
                {
                k/=prime[i];
                if(k==0) break;
                ans=ans*prime[i];
                }
            }
            ans=ans*multi[bin];
            //for(j=1229;j<=bin;j++) { ans=ans*prime[j]; printf("%u\n",prime[j]); }

        //ans=snum_ans[10006] * multi[bin];
        }
    printf("Case %u: %u\n",q+1,ans);
    }
return 0;
}

void gen_ans(unsigned num)
{
unsigned i,j,st,end;
for(i=1;i<10007;i++) snum_ans[i]=1;

st=1;
snum_ans[1]=1;
for(i=0;i<1229;)
    {
    st=st*prime[i]; end=st*prime[i];

    if(st > 10007) { st=1; i++; }
    if(end > 10007) end=10007;

    for(j=st;j<end;j++)
        {
        snum_ans[j]*=st;
        }
    }
}

void gen_prime(unsigned num)
{
unsigned i,key,pos,k,l;
sieve(num);

prime[0]=2;
for(i=3;i<10000;i+=1<<1)
    {
    key=(i-3) >> 5;
    pos=((i-3) >> 1) & 31;

    k=(snum_ans[key] >> pos) & 1;
    if(k == 0) { prime[cnt]=i; cnt++; }
    }

l=1;
for(i=10001;i<=num;i+=2)
    {
    key=(i-3) >> 5;
    pos=((i-3) >> 1) & 31;

    k=(snum_ans[key] >> pos) & 1;
    if(k == 0) { multi[cnt]=(i*l); prime[cnt]=i; l=multi[cnt]; cnt++; }
    }
}

void sieve(unsigned num)
{
unsigned i,j,k,lim,key,pos;

lim=sqrt(num) + 1;
for(i=0;i<3125001;i++) snum_ans[i]=0;
for(i=3;i<lim;i+=1<<1)
    {
    key=(i-3) >> 5;
    pos=((i-3) >> 1) & 31;

    k=(snum_ans[key] >> pos) & 1;
    if(k == 1) continue;

    for(j=i*i;j<=num;j+=i<<1)
        {
        key=(j-3) >> 5;
        pos=((j-3) >> 1) & 31;

        snum_ans[key]=snum_ans[key] | 1<<pos;
        }
    }
}

unsigned binary(unsigned start,unsigned end,unsigned num)
{
unsigned mid;
if(num >=prime[cnt-1]) return cnt-1;
for(;;)
    {
    mid=(start+end)/2;

    if(num>=prime[mid] && num<prime[mid+1]) return mid;
    else if(num>prime[mid]) start=mid;
    else end=mid;
    }
}
