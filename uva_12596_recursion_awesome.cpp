#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll cn[10]={0,0,3,5,4,4,3,5,5,4};
ll damn[10][5]={{0,0,0,0,0},{0,0,0,0,0},{8,9,6,0,0},{8,4,7,3,3},{3,6,8,7,0},{3,4,8,3,0},{7,4,9,0,0},{7,3,8,3,6},{3,4,4,4,8},{6,4,6,3,0}};
char spell[10][6]={"kkkkk","asdas","TWO","THREE","FOUR","FIVE","SIX","SEVEN","EIGHT","NINE"};
ll st[10][25];

ll cnt(ll num, ll step);
void find(ll num,ll step,ll pos);
ll conv(char k);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

ll t,q;

for(t=2;t<=9;t++)    {    for(q=1;q<=22;q++) st[t][q]=0;    }
for(t=2;t<=9;t++)    {    for(q=1;q<=22;q++) st[t][q]=cnt(t,q);    }

for(t=2;t<=9;t++)    {    for(q=1;q<=22;q++) st[t][q]=cnt(t,q);    }

scanf("%lld",&t);

for(q=1;q<=t;q++)
{
char str[110];
ll step,pos,i,j,k,len;
scanf("%s %lld %lld",&str,&step,&pos);
printf("Case %lld: ",q);

len=strlen(str);
j=0;
for(i=0;i<len;i++)
    {
    k=conv(str[i]);
    if(j+st[k][step]>=pos)
        {
        if(step==1) { printf("%c\n",spell[k][pos-j-1]); break; }
        find(k,step-1,pos-j);
        break;
        }
    j += st[k][step];
    }
}
return 0;
}

void find(ll num,ll step,ll pos)
{
ll i,j=0,k;

for(i=0;i<cn[num];i++)
    {
    if(j+st[damn[num][i]][step]>=pos)
        {
        //printf("ase %lld step %lld pos %lld\n",num,step,pos);
        if(step==1) { printf("%c\n",spell[damn[num][i]][pos-j-1]); break; }
        find(damn[num][i],step-1,pos-j); break;
        }
    j += st[damn[num][i]][step];
    }
}

ll conv(char k)
{
k=k-64;
if(k<16) return (k+5)/3;
else if(k>15 && k<=19) return 7;
else if(k>=23 && k<=26) return 9;
else return 8;
}

ll cnt(ll num, ll step)
{
ll i,k,sum=0;
if(st[num][step]>0) return st[num][step];
else if(step==1) return st[num][1]=cn[num];
else
    {
    for(i=0;i<cn[num];i++)
        {
        st[damn[num][i]][step-1]=cnt(damn[num][i],step-1);
        sum+=st[damn[num][i]][step-1];
        }
        return sum;
    }
}
