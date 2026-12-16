// Aufgabe 9.2 — Höchstens 100 Verbindungen
// Übersetzen: make        Starten: ./verbindungen
#include <semaphore.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct { int nr; } request_t;
typedef struct { int dummy; } conn_t;

// Ersatz für die Datenbank: Der Verbindungsaufbau scheitert gelegentlich.
conn_t *db_connect(void) {
    if (rand() % 50 == 0)
        return NULL;
    return malloc(sizeof(conn_t));
}
int  db_query(conn_t *c, request_t *r) { (void)c; (void)r; return 0; }
void db_close(conn_t *c) { free(c); }

sem_t permits;

int handle_request(request_t *r) {
    sem_wait(&permits);
    conn_t *c = db_connect();
    if (c == NULL)
        return -1;
    int rc = db_query(c, r);
    db_close(c);
    sem_post(&permits);
    return rc;
}

int main(void) {
    sem_init(&permits, 0, 100);
    for (int i = 1; i <= 20000; i++) {
        request_t r = { i };
        handle_request(&r);
        if (i % 1000 == 0)
            printf("%d Requests bearbeitet\n", i);
    }
    printf("Fertig.\n");
    return 0;
}
