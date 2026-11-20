#include <iostream>
using namespace std;

// 冒泡排序算法
//时间复杂度为O(n^2)，空间复杂度为O(1)
void bubbleSort()
{
    int n;
    int arr[100];
    cout << "请输入排序长度n: " << endl;
    cin >> n;
    cout << "请输入" << n << "个整数: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int j = n - 1; j > 0; j--)
    {
        for (int i = 0; i < j; i++)
        {
            // 升序
            if (arr[i] > arr[i + 1])
            {
                // 交换
                // int temp = arr[i];
                // arr[i] = arr[i+1];
                // arr[i+1] = temp;
                swap(arr[i], arr[i + 1]);
            }
        }
    }

    cout << "排序后的数组为: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

// 选择排序算法
//时间复杂度为O(n^2)，空间复杂度为O(1)
void selectionSort()
{
    int n;
    int arr[100];
    cout << "请输入排序长度n: " << endl;
    cin >> n;
    cout << "请输入" << n << "个整数: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int j = 0; j < n - 1; j++)
    {
        int minIndex = j;
        for (int i = j + 1; i < n; i++)
        {
            if (arr[i] < arr[minIndex])
            {
                minIndex = i;
            }
        }
        swap(arr[j], arr[minIndex]);
    }

    cout << "排序后的数组为: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

// 插入排序算法
//时间复杂度为O(n^2)，空间复杂度为O(1)
void insertionSort()
{
    int n;
    int arr[100];
    cout << "请输入排序长度n: " << endl;
    cin >> n;
    cout << "请输入" << n << "个整数: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int j = 1; j < n; j++)
    {
        int key = arr[j];
        int i = j - 1;
        while (i >= 0 && arr[i] > key)
        {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
    }

    cout << "排序后的数组为: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}



int main()
{
    int choice;
    cout << "请选择排序算法: " << endl;
    cout << "1. 冒泡排序" << endl;
    cout << "2. 选择排序" << endl;
    cout << "3. 插入排序" << endl;
    cin >> choice;

    switch (choice)
    {
    case 1:
        bubbleSort();
        break;
    case 2:
        selectionSort();
        break;
    case 3:
        insertionSort();
        break;
    default:
        cout << "无效选择!" << endl;
        break;
    }

    return 0;
}