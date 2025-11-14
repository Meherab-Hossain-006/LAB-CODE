#include <stdio.h>
int main(){int a,b,i,j;scanf("%d%d",&a,&b);for(i=a;i<=b;i++){int f=1;for(j=2;j<i;j++)if(i%j==0)f=0;if(f&&i>1)printf("%d ",i);}return 0;}