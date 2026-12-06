#include <stdio.h>
#include <math.h>
int is_prime(int n) {
if (n <= 1) return 0;
for (int i = 2; i <= sqrt(n); i++) {
if (n % i == 0) return 0;
}
return 1;
}
int is_armstrong(int n) {
int digits = 0, sum = 0;
if (n == 0) return 1;
if (n < 0) return 0;
for (int t = n; t > 0; t /= 10)
digits++;
for (int t = n; t > 0; t /= 10)
sum += (int)round(pow(t % 10, digits));
return sum == n;
}
int main() {
int n;
scanf("%d", &n);
if (is_prime(n))
printf("%d is prime\n", n);
else
printf("%d is not prime\n", n);
if (is_armstrong(n))
printf("%d is Armstrong\n", n);
else
printf("%d is not Armstrong\n", n);
return 0;
}
