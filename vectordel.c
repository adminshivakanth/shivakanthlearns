 #include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
void disp(int arr[],int size);
 void deleter(int arr[],int index,int size);
int main(int argc, char *argv[]) {
	 //i n p u t elements
	 /* dispaly elements
	   index of element t o b e d e l e t e d 
	    sea r c h t h e el e ment 
		 elem e n t found at index k 
		  up all element  s to one less
		   a[k ]=a[k+1];*/
			int size,i,index;
			 int arr[70];
 		    scanf("%d",&size);
		    printf("size is:%d",size);  
		     
		      while(i<size){
		      	 printf("enter the element at  %d",i);
		      	 scanf("%d",&arr[i++]);
		      }
		     
			  	  disp(arr,size);
			  	   scanf("%d",&index);
			  	    deleter(arr,index,size);
			        
	return 0;
}
 void disp(int arr[],int size){
 	 int i=0;
		     while(i<size){
		     printf("%d",arr[i++]);	 
		     }
		}
		 void deleter(int arr[],int index,int size){
		  int counter=0;
		    for(;counter<size-1;counter++){
			 arr[index]=arr[index+1];
			  
			 }
			  for(counter=index;counter<size-1;counter++){
			 arr[counter]=arr[counter+1];
			  
			 }
			  arr[index+1]=0;
			  disp(arr,size);
		 }