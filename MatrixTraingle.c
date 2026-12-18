 #include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]) {
	 int rows,columns;
	 printf("Enter the number of rows and columns");
	  scanf("%d",&rows);
	   scanf("%d",&columns);
	    printf("You entered rows and cols %d %d",rows,columns);
	     int matrix[rows][columns];
	     printf("filing the matrix");
	      int i=0;
	      for(i=0;i<rows;i++){
	      	 int j=0;
	      	 for(j=0;j<columns;j++){
	      	 	 printf("Enter %d rows  %d columns",i,j);
	      	 	  scanf("%d",&matrix[i][j]);
	      	 		}
			   }
			    printf("Lower triangle Matrix");
			     i=0;
					  for(i=0;i<rows;i++){
					  	 int j=0;
					for(j=0;j<columns;j++){
					    if(i < j)printf("	");
						 else printf("%5d",matrix[i][j]);
						  }
						   printf("\n");
					}
					 return 0;
		  }
    