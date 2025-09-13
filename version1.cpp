//#define _CRT_SECURE_NO_WARNINGS 
//#include<stdio.h>
//#include<conio.h>
//#include<malloc.h>
//#include<string.h>
//
//char colnames[20][20];
//int no_columns;
//struct cell{
//	char newname[20];
//	struct cell *next;
//	int version_no;
//};
//
//struct column{
//	char name[20];
//	int version_no;
//	struct column *next;
//	struct cell *ver;
//	struct cell *recent;
//};
//struct row{
//	struct column *next;
//	int current;
//	int commit;
//};
//
//
//
//char** tokenize(char *str,int *len)
//{
//	int j = 0, k = 0;
//	char **x = (char**)malloc(sizeof(char) * 20);
//	for (int i = 0; i < 10; i++){
//		x[i] = (char*)malloc(sizeof(char) * 20);
//	}
//
//	for (int i = 0; str[i] != '\0'; i++){
//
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
//	*len = j ;
//	return x;
//}
//
//int findIndex(char *ch){
//	for (int i = 0; i < 8; i++){
//		if (strcmp(colnames[i], ch) == 0)
//			return i;
//	}
//	return -1;
//}
//
//
//void update(struct row *r,char **arr,int len){
//	int index;
//	struct column *ptr;
//	ptr = r->next;
//	for (int i = 1; i < len; i++){
//		index = findIndex(arr[i]);
//		while (index!=0){
//			ptr = ptr->next;
//			index--;
//		}
//		
//		r->current = r->current + 1;
//		struct cell *c = (struct cell*)malloc(sizeof(struct cell));
//		strcpy(c->newname, arr[i+1]);
//		c->next = NULL;
//		c->version_no = r->current;
//
//		if (ptr->recent == NULL){
//			ptr->ver = c;
//			ptr->recent = c;
//		}
//		else{
//			ptr->recent->next = c;
//			ptr->recent = c;
//		}
//		
//		i++;
//	}
//}
//
//void get(int id){
//
//}
//
//
//void commit(struct row *r){
//	r->commit = r->commit + 1;
//}
//
//struct column * create_columns(int no_columns){
//	struct column *head = NULL, *first = NULL, *temp = NULL;
//	char *ch = (char*)malloc(sizeof(char) * 20);
//	printf("Enter data in columns\n");
//	for (int i = 0; i < no_columns; i++){
//		head = (struct column *)malloc(sizeof(struct column));
//		scanf("%s", ch);
//		strcpy(head->name, ch);
//		head->version_no = 0;
//		head->ver = NULL;
//		head->recent = NULL;
//		if (first != NULL){
//			temp->next = head;
//			temp = head;
//		}
//		else{
//			first = head;
//			temp = head;
//		}
//	}
//	return first;
//}
//
//int main(){
//	//int no_columns;
//	printf("\nenter the no.of columns ");
//	scanf("%d", &no_columns);
//
//	for (int i = 0; i < no_columns; i++){
//		scanf("%s", colnames[i]);
//	}
//
//	struct row *r = (struct row*)malloc(sizeof(struct row));
//	r->commit = 0;
//	r->current = 0;
//	struct column *mov = NULL;
//	struct column *first = create_columns(no_columns);
//	r->next = first;
//	mov = r->next;
//	for (int i = 0; i < no_columns; i++){
//		printf("%s ", mov->name);
//		mov = mov->next;
//	}
//
//
//	char *s = (char*)malloc(sizeof(char) * 100);
//	printf("\n>");
//	fflush(stdin);
//	scanf("%[^'\n']s", s);
//	
//	int len;
//	char **arr = tokenize(s,&len);
//
//	for (int i = 0; i < len; i++){
//		printf("%s ", arr[i]);
//	}
//
//
//	if (strcmp(arr[0], "update") == 0)
//		update(r,arr,len);
//
//
//	printf("\ncommit %d \n", r->commit);
//	printf("\ncurrent %d \n", r->current);
//
//	commit(r);
//	
//	printf("\ncommit %d \n", r->commit);
//	printf("\ncurrent %d \n", r->current);
//
//	_getch();
//	return 0;
//}