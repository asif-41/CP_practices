#include <bits/stdc++.h>
using namespace std;

void solve(char str[],int len,int pos);

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n;
char str[1005];
scanf("%d %s",&n,&str);

solve(str,strlen(str),n);
}
return 0;
}

void check(int n)
{
    if(n==0) printf("A");
    else if(n==1) printf("H");
    else if(n==2) printf("I");
    else if(n==3) printf("M");
    else if(n==4) printf("O");
    else if(n==5) printf("T");
    else if(n==6) printf("U");
    else if(n==7) printf("V");
    else if(n==8) printf("W");
    else if(n==9) printf("X");
    else if(n==10) printf("Y");
}

int conv(char d)
{
    if(d=='A') return 0;
    else if(d=='H') return 1;
    else if(d=='I') return 2;
    else if(d=='M') return 3;
    else if(d=='O') return 4;
    else if(d=='T') return 5;
    else if(d=='U') return 6;
    else if(d=='V') return 7;
    else if(d=='W') return 8;
    else if(d=='X') return 9;
    else if(d=='Y') return 10;
}

void solve(char str[],int len,int pos)
{
int i,j,k,p,a,var=0;

k=log(pos)/log(11) + 1;
int ans[10000];

for(j=len-1,a=0;j>=0;j--,a++)
    {
    p=conv(str[j])+(pos % 11)+var;
    var=p/11;
    ans[a]=p%11;

    pos=pos/11;
    }
if(k>len)
    {
    for(;;a++)
        {
        if(pos==0) break;

        p=(pos % 11)+var - 1;
        if(p==-1) { pos--; p=10; }

        var=p/11;
        ans[a]=p%11;

        pos=pos/11;
        }
    }

if(var > 0) check(var-1);
for(i=a-1;i>=0;i--) check(ans[i]);
printf("\n");
}
