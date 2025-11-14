#include <stdio.h>
void m(int a[],int l,int r){if(l>=r)return;int m0=(l+r)/2; m(a,l,m0); m(a,m0+1,r); int t[200],i=l,j=m0+1,k=0; while(i<=m0&&j<=r)t[k++]=a[i]<a[j]?a[i++]:a[j++]; while(i<=m0)t[k++]=a[i++]; while(j<=r)t[k++]=a[j++]; for(i=l;i<=r;i++)a[i]=t[i-l];}
int main(){int n,i,a[200];scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);m(a,0,n-1);for(i=0;i<n;i++)printf("%d ",a[i]);return 0;}