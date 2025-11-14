#include <stdio.h>
#include <string.h>
int main(){char a[100],b[100];gets(a);gets(b);printf(strcmp(a,b)==0?"Equal":"Not Equal");}