//#define _CRT_SECURE_NO_WARNINGS 
//#include<stdio.h>
//#include<conio.h>
//#include<malloc.h>
//#include<string.h>
//
//struct user{
//	short id;
//	int a;
//	char name[10];
//	char state[10];
//};
//struct student{
//	int id;
//	char name[32];
//	char district[20];
//}s;
//char** tokenize(char *str, int *len)
//{
//	int j = 0, k = 0;
//	char **x = (char**)malloc(sizeof(char) * 40);
//	for (int i = 0; i < 40; i++){
//		x[i] = (char*)malloc(sizeof(char) * 20);
//	}
//	for (int i = 0; str[i] != '\0'; i++){
//		if (str[i] == ' ' || str[i] == '=' || str[i] == ',' || str[i] == '\n'){
//			while (str[i] == ' ' || str[i] == '=' || str[i] == ',' || str[i] == '\n'){
//				i++;
//			}
//			i--;
//		}
//		else{
//			k = 0;
//			while (str[i] != ' ' && str[i] != '\0' && str[i] != ',' && str[i] != '='&&str[i] != '\n'){
//				x[j][k] = str[i];
//				k = k + 1;
//				i++;
//			}
//			x[j][k] = '\0';
//			j = j + 1;
//			i--;
//		}
//	}
//
//	*len = j;
//	for (int i = 0; i < *len;i++)
//		printf("%s\n", x[i]);
//	return x;
//}
//int to_num(char *s){
//		int val = 0;
//		for (int i = 0; s[i] != '\0'; i++){
//			val = val * 10 + (s[i] - 48);
//		}
//		return val;
//	}
//int main(){
//	/*
//	short int a = 65535;
//	FILE *fp = fopen("text.txt", "w");
//	fprintf(fp, "%d", 65536);
//	fclose(fp);
//
//	fp = fopen("binary.txt", "wb");
//	//fprintf(fp, "%d", 65536);
//	fwrite(&a, sizeof(a), 1, fp);
//	fclose(fp);
//
//	printf("%d ", sizeof(struct user));
//
//	//struct user *s=(struct user*)malloc(sizeof(struct user));
//	fp = fopen("struct.txt", "wb");
//	//fprintf(fp, "%d", 65536);
//	fwrite(&s, sizeof(s), 1, fp);
//	fclose(fp);*/
//	char buff[255];
//	FILE *fp = fopen("input.txt", "r");
//	FILE *fp1 = fopen("output1.bin", "wb");
//	
//	char **arr;
//	int len = 0;
//	int pivot = 0;
//
//	while (fgets(buff, 255, fp) != NULL){
//		len = 0;
//		arr = tokenize(buff, &len);
//		s.id =to_num( arr[0]);
//		strcpy(s.name , arr[1]);
//		strcpy(s.district, arr[2]);
//
//		fwrite(&s, sizeof(s), 1, fp1);
//
//	}
//	fclose(fp1);
//	fclose(fp);
//	fp = fopen("input.txt", "r");
//	fp1 = fopen("output11.bin", "wb");
//
//	struct student **x = (struct student**)malloc(sizeof(struct student) * 6);
//	for (int i = 0; i < 6; i++){
//		x[i] = (struct student *)malloc(sizeof(struct student));
//	}
//
//	while (fgets(buff, 255, fp) != NULL){
//		len = 0;
//		arr = tokenize(buff, &len);
//		x[pivot]->id = to_num(arr[0]);
//		strcpy(x[pivot]->name, arr[1]);
//		strcpy(x[pivot]->district, arr[2]);
//
//		fwrite(x[pivot], sizeof(struct student), 1, fp1);
//		pivot++;
//	}
//
//	fclose(fp1);
//	fclose(fp);
//	
//	//reading
//
//	struct student **xx = (struct student**)malloc(sizeof(struct student) * 6);
//	for (int i = 0; i < 6; i++){
//		xx[i] = (struct student *)malloc(sizeof(struct student));
//	}
//	fp1 = fopen("output11.bin", "rb");
//
//	for (int n = 0; n < 6; ++n)
//	{
//		fread(xx[n], sizeof(struct student), 1, fp1);
//		printf("n1: %d\tn2: %s\tn3: %s\n", xx[n]->id,xx[n]->name,xx[n]->district);
//	}
//
//
//	_getch();
//	return 0;
//
//
//}