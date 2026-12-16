# T9 — Code-Rahmen zum Arbeitsblatt

Zwei Rahmen zum Ausprobieren, je einer pro Aufgabe. Die Aufgaben stehen auf dem Arbeitsblatt.

```
make              # beide Programme übersetzen
./baustelle       # Aufgabe 9.1
./verbindungen    # Aufgabe 9.2
```

- `baustelle.c`: Mutex, Condition Variables und Zähler wie auf dem Blatt. Die vier Funktionen sind leer. Zum Ausprobieren brauchen Sie alle vier, Richtung B spiegelbildlich zu A. `main()` startet ein B-Auto und danach drei A-Autos.
- `verbindungen.c`: `handle_request()` wie auf dem Blatt, dazu ein Ersatz für die Datenbank. `main()` schickt 20 000 Requests.

Ein Programm, das hängt, beenden Sie mit Strg-C.
