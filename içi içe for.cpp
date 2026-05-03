// iç içe for döngüsü nasýl çalýþýr

#include <stdio.h>

int main(){
	int i,j;
	for (i=0;i<10;i++)
	{
		for(j=0;j<10;j++)
		{
			printf("i degeri = %d - j degeri = %d \n",i,j);
		}
	}
}
