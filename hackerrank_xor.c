#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int cmpfunc(const *a, const *b)
{
return (*(int*)a - *(int *)b);
}

int max_bin(int a,int b)
 {
 if(a>b)
  {
  return a;
  }
 else if(b>a)
  {
  return b;
  }
 else
  { a=0;
  return a;
  }
 }
int max_int(int a,int b)
 {
 if(a>b)
  {
  return a;
  }
 else if(b>a)
  {
  return b;
  }
 else
  {
  return a;
  }
 }

int digit(int num)
{
int i,power,vaag;
int dig=0;
for(i=0,dig=0;;i++,dig++)
 {
 power=pow(10,i);
 vaag=num/power;
 if(vaag<1)
  {
  break;
  }
 }
return dig;
}
int bin_dec(int num)
{
int len=digit(num);
int z,x=0,ans=0;
int power,vaag,var;
for(x=len-1;x>=0;x--)
 {
 power=pow(10,x);
 vaag=num/power;
 ans=ans+(vaag * pow(2,x));
 var=vaag*power;
 num=num-var;
 }
return ans;
}


int main()
{
int frst,lst;
scanf("%d",&frst);
scanf("%d",&lst);
int one,two;
int lol;
lol=((lst-frst + 1)*(lst-frst))/2;
int m=0,i,j;
int xOr_fine[lol];
for(one=frst;one<=lst;one++)
{
 for(two=frst;two<=lst;two++)
 {
  if(one<two)
  {
  int bin_a[100];
  int bin_b[100];
  int var;
  int i,vaag,size_a,size_b;
  var=one;
  for(i=0;;i++)
   {  int vaag; vaag=var/2;
   bin_a[i]=(var % 2);
   if(vaag == 0)
    { size_a=i;
    break;
    }
   var=vaag;
   } var=two;
  for(i=0;;i++)
   {  int vaag; vaag=var/2;
   bin_b[i]=(var % 2);
   if(vaag == 0)
    { size_b=i;
    break;
    }
   var=vaag;
   }
  int size;
  size=max_int(size_a+1,size_b+1);
  int xOr[size],j;
  xOr_fine[m]=0;
  for(i=0;i<size;i++)
   {
    if((bin_a[i] == 1 || bin_a[i] == 0) && (bin_b[i] == 1 || bin_b[i] == 0))
    {
    xOr[i]=max_bin(bin_a[i],bin_b[i]);
    }
    else if((bin_a[i] == 1 || bin_a[i] == 0) && (bin_b[i] != 1 && bin_b[i] != 0))
    {
    xOr[i]=bin_a[i];
    }
    else if((bin_a[i] != 1 && bin_a[i] != 0) && (bin_b[i] == 1 || bin_b[i] == 0))
    {
    xOr[i]=bin_b[i];
    }
   xOr_fine[m]=xOr_fine[m]+(xOr[i] * pow(10,i));
   }
  m++;
  }
 }
}
qsort(xOr_fine,lol,sizeof(int),cmpfunc);
int answer;
answer=bin_dec(xOr_fine[lol-1]);
printf("%d",answer);


return 0;
}
