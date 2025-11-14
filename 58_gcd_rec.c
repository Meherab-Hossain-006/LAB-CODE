#include <stdio.h>
int g(int a,int b){return b==0?a:g(b,a%b);}int main(){int a,b;scanf("%d%d",&a,&b);printf("%d",g(a,b));return 0;}