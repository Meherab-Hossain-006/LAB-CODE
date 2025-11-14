#include <stdio.h>
int p(int b,int e){return e==0?1:b*p(b,e-1);}int main(){int b,e;scanf("%d%d",&b,&e);printf("%d",p(b,e));return 0;}