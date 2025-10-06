//http://codeforces.com/contest/796/problem/B

#include <stdio.h>
#include <math.h>
#include <map>
using namespace std;

int main()
{
//freopen("input.txt","r",stdin);

int cups,hole,operations,holed=0,h_pos=1;
int x1,x2;
map <int,int> x_pos;
scanf("%d %d %d",&cups,&hole,&operations);

int holes[hole],i,j,k=0;
for(i=0;i<hole;i++) { scanf("%d",&holes[i]); x_pos[holes[i]]=1; }


if(x_pos[1]==1) { printf("1\n"); return 0; }
for(i=0;i<operations;i++)
    {
    scanf("%d %d",&x1,&x2);

    if(holed==1) continue;
    else
        {
        if(h_pos==x1) h_pos=x2;
        else if(h_pos==x2) h_pos=x1;
        else continue;

        if(x_pos[h_pos]==1) holed=1;

        }
    //printf("position:: %d %d\n",x_pos[2],h_pos);
    }
printf("%d\n",h_pos);

return 0;
}
