#include <stdio.h>
	int tinhhieu(int a, int b){
	int hieu = a - b; 
	return hieu;
	}
	
	int tinhtich(int a , int b){
	int tich = a * b; 
	return tich;
	}
	
	int main (){
		int x , y;
		printf ( "nhap so thu nhat :");
		scanf ("%d",&x);
		printf ( "nhap so thu hai :");
		scanf ("%d",&y);
		
	int hieu = tinhhieu(x, y);
    int tich = tinhtich(x, y);
    
    printf ("hieu cua %d và %d là :%d\n ",x,y,hieu);
	printf ("tich cua %d và %d là :%d\n ",x,y,tich);
		
		
		
		return 0;
		
	}	
