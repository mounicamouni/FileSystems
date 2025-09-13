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
//
//		FILE *fp = fopen("randomuserdata.csv", "r");
//		FILE *fp1 = fopen("page1.bin", "wb");
//	
//		struct student *s;
//		char buff[255];
//		int count = 0,len=0,tot=0;
//		char **arr;
//		fgets(buff, 255, fp);
//		s = (struct student*)malloc(sizeof(struct student) * 3);
//		int pivot = 0;
//		while (fgets(buff, 255, fp) != NULL){
//			tot++;
//			len = 0;
//			arr = tokenize(buff, &len);
//			s[count].id = to_num(arr[0]);
//			strcpy(s[count].name , arr[1]);
//	
//			dp.data[count] = s[count];
//			//dp.unused = (char*)calloc(20, sizeof(char));
//			count++;
//			if (count % 3 == 0){
//			/*	for (int i = 0; i < 3; i++){
//					printf("%d %s \n",dp.data[i].id, dp.data[i].name);
//				}*/
//				pivot++;
//				fwrite(&dp, sizeof(struct dataPage), 1, fp1);
//				printf("%d \n", pivot);
//				count = 0;
//			}
//		}
//		//printf("%d ", count);
//	
//		for (int i = 0; i < 3 - count; i++){
//			s[i + count].id = 0;
//			strcpy(s[i+count].name, "");
//	
//			dp.data[i+count] = s[i+count];
//		}
//		fwrite(&dp, sizeof(struct dataPage), 1, fp1);
//	
//		fclose(fp);
//		fclose(fp1);
//
//
//		FILE *ff = fopen("page1.bin", "a+b");
//		fseek(ff, 0, SEEK_END);
//		long int  end = ftell(fp);
//		long int cur;
//
//		ff = fopen("page1.bin", "a+b");
//		pivot = 0;
//		int c = 0, counter = 1;
//		fread(&dp, sizeof(struct dataPage), 1,ff);
//		while (1){
//			if (ftell(ff) == end)
//				break;
//			
//			if (pivot != 15){
//				fread(&dp, sizeof(struct dataPage), 1, ff);
//				ip.childPageId[pivot] = counter;
//				ip.key[pivot] = dp.data[0].id;
//				pivot++;
//				counter++;
//			}
//			else{
//				c++;
//				ip.childPageId[pivot] = counter;
//				fread(&dp, sizeof(struct dataPage), 1, ff);
//				pivot = 0;
//				counter++;
//				cur = ftell(ff);
//				fseek(ff, 0, SEEK_END);
//
//				for (int i = 0; i < 15; i++)
//					printf("%d %d|| ", ip.childPageId[i], ip.key[i]);
//				
//				printf("\n");
//				fwrite(&ip, sizeof(struct indexPage), 1, ff);
//				fseek(ff, cur, SEEK_SET);
//			}
//		}
//		if (pivot != 0){
//			c++;
//			for (int i = pivot; i < 15; i++){
//				ip.childPageId[i] = -1;
//				ip.key[i] = -1;
//			}
//			ip.childPageId[15] = -1;
//			fseek(ff, 0, SEEK_END);
//			fwrite(&ip, sizeof(struct indexPage), 1, ff);
//		}
//		
//		fclose(ff);
//
//		ff = fopen("page1.bin", "rb");
//		fseek(ff, end, SEEK_SET);
//		for (int i = 0; i < c; i++){
//			fread(&ip, sizeof(struct indexPage), 1, ff);
//			for (int i = 0; i < 15; i++)
//				printf("%d %d ", ip.childPageId[i], ip.key[i]);
//
//			printf("\n");
//		}
//		printf("\ncount:%d\n", c);
//		//fseek(ff, 0, SEEK_END);
//		//long int xx = ftell(ff);
//		fclose(ff);
//		//////////////////////////////////////////////////////////////////////////////////////////
//		while(1){
//			if (c == 1)
//				break;
//			ff = fopen("page1.bin", "a+b");
//			fseek(ff, end, SEEK_SET);
//			long int start = ftell(ff);
//
//			fseek(ff, 0, SEEK_END);
//			end = ftell(ff);
//
//			fseek(ff, start, SEEK_SET);
//			
//			pivot = 0;
//			c = 0, counter = 1;
//			fread(&ip, sizeof(struct indexPage), 1, ff);
//			while (1){
//				if (ftell(ff) == end)
//					break;
//
//				if (pivot != 15){
//					fread(&ip, sizeof(struct indexPage), 1, ff);
//					ip.childPageId[pivot] = counter;
//					ip.key[pivot] = ip.key[0];
//					pivot++;
//					counter++;
//				}
//				else{
//					c++;
//					ip.childPageId[pivot] = counter;
//					fread(&ip, sizeof(struct indexPage), 1, ff);
//					pivot = 0;
//					counter++;
//					cur = ftell(ff);
//					fseek(ff, 0, SEEK_END);
//
//					for (int i = 0; i < 15; i++)
//						printf("%d %d|| ", ip.childPageId[i], ip.key[i]);
//
//					printf("\n");
//					fwrite(&ip, sizeof(struct indexPage), 1, ff);
//					fseek(ff, cur, SEEK_SET);
//				}
//			}
//			if (pivot != 0){
//				c++;
//				for (int i = pivot; i < 15; i++){
//					ip.childPageId[i] = -1;
//					ip.key[i] = -1;
//				}
//				ip.childPageId[15] = -1;
//				fseek(ff, 0, SEEK_END);
//				fwrite(&ip, sizeof(struct indexPage), 1, ff);
//			}
//
//			fclose(ff);
//
//			ff = fopen("page1.bin", "rb");
//			fseek(ff, end, SEEK_SET);
//			for (int i = 0; i < c; i++){
//				fread(&ip, sizeof(struct indexPage), 1, ff);
//				for (int i = 0; i < 15; i++)
//					printf("%d %d ", ip.childPageId[i], ip.key[i]);
//
//				printf("\n");
//			}
//			printf("\ncount:%d\n", c);
//
//			if (c == 1)
//				break;
//		}
//	_getch();
//	return 0;
//}