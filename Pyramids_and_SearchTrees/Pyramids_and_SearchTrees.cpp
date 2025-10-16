#include <iostream>

void print_pyramid(int* arr, int size);
void print_array(int* arr, int size);

int main(int argc, char** argv) 
{
    int arr1[] = { 1, 3, 6, 5, 9, 8 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    std::cout << "Test 1:" << std::endl;
    print_array(arr1, size1);
    print_pyramid(arr1, size1);
    std::cout << std::endl;

    
    int arr2[] = { 94, 67, 18, 44, 55, 12, 6, 42 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    std::cout << "Test 2:" << std::endl;
    print_array(arr2, size2);
    print_pyramid(arr2, size2);

    int arr3[] = { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    std::cout << "Test 3:" << std::endl;
    print_array(arr3, size3);
    print_pyramid(arr3, size3);

    return EXIT_SUCCESS;
}

void print_pyramid(int* arr, int size)
{
    if (size == 0) return;

    std::cout << "0 root " << arr[0] << std::endl;

    for (int i = 1; i < size; i++)
    {
        int parent_index = (i - 1) / 2;
        int level = 0;
        int temp = i + 1;


        while (temp > 1)
        {
            temp /= 2;
            level++;
        }


        if (i % 2 == 1)
        {
            std::cout << level << " left(" << arr[parent_index] << ") " << arr[i] << std::endl;
        }
        else
        {
            std::cout << level << " right(" << arr[parent_index] << ") " << arr[i] << std::endl;
        }
    }
}

void print_array(int* arr, int size)
{
    std::cout << "Original array: ";
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i];
        if (i < size - 1) std::cout << " ";
    }
    std::cout << std::endl;
}
