#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void random(int randome[]);
int summ_array(int randome[]);
void output(int arrayOutput[]);
int sum_odd(int summ, int arrayOdd[]);
int minWert(int arrayOdd[], int MiniWert);
int count_in_limits(int counterLimit, int arrayOdd[]);
int count_non_multiples(int counter_NonMultiples, int arrayOdd[]);
int sumAnnOddStelle(int summOddStelle, int arrayOdd[]);



int main() {
  
  int WeertMini = 0;
  int zufall[20]; 
  int summe = 0;
  int counterLimiter = 0;
  int counterLimiterNonMultiples = 0;
  int summOddStelle1 = 0;
  
random(zufall);
summ_array(zufall);
output(zufall);
sum_odd(summe,zufall);
minWert(zufall,WeertMini);
count_in_limits(counterLimiter,zufall);
count_non_multiples(counterLimiterNonMultiples,zufall);
sumAnnOddStelle(summOddStelle1,zufall);


  
return 0;
}
void random(int randome[]) 
{

  srand(time(NULL));

  for (int i = 0; i < 20; i++) {
    randome[i] = rand() % 31;
    printf("%d", rand() % 31);
  }
}

int summ_array(int randome[]) {

  srand(time(NULL));

  for (int i = 0; i < 20; i++) {
    printf("\nArray%d: %d",i, rand() % 31);
  }

  return 0;
}

void output(int arrayOutput[]) {

  for (int i = 0; i < 20; i++) {
    printf("%d, ", arrayOutput[i]);
  }
}

int sum_odd(int summ, int arrayOdd[]) {
  summ = 0;

  for (int i = 0; i < 20; i++) {

    if (arrayOdd[i] % 2 == 1) {
      summ += arrayOdd[i];
    }
  }

  printf("\nSumme der ungeraden Zahlen: %d", summ);
  return summ;
}

int minWert(int arrayOdd[], int MiniWert) {
  MiniWert = 0;

  for (int i = 0; i < 20; i++) {

    for (int j = 0; j < 20; j++) {
      if (arrayOdd[i] < arrayOdd[j])

        MiniWert = arrayOdd[i];
    }
  }

  return MiniWert;
}

int count_in_limits(int counterLimit, int arrayOdd[]) {
  counterLimit = 0;

  for (int i = 0; i < 20; i++) {

    for (int j = 0; j < 20; j++) {
      if (arrayOdd[i] < 10 && arrayOdd[i] > 20) {
        counterLimit++;
      }
    }
  }

  return counterLimit;
}

int count_non_multiples(int counter_NonMultiples, int arrayOdd[]) {
  counter_NonMultiples = 0;
  for (int i = 0; i < 20; i++) {

    for (int j = 0; j < 20; j++) {

      if (arrayOdd[i] != arrayOdd[j]) {
        counter_NonMultiples++;
      }
    }
  }

  return counter_NonMultiples;
}

int sumAnnOddStelle(int summOddStelle, int arrayOdd[]) {

  for (int i = 0; i < 20; i++) {
    if (i % 2 == 1) {
      summOddStelle += arrayOdd[i];
    }
  }

  return summOddStelle;
}