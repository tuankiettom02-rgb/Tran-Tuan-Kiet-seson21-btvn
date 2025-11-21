#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
    int id;
    char name[50];
    float importPrice;
    float exportPrice;
    int quantity;
} Product;

void inputProduct(Product *p) {
    printf("Nhap ma san pham: ");
    scanf("%d", &p->id);

    printf("Nhap ten san pham: ");
    fflush(stdin);
    fgets(p->name, sizeof(p->name), stdin);
    p->name[strcspn(p->name, "\n")] = 0;

    printf("Gia nhap: ");
    scanf("%f", &p->importPrice);

    printf("Gia ban: ");
    scanf("%f", &p->exportPrice);

    printf("So luong: ");
    scanf("%d", &p->quantity);
}

void printProduct(Product p) {
    printf("%d\t%-20s\t%.2f\t%.2f\t%d\n", p.id, p.name, p.importPrice, p.exportPrice, p.quantity);
}

int findProduct(Product arr[], int n, int id) {
    for (int i = 0; i < n; i++)
        if (arr[i].id == id) return i;
    return -1;
}

int main() {

    Product products[100];
    int n = 0;
    float revenue = 0;
    int choice;

    do {
        printf("\n**************MENU**************");
        printf("\n1. Nhap so luong va thong tin san pham");
        printf("\n2. Hien thi danh sach san pham");
        printf("\n3. Nhap san pham");
        printf("\n4. Cap nhat thong tin san pham");
        printf("\n5. Sap xep san pham theo gia(Tang | Giam)");
        printf("\n6. Tim kiem san pham");
        printf("\n7. Ban san pham");
        printf("\n8. Doanh thu hien tai");
        printf("\n9. Thoat");

        printf("\nNhap lua chon cua ban: ");
        scanf("%d", &choice);

        int id, sl, type;
        int pos; 
        Product temp;
        
        switch(choice) {
        case 1:
            printf("Nhap so luong san pham: ");
            scanf("%d", &n);
            for (int i = 0; i < n; i++) {
                printf("\nNhap san pham thu %d:\n", i + 1);
                inputProduct(&products[i]);
                revenue -= products[i].quantity * products[i].importPrice;
            }
            break;
        case 2:
            printf("\nID\tName\t\t\tGiaNhap\tGiaBan\tSL\n");
            for (int i = 0; i < n; i++)
                printProduct(products[i]);
            break;
        case 3:
            inputProduct(&temp);
            pos = findProduct(products, n, temp.id);
            if (pos == -1) {
                products[n++] = temp;
            } else {
                products[pos].quantity += temp.quantity;
            }
            revenue -= temp.quantity * temp.importPrice;
            break;
        case 4:
            printf("Nhap ID can cap nhat: ");
            scanf("%d", &id);
            pos = findProduct(products, n, id);
            if (pos == -1) {
                printf("Khong tim thay san pham!\n");
            } else {
                printf("Nhap thong tin moi:\n");
                inputProduct(&products[pos]);
            }
            break;
        case 5:
            printf("1. Tang dan\n2. Giam dan\nChon: ");
            scanf("%d", &type);
            for (int i = 0; i < n - 1; i++)
                for (int j = i + 1; j < n; j++)
                    if ((type == 1 && products[i].exportPrice > products[j].exportPrice) ||
                        (type == 2 && products[i].exportPrice < products[j].exportPrice)) {
                        Product t = products[i];
                        products[i] = products[j];
                        products[j] = t;
                    }
            printf("Da sap xep!\n");
            break;
        case 6:
            printf("Nhap ID can tim: ");
            scanf("%d", &id);
            pos = findProduct(products, n, id);
            if (pos == -1)
                printf("Khong tim thay!\n");
            else
                printProduct(products[pos]);
            break;
        case 7:
            printf("Nhap ID san pham muon ban: ");
            scanf("%d", &id);
            pos = findProduct(products, n, id);
            if (pos == -1) {
                printf("Khong tim thay san pham!\n");
                break;
            }
            printf("Nhap so luong muon ban: ");
            scanf("%d", &sl);
            if (products[pos].quantity == 0) {
                printf("Het hang!\n");
            } else if (sl > products[pos].quantity) {
                printf("Khong du so luong!\n");
            } else {
                products[pos].quantity -= sl;
                revenue += sl * products[pos].exportPrice;
                printf("Ban thanh cong!\n");
            }
            break;
        case 8:
            printf("Doanh thu hien tai: %.2f\n", revenue);
            break;
        case 9:
            printf("Thoat chuong trinh\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
        }
    } while (choice != 9);
    return 0;
}
