#include <stdio.h>
#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice, i, j, value, position, target, k;
    int sumEven, sumOdd, found, temp, minIndex;
    
    printf("CHUONG TRINH QUAN LY MANG SO NGUYEN\n");
    
    do {
        printf("\n========================================\n");
        printf("MENU CHUC NANG\n");
        printf("========================================\n");
        printf("1. Nhap so luong phan tu va gia tri\n");
        printf("2. In gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong cac so chan va so le\n");
        printf("4. In cac phan tu co index la so chan\n");
        printf("5. Them phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang tang dan (Selection Sort)\n");
        printf("8. Kiem tra su ton tai cua phan tu (Binary Search)\n");
        printf("9. In cac phan tu lon hon hoac bang k\n");
        printf("10. In mang: so duong truoc, so am sau (giu nguyen thu tu)\n");
        printf("0. Thoat chuong trinh\n");
        printf("========================================\n");
        printf("Nhap lua chon cua ban(0 -> 10): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu (1-%d): ", MAX_SIZE);
                scanf("%d", &n);
                
                if (n < 1 || n > MAX_SIZE) {
                    printf("So luong phan tu khong hop le!\n");
                    n = 0;
                } else {
                    printf("Nhap gia tri cho cac phan tu:\n");
                    for (i = 0; i < n; i++) {
                        printf("Phan tu thu %d: ", i + 1);
                        scanf("%d", &arr[i]);
                    }
                    printf("Da nhap thanh cong %d phan tu!\n", n);
                }
                break;
                
            case 2:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
                
            case 3:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    sumEven = 0;
                    sumOdd = 0;
                    int hasEven = 0, hasOdd = 0;
                    
                    for (i = 0; i < n; i++) {
                        if (arr[i] % 2 == 0) {
                            sumEven += arr[i];
                            hasEven = 1;
                        } else {
                            sumOdd += arr[i];
                            hasOdd = 1;
                        }
                    }
                    
                    if (hasEven) {
                        printf("Tong cac so chan trong mang: %d\n", sumEven);
                    } else {
                        printf("Khong co so chan nao trong mang\n");
                    }
                    
                    if (hasOdd) {
                        printf("Tong cac so le trong mang: %d\n", sumOdd);
                    } else {
                        printf("Khong co so le nao trong mang\n");
                    }
                }
                break;
                
            case 4:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Cac phan tu co index chan: ");
                    int hasEvenIndex = 0;
                    
                    for (i = 0; i < n; i += 2) {
                        printf("%d ", arr[i]);
                        hasEvenIndex = 1;
                    }
                    
                    if (!hasEvenIndex) {
                        printf("Khong co phan tu nao co index chan");
                    }
                    printf("\n");
                }
                break;
                
            case 5:
                if (n >= MAX_SIZE) {
                    printf("Mang da day, khong the them phan tu moi!\n");
                } else {
                    printf("Nhap gia tri phan tu moi: ");
                    scanf("%d", &value);
                    
                    for (i = n; i > 0; i--) {
                        arr[i] = arr[i - 1];
                    }
                    
                    arr[0] = value;
                    n++;
                    printf("Da them phan tu %d vao dau mang\n", value);
                }
                break;
                
            case 6:
                if (n == 0) {
                    printf("Mang rong, khong the xoa!\n");
                } else {
                    printf("Nhap vi tri muon xoa (1-%d): ", n);
                    scanf("%d", &position);
                    
                    if (position < 1 || position > n) {
                        printf("Vi tri khong hop le!\n");
                    } else {
                        int deletedValue = arr[position - 1];
                        
                        for (i = position - 1; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        
                        n--;
                        printf("Da xoa phan tu %d tai vi tri %d\n", deletedValue, position);
                    }
                }
                break;
                
            case 7:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    for (i = 0; i < n - 1; i++) {
                        minIndex = i;
                        for (j = i + 1; j < n; j++) {
                            if (arr[j] < arr[minIndex]) {
                                minIndex = j;
                            }
                        }
                        
                        if (minIndex != i) {
                            temp = arr[i];
                            arr[i] = arr[minIndex];
                            arr[minIndex] = temp;
                        }
                    }
                    printf("Da sap xep mang tang dan thanh cong!\n");
                    printf("Mang sau khi sap xep: ");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
                
            case 8:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int isSorted = 1;
                    for (i = 0; i < n - 1; i++) {
                        if (arr[i] > arr[i + 1]) {
                            isSorted = 0;
                            break;
                        }
                    }
                    
                    if (!isSorted) {
                        printf("Canh bao: Mang chua duoc sap xep tang dan.\n");
                        printf("Can sap xep truoc khi su dung Binary Search.\n");
                    } else {
                        printf("Nhap gia tri can tim: ");
                        scanf("%d", &target);
                        
                        int left = 0, right = n - 1;
                        found = 0;
                        
                        while (left <= right) {
                            int mid = left + (right - left) / 2;
                            
                            if (arr[mid] == target) {
                                found = 1;
                                printf("Tim thay gia tri %d tai vi tri %d\n", target, mid + 1);
                                break;
                            } else if (arr[mid] < target) {
                                left = mid + 1;
                            } else {
                                right = mid - 1;
                            }
                        }
                        
                        if (!found) {
                            printf("Khong tim thay gia tri %d trong mang\n", target);
                        }
                    }
                }
                break;
                
            case 9:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri k: ");
                    scanf("%d", &k);
                    
                    printf("Cac phan tu lon hon hoac bang %d: ", k);
                    int foundGreater = 0;
                    
                    for (i = 0; i < n; i++) {
                        if (arr[i] >= k) {
                            printf("%d ", arr[i]);
                            foundGreater = 1;
                        }
                    }
                    
                    if (!foundGreater) {
                        printf("Khong co phan tu nao lon hon hoac bang %d", k);
                    }
                    printf("\n");
                }
                break;
                
            case 10:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Mang ban dau: ");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                    
                    printf("Mang sau khi sap xep (duong truoc, am sau): ");
                    
                    for (i = 0; i < n; i++) {
                        if (arr[i] >= 0) {
                            printf("%d ", arr[i]);
                        }
                    }
                    
                    for (i = 0; i < n; i++) {
                        if (arr[i] < 0) {
                            printf("%d ", arr[i]);
                        }
                    }
                    printf("\n");
                }
                break;
                
            case 0:
                printf("Cam on ban da su dung chuong trinh! Tam biet!\n");
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon tu 0 den 10.\n");
        }
        
        if (choice != 0) {
            printf("\nNhan Enter de tiep tuc...");
            getchar(); 
            getchar(); 
        }
        
    } while (choice != 0);
    
    return 0;
}
