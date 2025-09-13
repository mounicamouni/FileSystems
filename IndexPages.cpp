//#include "Initialisations.h"
//struct student{
//	int id;
//	char name[32];
//};
//struct dataPage{
//	struct student data[3];
//	char unused[20];
//}dp;
//
//struct indexPage{
//	int childPageId[16];
//	int key[15];
//	char unused[4];
//}ip;
//
//int main(){
//	int childid = 1;
//	int pivot = 0;
//	ip.childPageId[pivot] = childid;
//	FILE *fp = fopen("page1.bin", "ab");
//	fseek(fp, 0, SEEK_END);
//	long end = ftell(fp);
//	long cur;
//	fp = fopen("page1.bin", "a+b");
//	fread(&dp, sizeof(struct dataPage), 1, fp);
//	while(1){
//		if (ftell(fp) == end)
//			break;
//		fread(&dp, sizeof(struct dataPage), 1, fp);
//		//printf("%d %s \n", dp.data[0].id, dp.data[0].name);
//		ip.key[pivot] = dp.data[0].id;
//		
//		printf("%d:%d\n", ip.childPageId[pivot], ip.key[pivot]);
//		pivot++;
//		if (pivot == 16){ 
//		//	printf("hello \n");
//			cur = ftell(fp);
//			fseek(fp, 0, SEEK_END);
//			fwrite(&ip, sizeof(struct indexPage), 1, fp);
//			fseek(fp, cur, SEEK_SET);
//			pivot = 0;
//		}
//		childid++;
//		ip.childPageId[pivot] = childid;
//	}
//
//	fclose(fp);
//	_getch();
//	return 0;
//}