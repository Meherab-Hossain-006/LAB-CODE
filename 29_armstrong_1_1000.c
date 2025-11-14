#include <stdio.h>
int main(){int n;for(n=1;n<=1000;n++){int t=n,s=0,r;while(t){r=t%10;s+=r*r*r;t/=10;}if(s==n)printf("%d ",n);}return 0;}