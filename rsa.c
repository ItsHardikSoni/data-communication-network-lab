#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

long int p, q, n, t, e[100], d[100], temp[100], m[100], en[100];
int pair_count = 0;
char msg[100];

int prime(long int);
void ce(void);
long int cd(long int);
void encrypt(void);
void decrypt(void);

int main(void) {
  printf("\n Enter first prime number \n");
  if (scanf("%ld", &p) != 1 || prime(p) == 0) {
    printf("\n Wrong input\n");
    return 1;
  }
  printf("\n Enter another prime number \n");
  if (scanf("%ld", &q) != 1 || prime(q) == 0 || p == q) {
    printf("\n Wrong Input \n");
    return 1;
  }
  printf("\n Enter message \n");
  if (scanf("%99s", msg) != 1) {
    printf("\n Wrong Input \n");
    return 1;
  }
  for (size_t idx = 0; msg[idx] != '\0'; idx++) {
    m[idx] = msg[idx];
  }
  n = p * q;
  t = (p - 1) * (q - 1);
  ce();
  if (pair_count == 0) {
    printf("\n No valid (e, d) pairs found for these primes.\n");
    return 1;
  }
  printf("\n Possible Value of E and D are \n");
  for (int idx = 0; idx < pair_count; idx++) {
    printf("\n %ld \t %ld", e[idx], d[idx]);
  }
  encrypt();
  decrypt();
  printf("\n");
  return 0;
}

int prime(long int pr) {
  if (pr < 2) {
    return 0;
  }
  long int limit = (long int)sqrt((double)pr);
  for (long int idx = 2; idx <= limit; idx++) {
    if (pr % idx == 0) {
      return 0;
    }
  }
  return 1;
}

void ce(void) {
  pair_count = 0;
  for (long int idx = 2; idx < t; idx++) {
    if (t % idx == 0) {
      continue;
    }
    if (prime(idx) == 1 && idx != p && idx != q) {
      long int d_val = cd(idx);
      if (d_val > 0) {
        e[pair_count] = idx;
        d[pair_count] = d_val;
        pair_count++;
      }
      if (pair_count == 99) {
        break;
      }
    }
  }
}

long int cd(long int x) {
  if (x <= 1) {
    return -1;
  }
  long int k = 1;
  for (long int tries = 0; tries < x; tries++) {
    k = k + t;
    if (k % x == 0) {
      return (k / x);
    }
  }
  return -1;
}

void encrypt(void) {
  long int key = e[0];
  size_t len = strlen(msg);
  size_t idx = 0;
  while (idx != len) {
    long int pt = m[idx] - 96;
    long int k = 1;
    for (long int exp_idx = 0; exp_idx < key; exp_idx++) {
      k = (k * pt) % n;
    }
    temp[idx] = k;
    en[idx] = k + 96;
    idx++;
  }
  en[idx] = -1;
  printf("\n The encrypted message is \n");
  for (size_t out_idx = 0; en[out_idx] != -1; out_idx++) {
    printf("%c", (int)en[out_idx]);
  }
}

void decrypt(void) {
  long int key = d[0];
  size_t idx = 0;
  while (en[idx] != -1) {
    long int ct = temp[idx];
    long int k = 1;
    for (long int exp_idx = 0; exp_idx < key; exp_idx++) {
      k = (k * ct) % n;
    }
    m[idx] = k + 96;
    idx++;
  }
  m[idx] = -1;
  printf("\n The decrypted message is \n");
  for (size_t out_idx = 0; m[out_idx] != -1; out_idx++) {
    printf("%c", (int)m[out_idx]);
  }
}
