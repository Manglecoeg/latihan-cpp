#include <iostream>
using namespace std;

void resetArray(int arr[], int orig[], int n) {
    for (int i = 0; i < n; i++) arr[i] = orig[i];
}

void printStep(int step, int arr[], int n) {
    cout << "  Step " << step << ": [ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]" << endl;
}

// 1. Bubble Sort (Prints after each outer pass)
void bubbleSort(int arr[], int n) {
    int step = 1;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        printStep(step++, arr, n);
    }
}

// 2. Selection Sort (Prints after placing each minimum)
void selectionSort(int arr[], int n) {
    int step = 1;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
        printStep(step++, arr, n);
    }
}

// 3. Insertion Sort (Prints after inserting each card/element)
void insertionSort(int arr[], int n) {
    int step = 1;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
        printStep(step++, arr, n);
    }
}

// 4. Quick Sort (Prints after each pivot partition)
int quickStep = 1;
void quickSort(int arr[], int low, int high, int n) {
    if (low < high) {
        int pivot = arr[high];
        int i = low - 1;
        for (int j = low; j < high; j++) {
            if (arr[j] < pivot) {
                i++;
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        int temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;

        int pi = i + 1;
        cout << "  (Pivot " << pivot << ")";
        printStep(quickStep++, arr, n);

        quickSort(arr, low, pi - 1, n);
        quickSort(arr, pi + 1, high, n);
    }
}

// 5. Counting Sort (Shows counted buckets, then rebuilds)
void countingSort(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    int count[100] = {0};
    for (int i = 0; i < n; i++) count[arr[i]]++;

    cout << "  Counted buckets: ";
    for (int i = 0; i <= maxVal; i++) {
        if (count[i] > 0) cout << i << "(x" << count[i] << ") ";
    }
    cout << endl;

    int idx = 0;
    for (int i = 0; i <= maxVal; i++) {
        while (count[i] > 0) {
            arr[idx++] = i;
            count[i]--;
        }
    }
    printStep(1, arr, n);
}

// 6. Radix Sort (Prints after sorting each digit place: 1s, 10s...)
void countSortByDigit(int arr[], int n, int exp) {
    int output[50];
    int count[10] = {0};

    for (int i = 0; i < n; i++) count[(arr[i] / exp) % 10]++;
    for (int i = 1; i < 10; i++) count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }
    for (int i = 0; i < n; i++) arr[i] = output[i];
}

void radixSort(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    int step = 1;
    for (int exp = 1; maxVal / exp > 0; exp *= 10) {
        countSortByDigit(arr, n, exp);
        cout << "  (Digit " << exp << "s)";
        printStep(step++, arr, n);
    }
}

// 7. Merge Sort (Prints each time two halves merge back together)
int mergeStep = 1;
void merge(int arr[], int left, int mid, int right, int n) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[50], R[50];

    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    cout << "  (Merged [" << left << ".." << right << "])";
    printStep(mergeStep++, arr, n);
}

void mergeSort(int arr[], int left, int right, int n) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid, n);
        mergeSort(arr, mid + 1, right, n);
        merge(arr, left, mid, right, n);
    }
}

int main() {
    int orig[5] = {64, 25, 12, 92, 11};
    int arr[5];
    int n = 5;

    cout << "START: [ 64 25 12 92 11 ]\n" << endl;

    cout << "=== 1. BUBBLE SORT ===" << endl;
    resetArray(arr, orig, n);
    bubbleSort(arr, n);

    cout << "\n=== 2. SELECTION SORT ===" << endl;
    resetArray(arr, orig, n);
    selectionSort(arr, n);

    cout << "\n=== 3. INSERTION SORT ===" << endl;
    resetArray(arr, orig, n);
    insertionSort(arr, n);

    cout << "\n=== 4. QUICK SORT ===" << endl;
    resetArray(arr, orig, n);
    quickSort(arr, 0, n - 1, n);

    cout << "\n=== 5. COUNTING SORT ===" << endl;
    resetArray(arr, orig, n);
    countingSort(arr, n);

    cout << "\n=== 6. RADIX SORT ===" << endl;
    resetArray(arr, orig, n);
    radixSort(arr, n);

    cout << "\n=== 7. MERGE SORT ===" << endl;
    resetArray(arr, orig, n);
    mergeSort(arr, 0, n - 1, n);

    return 0;
}