  int main(int argc, char *argv[]) {
  	int elems[100];
					int numofelems=0;
					 printf("enter the size of the list");
					    int numerator=0;
					  scanf("%d",&numofelems);
					    elems[numofelems];
					   printf("size: %d",numofelems );
					    	float mean=0;
								 int i=0;
					    for(;i<numofelems ;i++){
						 scanf("%d",&elems[i]);
						  printf("%d",elems[i]);
						   numerator=numerator+elems[i];
						   }
						   mean=(float)numerator/numofelems;
						    printf("Mean of elements entered:%f",mean);  
  	  return 0;
  	   
  	    
  	 }