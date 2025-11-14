#include <stdio.h>
int prime(int n){int i;for(i=2;i<n;i++)if(n%i==0)return 0;return n>1;}int main(){int n;scanf("%d",&n);printf(prime(n)?"Prime":"Not Prime");return 0;}