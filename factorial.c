#include<stdio.h>
void main(){
int n;

printf("Enterthenumberwhosefactorialneedstobefound");
scanf("%d",&n);
 int factorial=fact(n);
printf("%d",factorial);
 	}
	int fact(int n){
		 if(n>0){
		 
			 // printf("%d\n",n*fact(n-1));
	 return n * fact(n-1);
}
	  else{
		  // printf("%d\n",1);
	  	 return 1;
	  }
}