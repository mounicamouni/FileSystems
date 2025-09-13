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
//	struct student *data[3];
//	char unused[20];
//};
//
//int main(){
//
//	FILE *fp = fopen("randomuserdata.csv", "r");
//	FILE *fp1 = fopen("page.bin", "wb");
//
//	struct dataPage **dp = (struct dataPage**)malloc(sizeof(struct dataPage*) * 4);
//	for (int i = 0; i < 10; i++){
//		dp[i] = (struct dataPage*)malloc(sizeof(struct dataPage));
//	}
//
//	int pivot = 0;
//
//	struct student **s = (struct student**)malloc(sizeof(struct student*) * 10);
//	for (int i = 0; i < 10; i++){
//		s[i] = (struct student*)malloc(sizeof(struct student));
//	}
//	char buff[255];
//	int count = 0,len=0;
//	char **arr;
//	fgets(buff, 255, fp);
//	while (fgets(buff, 255, fp) != NULL){
//		len = 0;
//		arr = tokenize(buff, &len);
//		s[count]->id = to_num(arr[0]);
//		strcpy(s[count]->name , arr[1]);
//
//		dp[pivot]->data[count % 3] = s[count];
//		
//		count++;
//		if (count % 3 == 0){
//			fwrite(dp[pivot], sizeof(struct dataPage), 1, fp1);
//			pivot++;
//		}
//		if (count == 10){
//			break;
//		}
//			
//	}
//
//	/*for (int i = 0; i < 10; i++){
//		printf("%d %s\n", s[i]->id, s[i]->name);
//	}*/
//	fclose(fp);
//	fclose(fp1);
//
//	fp1 = fopen("page.bin", "rb");
//	struct dataPage **dp1 = (struct dataPage**)malloc(sizeof(struct dataPage*) * 4);
//	for (int i = 0; i < 10; i++){
//		dp1[i] = (struct dataPage*)malloc(sizeof(struct dataPage));
//	}
//	for (int i = 0; i < 3; i++)
//	{
//		fread(dp1[i], sizeof(struct dataPage), 1, fp1);
//		for (int j = 0; j < 3; j++){
//			printf("%d %s ", dp[i]->data[j]->id, dp[i]->data[j]->name);
//		}
//		printf("%s \n", dp[i]->unused);
//	}
//	fclose(fp1);
//
//	_getch();
//}