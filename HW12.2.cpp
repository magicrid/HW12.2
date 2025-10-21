#include <iostream>
#include <fstream>

int main()
{

    std::ifstream fin("in.txt");
    if (fin.is_open())
    {
        int size{};

        fin >> size;

        int* mass = new int[size];

        for (int i{ 0 }; i < size; i++)
        {
            fin >> mass[i];
        }

        fin.close();

        for (int i{ size - 1 }; i >= 0; i--)
        {
            std::cout << mass[i] << " ";
        }

        delete[] mass;

    }
    else
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }

    return EXIT_SUCCESS;
}