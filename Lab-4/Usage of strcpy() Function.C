#include <stdio.h>
#include <string.h>
int main() {
char src[100];
char dest[100];
scanf("%[^\n]", src);
strcpy(dest, src);
printf("%s\n", dest);
return 0;
}
