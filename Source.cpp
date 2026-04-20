#include <iostream>

double* create_array(int size)
{
    double* arr = new double[size]();
    return arr;
}

void print(double* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int size;

    std::cout << "Enter array size: ";
    std::cin >> size;

    double* arr = create_array(size);

    std::cout << "Array: ";
    print(arr, size);

    delete[] arr;

    return EXIT_SUCCESS;
}