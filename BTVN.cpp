#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int choose, cont, comfirm = 0;
	int n, a[100];
	int found = 0;
	
	while (1) {
		printf("------------------- MENU -------------------\n");
		printf("1. Nhap gia tri n phan tu.\n");
		printf("2. In gia tri cac phan tu cua mang.\n");
		printf("3. Tinh va in tong, trung binh cong.\n");
		printf("4. Sap xep mang.\n");
		printf("5. Tim kiem phan tu.\n");
		printf("6. Xoa phan tu.\n");
		printf("7. Chen 1 phan tu.\n");
		printf("8. Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim.\n");
		printf("9. Thoat.\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d", &choose);
		printf("Ban co muon chon tiep khong ? (Y/N): ");
		scanf(" %c", &cont);
		if(cont == 'Y' || cont == 'y') {
			switch (choose) {
				case 1:{
					printf("Nhap so phan tu co trong mang: ");
					scanf("%d", &n);
					if (n > 100) {
						printf("So phan tu trong mang khong vuot qua 100 !");
					} else {
						for (int i = 0; i < n; i++) {
						printf("Nhap gia tri cua phan tu thu %d: ", i + 1);
						scanf("%d", &a[i]);
						comfirm = 1;
						}
					}
					break;
				}
				case 2:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !\n");
					} else {
						printf("Mang vua nhap la: ");
						for (int i = 0; i < n; i++) {
							printf("%d ", a[i]);
						}
					}
					printf("\n");
					break;
				}
				case 3:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						int sum = 0;
						for (int i = 0; i < n; i++) {
							sum += a[i];
						}
						printf("Tong cua cac phan tu co trong mang la: %d\n", sum);
						printf("Trung binh cong cua cac phan tu trong mang la: %d\n", sum/n);
					}
					break;
				}
				case 4:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						int sortTpye;
						printf("Nhap kieu muon sap xep\n");
						printf("1. Bubble Sort.\n");
						printf("2. Insertion Sort.\n");
						printf("3. Selection Sort.\n");
						printf("Vui long chon: ");
						scanf("%d", &choose);
						switch (choose) {
							case 1:{
								for (int i = 0; i < n - 1; i++) {
									int increase = 0;
									for (int j = 0; j < n - i - 1; j++) {
										if (a[j] > a[j + 1]) {
											int temp = a[j];
											a[j] = a[j + 1];
											a[j + 1] = temp;
											increase = 1;
										}
									}
									if (increase = 0) break;
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", a[i]);
								}
								printf("\n");
								break;
							}
							case 2:{
								for (int i = 1; i < n; i++) {
									int k = a[i];
									int j = i - 1;
									while (j >= 0 && a[j] > k) {
										a[j + 1] = a[j];
										j = j - 1;
									}
									a[j + 1] = k;
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", a[i]);
								}
								printf("\n");
								break;
							}
							case 3:{
								for (int i = 0; i < n; i++) {
									int k = i;
									for (int j = 0; j < n; j++) {
										if (a[k] > a[j]) {
											k = j;
										}
									}
									if (k != k) {
										int temp = a[k];
										a[k] = a[i];
										a[i] = temp;
									}
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", a[i]);
								}
								printf("\n");
								break;
							}
							default: 
								printf("Lua chon khong hop le !");
						}
					}
					break;
				}
				case 5:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						int x, index;
						printf("Nhap gia tri muon tim kiem: ");
						scanf("%d", &x);
						printf("Nhap kieu tim kiem\n");
						printf("1. Linear Search.\n");
						printf("2. Binary Search (dung voi mang da sap xep, neu khong se loi !).\n");
						printf("Nhap lua chon: ");
						scanf("%d", &choose);
						switch (choose) {
							case 1:{
								for (int i = 0; i < n; i++) {
									if (a[i] == x) {
										index = i;
										found = 1;
									}
								}
								if (found == 1) {
									printf("Gia tri %d o vi tri %d.", x, index);
								} else {
									printf("Khong tim thay gia tri %d trong mang !", x);
								}
								printf("\n");
								break;
							}
							case 2:{
								if (1) {
									int mid, left = 0, right = n - 1, index;
									while (left <= right) {
										int mid = (left + right) / 2;
										if (a[mid] == x) {
											index = mid;
											found = 1;
											break;
										} else if (a[mid] < x) {
											left = mid + 1;
										} else {
											right = mid - 1;
										}
									}
									if (found == 1) {
										printf("Gia tri %d o vi tri %d.", x, index);
									} else {
										printf("Khong tim thay gia tri %d trong mang !", x);
									}
								printf("\n");
								}
								break;
							}
						}
					}
					break;
				}
				case 6:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						if (1) {
						int pos;
						printf("Nhap vi tri phan tu muon xoa: ");
						scanf("%d", &pos);
						if (pos >= 0 && pos < 100) {
							for (int i = pos; i < n - 1; i++) {
							a[i] = a[i + 1];
							}
							n--;
						} else {
							printf("Vi tri can xoa khong hop le !");
						}
						}
					}
					break;
				}
				case 7:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else{
						if (1) {
						int pos ,x;
						printf("Nhap vi tri muon chen phan tu: ");	
						scanf("%d", &pos);
						if (pos >= 0 && pos < 100) {
							if (pos > n) {
								pos = n - 1;
							}
							printf("Nhap gia tri muon chen vao: ");
							scanf("%d", &x);
							for (int i = n; i > pos; i--) {
								a[i] = a[i-1];
							}
							a[pos] = x;
							n++;
						} else {
							printf("Vi tri can tren khong hop le !");
						}
						}
					}
					break;
				}
				case 8:{
					if (comfirm == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						int x;
						printf("Nhap gia tri muon xoa trong mang: ");
						scanf("%d", &x);
						for (int i = 0; i < n; i++) {
							if (a[i] == x) {
								for (int j = i; j < n - 1; j++) {
									a[j] = a[j + 1];
								}
								n--;
								i--;
							}
						}
					}
					break;
				}
				case 9:
					exit(0);
			}
		} 
	} 
}

