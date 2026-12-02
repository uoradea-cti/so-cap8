# Sisteme de Operare – Capitolul 8: Comunicarea interproces prin memorie partajată și sincronizarea prin semafoare

**1.** Modificați exemplul de la memoria partajată, astfel încât sincronizarea să se realizeze cu semafoare.

**2.** Fie două procese care partajează un buffer de o dimensiune finită. Unul dintre ele, producătorul, introduce informații în buffer, iar celălalt, consumatorul, le extrage. Rezolvați problema producător-consumator folosind semafoare și memorie partajată. Rescrieți programul simulând bufferul de dimensiune finită printr-o coadă de mesaje.

**3.** Să se rezolve folosind semafoare și mesaje problema celor cinci filozofi. Rescrieți folosind semafoare și memorie partajată. (Cinci filozofi stau la o masă. Fiecare filozof are o farfurie cu spaghetti. Spaghetele sunt așa de alunecoase încât, pentru a fi mâncate, un filozof trebuie să folosească două furculițe. Între fiecare farfurie există câte o singură furculiță.)

**4.** Să se rezolve problema cititori/scriitori folosind semafoare și memorie partajată. Rescrieți folosind semafoare și fișiere. (Dându-se o bază de date, este acceptabil ca mai multe procese să efectueze citiri în același timp, dar dacă un proces dorește să actualizeze date, niciun alt proces nu poate avea acces la baza de date, nici chiar în citire.)

**5.** Să se rezolve problema bărbierului folosind semafoare și memorie partajată. Rescrieți folosind semafoare și mesaje. (O frizerie are un singur frizer, un scaun de frizer și n scaune pentru clienții care așteaptă. Dacă nu există niciun client, frizerul adoarme. Dacă apare vreun client, el trebuie să îl trezească mai întâi pe frizer. Dacă în timpul tunsului apar alți clienți, ei vor aștepta, dacă există loc pe scaune, sau vor pleca.)

## Compilare și rulare

```bash
cd ex02
gcc -Wall producator_consumator.c -o producator_consumator
./producator_consumator
```

Fiecare schelet are deja `union semun` și funcțiile `P` și `V`. Pe Linux, `union semun` trebuie definită de programator.

Dacă memoria sau semafoarele rămân în sistem după un program oprit forțat: `ipcs -m -s` le arată, `ipcrm -m <shmid>` și `ipcrm -s <semid>` le șterg.
