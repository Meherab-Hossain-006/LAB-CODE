#include <stdio.h>
int main(){ int a,b,c; scanf("%d%d%d",&a,&b,&c); int m=a; if(b>m)m=b; if(c>m)m=c; printf("%d",m); return 0; }