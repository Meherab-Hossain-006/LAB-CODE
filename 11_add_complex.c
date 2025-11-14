#include <stdio.h>
typedef struct{float r,i;}C;int main(){C a,b,s; scanf("%f%f%f%f",&a.r,&a.i,&b.r,&b.i); s.r=a.r+b.r; s.i=a.i+b.i; printf("%f %f",s.r,s.i); return 0;}