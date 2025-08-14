#include <stdio.h>

void dao_nguoc_chuoi(char arr[]) {
    int left = 0;
    int right = 0;
    while (arr[right] != '\0') {
        right++;
    }
    right--;
    while (left < right) {
        char tam = arr[left];
        arr[left] = arr[right];
        arr[right] = tam;
        left++;
        right--;
    }
}

int main() {
    char arr[100];
    printf("Nhap chuoi: ");
    fgets(arr, sizeof(arr), stdin);
    int i = 0;
    while (arr[i] != '\0') {
        if (arr[i] == '\n') {
            arr[i] = '\0';
            break;
        }
        i++;
    }
    dao_nguoc_chuoi(arr);
    printf("Chuoi dao nguoc: %s\n", arr);
    return 0;
}
