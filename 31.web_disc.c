//http://lightoj.com/volume_showproblem.php?problem=1113

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{
char a[10000][50];
char co[4][15]={"QUIT","BACK","VISIT","FORWARD"};

char d[50];
int i,f=0,b=0,j=1;

printf("Case %d:\n",p+1);
for(i=0;;)
     {
     scanf("%s",&d);
     if(strcmp(d,co[0])==0) break;

     else if(strcmp(d,co[1])==0)
          {
          if(j-2 < 0)     printf("Ignored\n");
          else if(j-2 == 0)
               {
               printf("http://www.lightoj.com/\n");
               b--; f++; j--;
               }
          else
               {
               printf("%s\n",a[j-2]);
               b--; f++; j--;
               }
          }
     else if(strcmp(d,co[2])==0)
          {
          scanf("%s",&a[j]);
          printf("%s\n",a[j]);
          j++; b++; f=0;
          }
     else if(strcmp(d,co[3])==0)
          {
          if(f == 0)     printf("Ignored\n");

          else
               {
               printf("%s\n",a[j]);
               b++; f--; j++;
               }

          }


     }

}

return 0;
}
