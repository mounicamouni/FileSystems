//#include "Initialisations.h"
//
////struct student{
////	int id;
////	char name[32];
////	char mailid[30];
////	char phone[16];
////	char imageurl[64];
////};
//
//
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
//	FILE *fp = fopen("randomuserdata.csv", "r");
//	FILE *fp1 = fopen("page1.bin", "wb");
//
//	/*struct dataPage **dp = (struct dataPage**)malloc(sizeof(struct dataPage*) * 400);
//	for (int i = 0; i < 400; i++){
//		dp[i] = (struct dataPage*)malloc(sizeof(struct dataPage));
//		dp[i]->unused = (char*)calloc(20, sizeof(char));
//	}*/
//
//	struct student *s;
//	char buff[255];
//	int count = 0,len=0,tot=0;
//	char **arr;
//	fgets(buff, 255, fp);
//	s = (struct student*)malloc(sizeof(struct student) * 3);
//	int pivot = 0;
//	while (fgets(buff, 255, fp) != NULL){
//		tot++;
//		len = 0;
//		arr = tokenize(buff, &len);
//		s[count].id = to_num(arr[0]);
//		strcpy(s[count].name , arr[1]);
//
//		dp.data[count] = s[count];
//		//dp.unused = (char*)calloc(20, sizeof(char));
//		count++;
//		if (count % 3 == 0){
//		/*	for (int i = 0; i < 3; i++){
//				printf("%d %s \n",dp.data[i].id, dp.data[i].name);
//			}*/
//			pivot++;
//			fwrite(&dp, sizeof(struct dataPage), 1, fp1);
//			printf("%d \n", pivot);
//			count = 0;
//		}
//	}
//	//printf("%d ", count);
//
//	for (int i = 0; i < 3 - count; i++){
//		s[i + count].id = 0;
//		strcpy(s[i+count].name, "");
//
//		dp.data[i+count] = s[i+count];
//	}
//	fwrite(&dp, sizeof(struct dataPage), 1, fp1);
//
//	fclose(fp);
//	fclose(fp1);
//
//
//	//loading into datapages
//	fp1 = fopen("page1.bin", "rb");
//
//	struct dataPage **dp1 = (struct dataPage**)malloc(sizeof(struct dataPage*) * 334);
//	for (int i = 0; i < 334; i++){
//		dp1[i] = (struct dataPage*)malloc(sizeof(struct dataPage));
//	}
//	for (int i = 0; i < 334; i++)
//	{
//		fread(dp1[i], sizeof(struct dataPage), 1, fp1);
//		for (int j = 0; j < 3; j++){
//			printf("%d %s ", dp1[i]->data[j].id, dp1[i]->data[j].name);
//		}
//		printf("%s\n", dp1[i]->unused);
//	}
//	fclose(fp1);
//	
//
//
//	_getch();
//}