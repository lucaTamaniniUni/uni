#include <iostream>
#include <fstream>
using namespace std;

struct Pixel
{
    int red;
    int green;
    int blue;
};

Pixel **generate_matrix(int rows, int cols)
{
    Pixel **matrix = new (nothrow) Pixel *[rows];
    if (matrix == NULL)
    {
        exit(1);
    }
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = new (nothrow) Pixel[cols];
        if (matrix[i] == NULL)
        {
            for (int e = 0; e < i; e++)
            {
                delete[] matrix[e];
            }
            delete[] matrix;
        }
    }
    return matrix;
}

void riempiMatrix(Pixel **matrix, int rows, int cols)
{

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            matrix[i][j].red = rand() % 256;
            matrix[i][j].green = rand() % 256;
            matrix[i][j].blue = rand() % 256;
        }
    }
}

void salvaSuFile(Pixel **matrix, int rows, int cols, char *file)
{
    fstream output;
    output.open(file, ios::out);
    if (output.fail())
    {
        exit(1);
    }
    output << rows << " "<<cols << "\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            output << matrix[i][j].red<< " " << matrix[i][j].green<< " " << matrix[i][j].blue<< "  ";
        }
    }
    output.close();
}

int main(int argc, char *argv[])
{

    int rows = 4, cols = 4;
    Pixel **matrice = generate_matrix(rows, cols);
    riempiMatrix(matrice, rows, cols);
    salvaSuFile(matrice, rows, cols, argv[1]);
    for (int i = 0; i < rows; i++)
    {
        delete[] matrice[i];
    }
    delete[] matrice;

    return 0;
}