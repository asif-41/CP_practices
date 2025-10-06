#include <stdio.h>
int main()
{
int k,n,p=0,q,no;
scanf("%d",&n);
char inp[n][n];

for(k=0;k<n;k++)
 {
 scanf("%s",&inp[k]);
 }
for(k=1;k<n-1;k++)
{
int count=0;
int size=n,i,j;
char ans[size-2];
char max;
int lol=0; p=k;
for(i=1;i<size-1;i++)
 { count=0;
 for(j=1;j<size-1;j++)
  {
  if((inp[p][i]==inp[p][j]) && ( i<j ))
   { count++;
   }
  else if((inp[p][i]>inp[p][j]))
   {
   count++;
   }
  }
 ans[count]=inp[p][i];
 }
 for(no=0;no<size-2;no++)
  {
  max=ans[size-3-no]; int two,gotcha=0;
  for(two=1;two<size-1;two++)
   {
   if((inp[p][two] == max) && (inp[p-1][two] != max) && (inp[p][two-1] != max) && (inp[p+1][two] != max) && (inp[p][two+1] != max))
    { gotcha=1;
    inp[p][two]='X';
    }
   } printf("%c\n",max);
  if(gotcha==1)
   {
   break;
   }
  }
 }
int one,two;
for(one=0;one<n;one++)
 {
 for(two=0;two<n;two++)
  {
  printf("%c",inp[one][two]);
  } printf("\n");
 }
for(one=0;one<n;one++)
 {
 for(two=0;two<n;two++)
  { if(inp[one][two]=='X') {
  printf("%d,%d",one,two); }
  } printf("\n");
 }
return 0;
}
