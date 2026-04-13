#include <iostream>
#include <cmath>
#include <algorithm>

template <typename T>
class ArrayProcessor {
private:
    T* arr;
    int size;

public:
    ArrayProcessor(T* inputArr, int n) {
        size = n;
        arr = new T[size];
        for (int i = 0; i < size; i++) {
            arr[i] = inputArr[i];
        }
    }

    ~ArrayProcessor() {
        delete[] arr;
    }

    T findMinAbsolute() {
        if (size == 0) return 0;
        T minAbs = std::abs(arr[0]);
        T result = arr[0];
        for (int i = 1; i < size; i++) {
            if (std::abs(arr[i]) < minAbs) {
                minAbs = std::abs(arr[i]);
                result = arr[i];
            }
        }
        return result;
    }

    T sumAbsAfterFirstZero() {
        T sum = 0;
        bool foundZero = false;
        for (int i = 0; i < size; i++) {
            if (foundZero) {
                sum += std::abs(arr[i]);
            }
            else if (arr[i] == 0) {
                foundZero = true;
            }
        }
        return sum;
    }

    void transformArray() {
        T* temp = new T[size];
        int index = 0;
        for (int i = 0; i < size; i += 2) {
            temp[index++] = arr[i];
        }
        for (int i = 1; i < size; i += 2) {
            temp[index++] = arr[i];
        }
        for (int i = 0; i < size; i++) {
            arr[i] = temp[i];
        }
        delete[] temp;
    }

    void print() {
        for (int i = 0; i < size; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    double data[] = { 3.5, -1.2, 0, 4.4, -0.5, 2.1, -7.0 };
    int n = sizeof(data) / sizeof(data[0]);

    ArrayProcessor<double> obj(data, n);

    std::cout << obj.findMinAbsolute() << std::endl;
    std::cout << obj.sumAbsAfterFirstZero() << std::endl;

    obj.transformArray();
    obj.print();

    return 0;
}