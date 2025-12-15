#include<stdio.h>

int main(){
	int i,j,k,l;
	int second = 0;
	int max = 0;
	scanf("%d/%d/%d/%d",&i,&j,&k,&l);
	
	max =((max>i)?max:i);
	max =((max>j)?max:j);
	max =((max>k)?max:k);
	max =((max>l)?max:l);
	
	second = (i < max) ? i : second;
    second = (j < max && j > second) ? j : second;
    second = (k < max && k > second) ? k : second;
    second = (l < max && l > second) ? l : second;
    
	printf("%d\n",max);
	printf("%d",second);

	
	
	return 0;
}
