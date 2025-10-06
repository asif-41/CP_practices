//http://lightoj.com/volume_showproblem.php?problem=1042

#include <stdio.h>
#include <math.h>

int ans[99];

int dig(int n)
{
double l,l1; l=log(n)/log(2);
l1=ceil(l);
if(l==l1) l1++;

int nk=l1;
return nk;
}

void d_b(int ara[],int n,int n_l)
{
int i;
for(i=n_l-1;i>=0;i--)
	{
	ara[i]=n % 2;
	n=n/2;
	}
}

long long int b_d(int ara[],int n_l)
{
int i;
long long int ans=0;
for(i=0;i<n_l;i++)
	{
	ans=ara[i] * pow(2,n_l-1-i) + ans;
	}
return ans;
}

int permute(int ara[],int start,int end,int last_z)
{
int i,j=end-1,k;
if(start==0)
	{
	ans[0]=1; ans[1]=0;
	for(i=start+2;i<=end;i++,j--) ans[i]=ara[j];
	return end+1;
	}
else	{
	ans[start]=1; ans[start+1]=0;
	for(i=start+2;i<end;i++,j--) ans[i]=ara[j];

	return end;
	}
}

int main()
{
int z,q; scanf("%d",&q);

for(z=0;z<q;z++)
{
int n,i,l_z=0,s=0,o_l_z=0; scanf("%d",&n);

//dec_to_binary
int n_l=dig(n);
int ara1[n_l];
d_b(ara1,n,n_l);

/*for(i=0;i<n_l;i++) printf("%d",ara1[i]);
printf("\n");
*/
for(i=n_l-1;i>=0;i--)
	{
	if(ara1[i]==1) s=1;
	else if(ara1[i]==0)
		{
		if(s==0) l_z++;
		else if(s==1 && o_l_z==0) { o_l_z=i; break; }
		}
	}
//dec to binary done, counting done

int l;
l=permute(ara1,o_l_z,n_l,l_z);

for(i=0;i<o_l_z;i++) ans[i]=ara1[i];
//for(i=0;i<l;i++) printf("%d",ans[i]);

long long int answer; answer=b_d(ans,l);
printf("Case %d: %lld\n",z+1,answer);



}

return 0;
}
