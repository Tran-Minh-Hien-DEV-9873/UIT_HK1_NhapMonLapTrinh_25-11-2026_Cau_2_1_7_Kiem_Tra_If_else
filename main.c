#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	// Câu 7:--------------------------------------------------------------------------------------------- 
	    int nien; 
	    
	    printf("Nhap Nien vao : ");
	    scanf("%d", &nien);
	  
		if (nien % 400 == 0)
	    {
	        printf("Nam co 29 ngay");
	    }
	    else 
	    {
	    	if (nien % 100 == 0)
		    {
		        printf("Nam co 28 ngay");
		    }
		    else
		    {
		    	if (nien % 4 == 0)
			    {
			        printf("Nam co 29 ngay");
			    }
			    else
			    {
			    	printf("Nam co 28 ngay");
				}
		    }
		}	    
	return 0;
}
