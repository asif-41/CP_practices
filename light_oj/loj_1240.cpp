#include <bits/stdc++.h>

struct point
{
double x,y,z;
};

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
point a,b,p,ba,bp,ap;
double apv,bpv,bav,thetaA,thetaB,k_ba_bp,k_ba_ap,ans=-1;

scanf("%lf %lf %lf",&a.x,&a.y,&a.z);
scanf("%lf %lf %lf",&b.x,&b.y,&b.z);
scanf("%lf %lf %lf",&p.x,&p.y,&p.z);

//printf("a %lf %lf %lf\n",a.x,a.y,a.z);
//printf("b %lf %lf %lf\n",b.x,b.y,b.z);
//printf("c %lf %lf %lf\n",p.x,p.y,p.z);

//ba vector
ba.x=a.x-b.x;
ba.y=a.y-b.y;
ba.z=a.z-b.z;

//bp vector
bp.x=p.x-b.x;
bp.y=p.y-b.y;
bp.z=p.z-b.z;

//ap vector
ap.x=p.x-a.x;
ap.y=p.y-a.y;
ap.z=p.z-a.z;


//cross product
k_ba_bp=ba.x*bp.x + ba.y*bp.y + ba.z*bp.z;
k_ba_ap=ba.x*ap.x + ba.y*ap.y + ba.z*ap.z;

//length^2
bpv=bp.x*bp.x + bp.y*bp.y + bp.z*bp.z;
bav=ba.x*ba.x + ba.y*ba.y + ba.z*ba.z;
apv=ap.x*ap.x + ap.y*ap.y + ap.z*ap.z;

if(a.x==b.x && a.y==b.y && a.z==b.z) ans=sqrt(bp.x*bp.x + bp.y*bp.y + bp.z*bp.z);
else if((a.x==p.x && a.y==p.y && a.z==p.z) || (b.x==p.x && b.y==p.y && b.z==p.z)) ans=0;
else {
     thetaB=acos( k_ba_bp / sqrt( bpv*bav ));
     thetaA=acos( k_ba_ap / sqrt( apv*bav ));

     //printf("thetaA %lf thetaB %lf \n",thetaA,thetaB);
     //printf("thetaA %lf thetaB %lf \n",cos(thetaA),cos(thetaB));

     if((cos(thetaA)>=0 && cos(thetaB)>=0) || (cos(thetaA)<=0 && cos(thetaB)<=0)) //baire
        {
            ans=sqrt(apv);
            if(sqrt(bpv) < ans) ans=sqrt(bpv);
        }  //vitore
     else ans=sin(thetaB) * sqrt(bpv);
     }

//printf("%lf\n",k);
//printf("ba : %lf %lf %lf\n",ba.x,ba.y,ba.z);
//printf("bp : %lf %lf %lf\n",bp.x,bp.y,bp.z);

printf("Case %d: %0.10lf\n",q,ans);
}
return 0;
}
