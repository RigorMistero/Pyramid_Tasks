#include <iostream>
#include <string>

int calculate_level(int index);
void print_element_info(int* arr, int index);
void print_pyramid(int* arr, int size);
void print_array(int* arr, int size);
void pyramid_navigation(int* arr, int size);

int main(int argc, char** argv)
{
    int arr1[] = { 1, 3, 6, 5, 9, 8 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    print_array(arr1, size1);
    std::cout << "Pyramid:" << std::endl;
    print_pyramid(arr1, size1);
    pyramid_navigation(arr1, size1);

    std::cout << "\n" << std::string(50, '=') << std::endl;

    int arr2[] = { 94, 67, 18, 44, 55, 12, 6, 42 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    print_array(arr2, size2);
    std::cout << "Pyramid:" << std::endl;
    print_pyramid(arr2, size2);
    pyramid_navigation(arr2, size2);

    std::cout << "\n" << std::string(50, '=') << std::endl;

    int arr3[] = { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
      
    print_array(arr3, size3);
    std::cout << "Pyramid:" << std::endl;
    print_pyramid(arr3, size3);
    pyramid_navigation(arr3, size3);

    return EXIT_SUCCESS;
}

int calculate_level(int index)
{
    if (index == 0) return 0;

    int level = 0;
    int temp = index + 1;
    while (temp > 1)
    {
        temp /= 2;
        level++;
    }
    return level;
}

void print_element_info(int* arr, int index)
{
    if (index == 0)
    {
        std::cout << "0 root " << arr[0];
        return;
    }

    int parent_index = (index - 1) / 2;
    int level = calculate_level(index);

    if (index % 2 == 1)
    {
        std::cout << level << " left(" << arr[parent_index] << ") " << arr[index];
    }
    else
    {
        std::cout << level << " right(" << arr[parent_index] << ") " << arr[index];
    }
}

void print_pyramid(int* arr, int size)
{
    if (size == 0) return;

    for (int i = 0; i < size; i++)
    {
        print_element_info(arr, i);
        std::cout << std::endl;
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

void pyramid_navigation(int* arr, int size)
{
    if (size == 0) {
        std::cout << "Empty pyramid!" << std::endl;
        return;
    }

    int current_index = 0;
    std::string command;

    std::cout << "\n=== Pyramid navigation ===" << std::endl;

    while (true)
    {
        std::cout << "You are here: ";
        print_element_info(arr, current_index);
        std::cout << std::endl;

        std::cout << "Enter command (up/left/right/exit): ";
        std::cin >> command;

        if (command == "exit")
        {
            std::cout << "Exiting." << std::endl;
            break;
        }
        else if (command == "up")
        {
            // Переход к родителю
            if (current_index == 0)
            {
                std::cout << "Error! No parent." << std::endl;
            }
            else
            {
                current_index = (current_index - 1) / 2;
                std::cout << "Ok" << std::endl;
            }
        }
        else if (command == "left")
        {
            // Переход к левому потомку
            int left_child_index = 2 * current_index + 1;
            if (left_child_index >= size)
            {
                std::cout << "Error! No left child." << std::endl;
            }
            else
            {
                current_index = left_child_index;
                std::cout << "Ok" << std::endl;
            }
        }
        else if (command == "right")
        {
            
            int right_child_index = 2 * current_index + 2;
            if (right_child_index >= size)
            {
                std::cout << "Error! No right child." << std::endl;
            }
            else
            {
                current_index = right_child_index;
                std::cout << "Ok" << std::endl;
            }
        }
        else
        {
            std::cout << "Unknown command! Use one of: up, left, right, exit" << std::endl;
        }

        std::cout << std::endl;
    }
}