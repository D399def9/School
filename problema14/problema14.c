#include <stdio.h>

int main(void) {
    int mese, giorno;

    printf("Inserisci il mese di nascita (1-12): ");
    if (scanf("%d", &mese) != 1) {
        printf("Input non valido.\n");
        return 1;
    }

    printf("Inserisci il giorno di nascita: ");
    if (scanf("%d", &giorno) != 1) {
        printf("Input non valido.\n");
        return 1;
    }

    switch (mese) {
        case 1:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 19)
                printf("Capricorno\n");
            else
                printf("Acquario\n");
            break;
        case 2:
            if (giorno < 1 || giorno > 29)
                printf("Giorno non valido.\n");
            else if (giorno <= 18)
                printf("Acquario\n");
            else
                printf("Pesci\n");
            break;
        case 3:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 20)
                printf("Pesci\n");
            else
                printf("Ariete\n");
            break;
        case 4:
            if (giorno < 1 || giorno > 30)
                printf("Giorno non valido.\n");
            else if (giorno <= 19)
                printf("Ariete\n");
            else
                printf("Toro\n");
            break;
        case 5:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 20)
                printf("Toro\n");
            else
                printf("Gemelli\n");
            break;
        case 6:
            if (giorno < 1 || giorno > 30)
                printf("Giorno non valido.\n");
            else if (giorno <= 20)
                printf("Gemelli\n");
            else
                printf("Cancro\n");
            break;
        case 7:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 22)
                printf("Cancro\n");
            else
                printf("Leone\n");
            break;
        case 8:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 22)
                printf("Leone\n");
            else
                printf("Vergine\n");
            break;
        case 9:
            if (giorno < 1 || giorno > 30)
                printf("Giorno non valido.\n");
            else if (giorno <= 22)
                printf("Vergine\n");
            else
                printf("Bilancia\n");
            break;
        case 10:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 22)
                printf("Bilancia\n");
            else
                printf("Scorpione\n");
            break;
        case 11:
            if (giorno < 1 || giorno > 30)
                printf("Giorno non valido.\n");
            else if (giorno <= 21)
                printf("Scorpione\n");
            else
                printf("Sagittario\n");
            break;
        case 12:
            if (giorno < 1 || giorno > 31)
                printf("Giorno non valido.\n");
            else if (giorno <= 21)
                printf("Sagittario\n");
            else
                printf("Capricorno\n");
            break;
        default:
            printf("Mese non valido.\n");
    }

    return 0;
}
