#include <stdio.h>

int Juego()
{
    //Tablero del jugador con distribucion fija
    int Jugador [12][12] = 
    {
        {0,0,0,0,0,0,0,0,0,0,2,0},
        {0,0,0,0,0,0,0,0,0,0,2,0},
        {0,0,2,2,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {3,3,3,0,0,0,0,0,0,0,3,0},
        {0,0,0,0,0,0,0,0,0,0,3,0},
        {0,0,0,0,0,0,0,0,0,0,3,0},
        {0,0,0,0,4,4,4,4,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {0,2,2,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
    };

    //Tablero rival
    int Rival [12][12] = 
    {
        {0,4,0,0,0,0,0,0,0,0,0,0},
        {0,4,0,0,0,0,0,0,0,0,2,0},
        {0,4,0,0,0,0,0,0,0,0,2,0},
        {0,4,0,0,0,3,3,3,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,3,0,0,0,0,0,0,0,0},
        {0,0,0,3,0,0,0,0,0,0,0,0},
        {0,0,0,3,0,2,2,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,2,2,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0},
    };

    printf ("\n TABLERO JUGADOR \n");
    for (int i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            printf("%d ", Jugador[i][j]);
        }
        printf ("\n");
    }

    printf ("\n TABLERO RIVAL \n");
    for (int i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            printf("%d ", Rival[i][j]);
        }
        printf ("\n");
    }
    return 0;
}
//Menu
int main(){
    int eleccion = 0;

    while (eleccion != 3)
    {
        printf ("\n HUNDIR LA FLOTA \n");
        printf ("1. Jugar \n");
        printf ("2. Ver mejores puntuaciones \n");
        printf ("3. Salir \n");
        printf ("Selecciona una opcion: ");

        scanf ("%d", &eleccion);

        if (eleccion == 1)
        {
            Juego();
        } else if (eleccion == 2)
        {
            printf ("\n Esta opcion esta en desarrollo \n");
        } else if (eleccion == 3)
        {
            printf ("\n Saliendo... ¡Gracias por jugar!");
        } else 
        {
            printf ("\n Opcion no valida, la eleccion debe ser 1, 2 o 3. \n");
        }
    }

    return 0;
}
