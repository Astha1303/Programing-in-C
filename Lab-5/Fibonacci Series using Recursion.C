#include <stdio.h>
void printFibonacci(int n, int t1, int t2) {
if (n <= 0) return;
printf("%d", t1);
if (n > 1) printf(" ");
printFibonacci(n - 1, t2, t1 + t2);
}
int main() {
int n;
scanf("%d", &n);
printFibonacci(n, 0, 1);
printf("\n");
return 0;
}
