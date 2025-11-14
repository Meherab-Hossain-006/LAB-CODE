#include <stdio.h>
int main(){int a,b,A,B;scanf("%d%d",&a,&b);A=a;B=b;while(a!=b){if(a>b)a-=b;else b-=a;}printf("%d",A*B/a);}