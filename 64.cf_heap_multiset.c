//http://codeforces.com/contest/681/problem/C

#include <stdio.h>
#include <set>
#include <map>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

multiset <int> ara;
multiset <int>::iterator k;
map <int,int> cm;
map <int,int> cmn;
char cmd[100],cms[3][100]={"insert","getMin","removeMin"};
int i,n,num,ans=0,p,q,r;

scanf("%d",&n);
for(i=0;i<n;i++)
    {
    scanf("%s",cmd);
    if(cmd[0]=='i') //insert
        {
        scanf("%d",&num);
        cm[ans]=0; cmn[ans]=num; ans++;
        ara.insert(num);
        }
    else if(cmd[0]=='g') //get minimum
        {
        scanf("%d",&num);
        p=ara.count(num);

        if(p==0)
            {
            ara.insert(num);
            cm[ans]=0; cmn[ans]=num; ans++;
            }
        k=ara.find(num);
        p=ara.size();
        ara.erase(ara.begin(),k);
        q=ara.size();

        for(;q<p;q++)
            {
            cm[ans]=2; ans++;
            }
        cm[ans]=1; cmn[ans]=num; ans++;
        }
    else    //remove minimum
        {
        p=ara.size();
        if(p==0)
            {
            cm[ans]=0; cmn[ans]=0;
            cm[ans+1]=2;
            ans=ans+2;
            }
        else
            {
            ara.erase(ara.begin());
            cm[ans]=2; ans++;
            }
        }
    }

printf("%d\n",ans);
for(i=0;i<ans;i++)
    {
    printf("%s ",cms[cm[i]]);
    if(cm[i]!=2) printf("%d",cmn[i]);
    printf("\n");
    }
return 0;
}
