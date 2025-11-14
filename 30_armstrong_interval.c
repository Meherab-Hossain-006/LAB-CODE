#include <stdio.h>
int main(){int a,b,i;scanf("%d%d",&a,&b);for(i=a;i<=b;i++){int t=i,s=0,r;while(t){r=t%10;s+=r*r*r;t/=10;}if(s==i)printf("%d ",i);}return 0;}