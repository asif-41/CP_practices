//http://poj.org/problem?id=3671

#include <stdio.h>

int main()
{

int n=5; scanf("%d",&n);



int i,a[n],t_o=0,t_t=0;

for(i=0;i<n;i++) { scanf("%d",&a[i]);
     if(a[i]==1) t_o++; }
t_t=n-t_o;

int m_t=0,m_o=0,v_o=0,v_t=0,t=0,k=3000000;

if(t_o==n || t_t==n) k=0;
else {
for(i=0;i<n;i++)
	{
	if(a[i]==1) v_o++;
	v_t=i+1-v_o;

	t=t_o-v_o+v_t;

	//m_o=i+1; m_t=n-m_o;

	//printf("%d %d %d\n",m_o,m_t,t);

	if(t<k) k=t;

	}    }
printf("%d\n",k);
return 0;
}
