/*
 ============================================================================
 Name        : 26_2_assignment_pointer_swap_code.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

/*
 * 		Q6. Pointer Swap
		Declare three integer variables: x = 10, y = 20, z = 30.
		Create three pointers px, py, pz pointing to them.
		Using only pointer dereferencing (no direct use of x, y, z after declaration):
		Swap the values of x and z.
		Print all three variables before and after the swap.
		Also print the addresses stored in each pointer to conËrm they did not change.
 *
 *
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {

	int x =10;
	int y =20;
	int z =30;

	printf(" values before swap int x:%d int y:%d int z:%d", x,y,z);

	int *px=&x;
	int *py=&y;
	int *pz=&z;
	printf("\n pointer values before swap int x:%d int y:%d int z:%d", *px,*py,*pz);

 //for holding the address while swap
	int temp = *px;
	*px = *py;
	*py = *pz;
	*pz = temp;

	printf("\n pointer values After swap int x:%d int y:%d int z:%d", *px,*py,*pz);

	return 0;
}
