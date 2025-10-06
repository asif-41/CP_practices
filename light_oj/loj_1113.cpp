#include <stdio.h>
#include <string.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int q,t;
scanf("%d",&t);

for(q=0;q<t;q++)
    {
    int j,start=0,end=0,pos=0;
    char web[100][100],cmd[4][15]={"QUIT","VISIT","FORWARD","BACK"},inp[100],ll[100]={"http://www.lightoj.com/"};

    printf("Case %d:\n",q+1);
    strcpy(web[0],ll);
    for(j=0;;j++)
        {
        scanf("%s",&inp);
        if(strcmp(inp,cmd[0])==0) break;
        else if(strcmp(inp,cmd[1])==0)
            {
            pos++;
            end=pos;
            scanf("%s",&web[pos]);
            printf("%s\n",web[pos]);
            }
        else if(strcmp(inp,cmd[2])==0)
            {
            if(pos==end) { printf("Ignored\n"); continue; }
            pos++;
            printf("%s\n",web[pos]);
            }
        else if(strcmp(inp,cmd[3])==0)
            {
            if(pos==start) { printf("Ignored\n"); continue; }
            pos--;
            printf("%s\n",web[pos]);
            }
        }
    }
return 0;
}
