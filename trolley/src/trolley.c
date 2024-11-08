#include <stdio.h>
int main() {
    long long int cost1,cost2;
    int costs_read, costs_read2;
    while (1) {
   	 printf("Please enter the cost of going left: ");
   	 costs_read = scanf ("%lld", &cost1);
   	 if ( costs_read == EOF ) {
        	printf ("Terminating");
       		return 0;
   	 }
   	 if ( costs_read == 0 ) {
        	printf ("Terminating\n");
       		return 1;
	 }
   	 printf("Please enter the cost of going right: ");
   	 costs_read2 = scanf ("%lld", &cost2);
   	 if (costs_read2 == EOF || costs_read2 == 0){
       		 printf ("No right cost provided.\n");
       		 return 1;
   	 }
   	 if (cost1<=cost2)
            printf("Go left.\n");
   	 else 
            printf("Go right.\n");
    }
}

