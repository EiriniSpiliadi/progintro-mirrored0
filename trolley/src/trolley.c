/* File: trolley.c */
/* Author: Eirini Spiliadi*/
/* This program describes the trolley problem, which concerns the decision that the trolley has to make depending on the cost of turning left or right respectively.*/
#include <stdio.h>
int main() {
    long long int cost1,cost2;//cost1 represents the cost of going left, while cost2 represents the cost of going right.
    int costs_read, costs_read2;//costs_read represents the amount of times that the cost of going left was provided by the user, while costs_read2 represents the amount of times 
				//that the right cost was provided by the user.
    while (1) {
   	 printf("Please enter the cost of going left: ");
   	 costs_read = scanf ("%lld", &cost1); //The user provides the left cost to the program.
   	 if ( costs_read == EOF ) {		//If the user has reached the End Of File,
        	printf ("Terminating");		//the program is terminating with the exit code 0.
       		return 0;
   	 }
   	 if ( costs_read == 0 ) {
        	printf ("Terminating\n");	//If the program is provided with a value that does not apply to it,
       		return 1;			//the program is terminating with the exit code 1.
	 }
   	 printf("Please enter the cost of going right: ");
   	 costs_read2 = scanf ("%lld", &cost2); //The user provides the right cost to the program.
   	 if (costs_read2 == EOF || costs_read2 == 0){	
       		 printf ("No right cost provided.\n");	//If the user has reached the End Of File,
       		 return 1;				//the program is terminating with the exit code 1.
   	 }
   	 if (cost1<=cost2)	//If the cost of going left is less than the cost of going right,
            printf("Go left.\n");//the trolley should go left.
   	 else 			//If the cost of going left is more than the cost of going right,
            printf("Go right.\n");//the trolley should go right.
    }
}

