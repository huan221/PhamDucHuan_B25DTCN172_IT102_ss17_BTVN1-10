#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char str[100];
	int choice;
	printf("nhap chuoi: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	printf("\n1.chuyen thanh CHU HOA :\n ");
	printf("2. chuyen thanh chu thuong:\n "); 
	printf("nhap lua chon cua ban: ");
	scanf("%d",&choice);
	  if (choice == 1) {
        for (int i = 0; str[i]; i++) {
            str[i] = toupper(str[i]);
        }
        printf("\nChuoi sau khi chuyen thanh CHU HOA: %s", str);
}  
	if else(choice == 2) {
	for(int i = 0 , str[i],i++){
		str[i]=tolower(str[i]);
		
	}
	printf("\nchuoi sau khi chuyen thanh chu thuong la:%s",str);
	
} else {

	printf("\nlua chon khong hop le!");
}
	return 0;
}
	 
 
