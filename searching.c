


int ukuran[] = {100, 200, 300};
int data[300];
int loop = 100000, target = 30; // target ada di indeks ke-29

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}
