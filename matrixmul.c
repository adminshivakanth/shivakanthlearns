#include<Stdio.h>

  int main(){
 
 int a[3][3],b[3][3],c[3][3];
  int i,j,k,l,m,n;
//populatet he matrix
 for(i=0;i<3;i++){
 	 for(j=0;j<3;j++){
 	 	 scanf("%d",&a[i][j]);
 	 	  
	  }
 }
   for(i=0;i<3;i++){
 	 for(j=0;j<3;j++){
 	 	 scanf("%d",&b[i][j]);
 	 	  
	  }
 }    
  
  //display in matrix form 
   for(i=0;i<3;i++){
 	 for(j=0;j<3;j++){
 	 	 printf("%d\t",a[i][j]);
 	 	  
	  }
	   printf("\n"); 
 }  
    //display in matrix form 
   for(i=0;i<3;i++){
 	 for(j=0;j<3;j++){
 	 	 printf("%d\t",b[i][j]);
 	 	  
	  }
	   printf("\n"); 
 }
 
  matrixmul(a,b,c);
 for(i=0;i<3;i++){
 	 for(j=0;j<3;j++){
 	 	 printf("%d\t",c[i][j]);
 	 	  
	  }
	   printf("\n"); 
 }   
  return 0;  
}
 
  
   void matrixmul(int a[][3],int b[][3],int c[][3]){
   	 int i;
   	 for(i=0;i<3;++i){
   	 	 int j;
		for(j=0;j<3;++j){
c[i][j]=0;
 int ip;
for(ip=0;ip<3;++ip){
c[i][j]=c[i][j]+a[i][ip]*b[ip][j];
}
   }
}
} 