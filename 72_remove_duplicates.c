#include <stdio.h>
int main(){int n,i,j,k,a[100];scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);k=1;for(i=1;i<n;i++)if(a[i]!=a[k-1])a[k++]=a[i];for(i=0;i<k;i++)printf("%d ",a[i]);return 0;}