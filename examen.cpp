#include <iostream>

#include <math.h>

#include <iomanip>

using namespace std;

// Declaracion de constantes

const int nPieces = 10;

const int dReference = 40;

int main()
{

    // Declaracion de variableles

    int mediciones_diametro[nPieces] = {};

    int piezas_grandes[nPieces] = {};

    int piezas_pequenas[nPieces] = {};

    int absuluteDiferences[nPieces] = {};

    int averageBig = 0;

    int averageSmall = 0;

    int counter = 0;

    int nBigPieces = 0;

    int nSmallPieces = 0;

    int nCercano = 0;

    int indiceCercano = 0;

    // LLenado del arreglo de diametros

    cout << "Ingrese de diametros en milimetros \n"
         << endl;

    for (int i = 0; i < nPieces; i++)
    {

        cout << "Ingrese Dato numero : " << i + 1 << setw(2) << ": ";

        cin >> mediciones_diametro[i];
    }

    // Clasificacion de elementos

    while (counter < nPieces)
    {

        if (mediciones_diametro[counter] > 50)
        {

            piezas_grandes[nBigPieces] = mediciones_diametro[counter];

            nBigPieces++;
        }

        else
        {

            piezas_pequenas[nSmallPieces] = mediciones_diametro[counter];

            nSmallPieces++;
        }

        counter++;
    }

    counter = 0;

    // Impresion valores iniciales de lo arreglos

    cout << "Valores antes del control de calidad" << endl;

    cout << ".........." << endl;

    cout << "Piezas grandes" << endl;

    for (int i = 0; i < nPieces; i++)
    {

        if (piezas_grandes[i] != 0)
        {

            cout << piezas_grandes[i] << setw(5);
        }
    }

    cout << endl;

    cout << "Piezas pequeñas" << endl;

    for (int i = 0; i < nPieces; i++)
    {

        if (piezas_pequenas[i] != 0)
        {

            cout << piezas_pequenas[i] << setw(5);
        }
    }

    cout << endl;

    // Promedios

    // Promedios Grandes

    for (int i = 0; i < nPieces; i++)
    {

        averageBig += piezas_grandes[i];
    }

    averageBig /= nBigPieces;

    cout << "El promedio de las piezas grande es: " << averageBig << endl;

    // Promedios Menor

    for (int i = 0; i < nPieces; i++)
    {

        averageSmall += piezas_pequenas[i];
    }

    averageSmall /= nSmallPieces;

    cout << "El promedio de las piezas grande es: " << averageSmall << endl;

    // Control Grandes

    for (int i = 0; i < nPieces; i++)
    {

        if (piezas_grandes[i] < averageBig)
        {

            piezas_grandes[i] = 0;
        }
    }

    for (int i = 0; i < nBigPieces; i++)
    {

        if (piezas_grandes[i] == 0)
        {

            counter = i + 1;

            while (counter < nPieces)
            {

                if (piezas_grandes[counter] != 0)
                {

                    piezas_grandes[i] = piezas_grandes[counter];

                    piezas_grandes[counter] = 0;

                    break;
                }

                counter++;
            }
        }
    }

    // Control pequeñas

    for (int i = 0; i < nSmallPieces; i++)
    {

        if (piezas_pequenas[i] < averageSmall)
        {

            piezas_pequenas[i] = 0;
        }
    }

    for (int i = 0; i < nSmallPieces; i++)
    {

        if (piezas_pequenas[i] == 0)
        {

            counter = i + 1;

            while (counter < nSmallPieces)
            {

                if (piezas_pequenas[counter] != 0)
                {

                    piezas_pequenas[i] = piezas_pequenas[counter];

                    piezas_pequenas[counter] = 0;

                    break;
                }

                counter++;
            }
        }
    }

    // Impresion valores finales de lo arreglos

    cout << "Valores despues del control de calidad" << endl;

    cout << ".........." << endl;

    cout << "Piezas grandes" << endl;

    for (int i = 0; i < nBigPieces; i++)
    {

        cout << piezas_grandes[i] << setw(5);
    }

    cout << endl;

    cout << "Piezas pequeñas" << endl;

    for (int i = 0; i < nPieces; i++)
    {

        cout << piezas_pequenas[i] << setw(5);
    }

    // punto 2

    for (int i = 0; i < nSmallPieces; i++)
    {

        absuluteDiferences[i] = abs(piezas_pequenas[i] - 40);
    }
    nCercano = absuluteDiferences[0];
    for (int i = 0; i < nSmallPieces; i++)
    {

        if (absuluteDiferences[i] < nCercano)
        {

            nCercano = absuluteDiferences[i];

            indiceCercano = i;
        }
    }
    cout << endl;

    cout << "el mas cercano a la referencia es: " << piezas_pequenas[indiceCercano] << endl;

    system("pause");

    return 0;
}