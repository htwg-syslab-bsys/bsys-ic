// Aufgabe 9.1 — Einspurige Baustelle
// Übersetzen: make        Starten: ./baustelle
#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

pthread_mutex_t m     = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t  freiA = PTHREAD_COND_INITIALIZER;   // hier warten Autos aus Richtung A
pthread_cond_t  freiB = PTHREAD_COND_INITIALIZER;   // hier warten Autos aus Richtung B
int countA = 0;     // Autos aus Richtung A in der Baustelle
int countB = 0;     // Autos aus Richtung B in der Baustelle

void einfahrt_A(void) {
    // Ihr Code
}

void ausfahrt_A(void) {
    // Ihr Code
}

void einfahrt_B(void) {
    // Ihr Code
}

void ausfahrt_B(void) {
    // Ihr Code
}

void *auto_A(void *arg) {
    einfahrt_A();
    printf("A%ld ist in der Baustelle\n", (long)arg);
    sleep(1);
    printf("A%ld fährt aus\n", (long)arg);
    ausfahrt_A();
    return NULL;
}

void *auto_B(void *arg) {
    einfahrt_B();
    printf("B%ld ist in der Baustelle\n", (long)arg);
    sleep(2);
    printf("B%ld fährt aus\n", (long)arg);
    ausfahrt_B();
    return NULL;
}

int main(void) {
    pthread_t b, a[3];
    pthread_create(&b, NULL, auto_B, (void *)1L);        // ein B-Auto fährt ein
    sleep(1);
    for (long i = 0; i < 3; i++)                         // drei A-Autos kommen dazu
        pthread_create(&a[i], NULL, auto_A, (void *)(i + 1));
    pthread_join(b, NULL);
    for (int i = 0; i < 3; i++)
        pthread_join(a[i], NULL);
    printf("Alle Autos sind durch.\n");
    return 0;
}
