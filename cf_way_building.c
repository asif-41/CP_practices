//http://codeforces.com/contest/673/problem/D

#include <stdio.h>
int main()
{
freopen("input.txt","r",stdin);

int i,wa,tot,s1,s2,e1,e2;
scanf("%d %d",&wa,&tot);
scanf("%d %d %d %d",&s1,&e1,&s2,&e2);
int a1[wa],a2[wa];
for(i=0;i<wa;i++) a1[i]=0,a2[i]=0;

int j=1;
if(wa>=tot || wa<5) printf("-1\n");
else
{
a1[0]=s1,a1[wa-1]=e1;
a2[0]=s2,a2[wa-1]=e2;
a1[1]=s2,a1[wa-2]=e2;
a2[1]=s1,a2[wa-2]=e1;

for(i=2;i<wa-2;)
{
if(j==s1 || j==s2 || j==e1 || j==e2) { j++; continue; }
if(a1[i]==0) { a1[i]=j; a2[i]=j; j++; }
i++;
}
for(i=0;i<wa;i++) printf("%d ",a1[i]); printf("\n");
for(i=0;i<wa;i++) printf("%d ",a2[i]);

}
return 0;
}
