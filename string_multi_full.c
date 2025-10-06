#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int cmpfunc(const void *a, const void *b)
{
return (*(int *)a - *(int *)b);
}

int fact_count(int num)
{
int i,j,count=0;
int root,var;
root=sqrt(num);
for(i=1;i<=root;i++)
    {
    if(num % i ==0)
        { var=num/i;
        if(var==i) count++;
        else count=count+2;
        }
    }
return count;
}

int is_prime(int num)
{
int i,root,prime=0;
if(num==2 || num==1) { return 1; }
else if(num%2==0) { return 0; }
else
 {
 root=sqrt(num); if(root%2==0) { root=root-1; }
 for(i=3;i<=root;i=i+2)
  {
  if(num % i == 0) { prime=1; break; }
  }
 if(prime==1) { return 0; }
 else if(prime==0) { return 1; }
 }
}

int main()
{
int a,b;
int p,q,n,l,fac_cnt;
scanf("%d",&a);
for(b=0;b<a;b++)
{
char wrd[1000005];
scanf("%s",wrd);
int len,i,an=0;
len=strlen(wrd);


if(is_prime(len)==1)
 {
 for(i=0;i<len-1;i++)
  {
  if(wrd[i]!=wrd[i+1])
   {
   an=1; break;
   }
  }
 if(an==0) { printf("%c\n",wrd[i]); }
 else { printf("%s\n",wrd); }
 }
else
 {
 int j,root,done=0; root=sqrt(len);
 int factors[fact_count(len)];
 for(i=1,j=0;i<=root;i++)
  {
  if(len % i == 0) { factors[j]=i; factors[j+1]=len/i; j=j+2; }
  }
  qsort(factors,j,sizeof(int),cmpfunc);
  fac_cnt=j;



  for(i=0;i<fac_cnt-1;i++)
   { char var[factors[i]],var2[factors[i]];
   for(j=0;j<factors[i];j++) { var[j]=wrd[j]; } q=factors[i];
   for(p=1;p<=len/factors[i] - 1;p++)
    { n=q;
    for(l=0;q<factors[i]+n;q++,l++) { var2[l]=wrd[q]; } var[factors[i]]='\0'; var2[factors[i]]='\0';
    if(strcmp(var,var2)!=0) { done=0; break; }
    else { done=1; }
    }
   if(done==1) { printf("%s\n",var); break; }
   }

   if(done==0) { printf("%s\n",wrd); }
 }
}
return 0;
}
