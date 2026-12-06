#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	
	
    fgets(src,100,stdin);
	strcpy(dest,src);
	
	printf("%s\n", dest);
	
	return 0;
}
