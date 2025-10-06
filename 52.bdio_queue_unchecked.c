//http://algo.codemarshal.org/contests/bdoi2016mirror/problems/A

#include <stdio.h>
#include <map>
using namespace std;

int main()
{
int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{
int i,c; scanf("%d",&c); //commands koyta ase........
int change=0,start=0,end=0;
	int k,po,limit,j,storage,r;

map <int,int> pos;
map <int,int> id_pos;

printf("Case %d:\n",p+1);
for(i=0;i<c;i++)
{
int t=0,id=0; scanf("%d",&t);
char com[2];

//start a value thakbe, but end e value thakbe na.....
if(t==1) //enters
	{
	scanf("%s %d",&com,&id);
	if(com[0]=='B')
		{
		pos[end]=id;

		if(start>end) id_pos[id]=end+start+change-c;
		else id_pos[id]=end;
		end++;
		if(end==c) end=0;
		}
	else
		{
		start--;
		if(start==-1) start=c-1;
		pos[start]=id; change++;
		id_pos[id]=0-change;
		}
	}
else if(t==2)
	{
	scanf("%s",&com);
	if(com[0]=='B')
		{
		end--;
		if(end==-1) end=c-1;
		pos[end]=0;
		}
	else
		{
		pos[start]=0;
		start++; change--;
		if(start==c) start=0;
		}
	}
else
	{
	scanf("%s",&com);
	if(com[0]=='D')
		{
		scanf("%d",&po);
		k=(start+po-1) % c;

		printf("%d\n",pos[k]);
		}
	else
		{
		scanf("%d",&id);
		printf("%d\n",id_pos[id]+change+1);
		}
	}

}

}
return 0;
}
