#include <stdio.h>
#include <math.h>

int digit_sum(int num)
{
int sum=0,ans,vaag;
int power,power_1,i,mod_1,mod_2,mod_3,mod_4;
for(i=1;;i++)
 {
 power=pow(10,i);
 power_1=pow(10,i-1);
 vaag=num/power;
 mod_1=num % power;
 mod_2=mod_1 % power_1;
 mod_3=mod_1-mod_2;
 mod_4=mod_3/ power_1;
 if(vaag<1)
  { sum=sum+mod_4;
  break;
  }
 sum=sum+mod_4;
 }
return sum;
}

int is_prime(int num)
{
int root,i,prime=1;
root=sqrt(num);
if(num==2)
 {
 prime=1;
 }
else if( num % 2 == 0 || num == 1)
 {
 prime=0;
 }
else
 {
 if( root % 2 == 0 )
  {
  root = root + 1;
  }
 else if( root % 2 == 1 )
  {
  }
 for(i=root;i>1;i=i-2)
  {
  if( num % i == 0 )
   {
   prime=0; break;
   }
  }
 }
return prime;
}


int main()
{
int num;
scanf("%d",&num);
int n=0,vaag,root,i;
root=sqrt(num);
int ara[100],j=0,var,v;

if(num % 2 == 0)
 {
 for(i=root;i>0;i--)
  {
  if(num % i == 0)
   { vaag=num/i; var=i;
   n=n+2; v=j+2;
   for(;j<v;j++)
    {
    ara[j]= i;  i=vaag;
    }
   i=var;
   }
  }
 }
else
 { if(root % 2 == 0) { root=root+1; }
 for(i=root;i>0;i=i-2)
  {
  if(num % i == 0)
   { vaag=num/i; var=i;
   n=n+2; v=j+2;
   for(;j<v;j++)
    {
    ara[j]= i;  i=vaag;
    }
   i=var;
   }
  }
 }




int pr_chk,primes[100],cnt=0;
for(i=0;i<n;i++)
 {
 pr_chk=is_prime(ara[i]);
 if(pr_chk==1)
  {
  primes[cnt]=ara[i]; cnt++;
  }
 }
int fin_sm=0,po,mod;
long long int power;
for(i=0;i<cnt;i++)
{
for(j=1;;j++)
 {
 power=pow(primes[i],j);
 vaag=num/power;
 mod=num % power;
 if(mod != 0)
  { if(primes[i]<10) {  }
    else if(primes[i]>10){ primes[i]=digit_sum(primes[i]); }
  for(po=0;po<j-1;po++)
   {
   fin_sm=fin_sm + primes[i];
   } break;
  }
 }
}

int digit;
digit=digit_sum(num);


if(fin_sm == digit)
 {
 printf("1");
 }
else
 {
 printf("0");
 }





return 0;
}
