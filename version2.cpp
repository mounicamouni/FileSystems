//#define _CRT_SECURE_NO_WARNINGS 
//#include<stdio.h>
//#include<conio.h>
//#include<malloc.h>
//#include<string.h>
//
//char colnames[20][20];
//int no_columns,no_rows;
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
//char** tokenize(char *str, int *len)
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
//	*len = j;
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
//void update(int ind,struct row **r, char **arr, int len){
//	int index;
//	struct column *ptr;
//	ptr = r[ind]->next;
//	for (int i = 2; i < len; i++){
//		index = findIndex(arr[i]);
//		while (index > 0){
//			ptr = ptr->next;
//			index--;
//		}
//
//		r[ind]->current = r[ind]->current + 1;
//		struct cell *c = (struct cell*)malloc(sizeof(struct cell));
//		strcpy(c->newname, arr[i + 1]);
//		c->next = NULL;
//		c->version_no = r[ind]->current;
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
//void get(struct row **r,int index){
//
//	if (r[index]->next == NULL){
//		printf("No data to show\n");
//		return;
//	}
//
//	int max = r[index]->commit;
//	struct column *ptr;
//	struct cell *c;
//	ptr = r[index]->next;
//	int x, pivot=0;
//	char **ch = (char**)malloc(sizeof(char*)*no_columns);
//	for (int i = 0; i < no_columns; i++){
//		ch[i] = (char*)malloc(sizeof(char) * 30);
//	}
//	char s[30];
//	
//	for (int i = 0; i < no_columns; i++){
//		strcpy(s, ptr->name);
//		 c = ptr->ver;
//
//		 while (c != NULL && c->version_no <= max){
//			x = c->version_no;
//			strcpy(s, c->newname);
//			c = c->next;
//			if (c == NULL)
//				break;
//		}
//		strcpy(ch[pivot], s);
//		pivot++;
//		ptr = ptr->next;
//	}
//
//	for (int i = 0; i < pivot; i++){
//		printf("%s ", ch[i]);
//	}
//}
//
//void delete_row(struct row **r, int index){
//	r[index]->next = NULL;
//}
//
//void commit(struct row **r,int index,int v){
//	r[index]->commit = v;
//}
//
//struct column * create_columns(){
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
//void put(int index,struct row **r, char **arr, int len){
//	if (r[index]->next == NULL){
//			r[index]->commit = 0;
//			r[index]->current = 0;
//
//			struct column *first = create_columns();
//			r[index]->next = first;
//	}
//	else{
//		update(index,r, arr, len);
//	}
//}
//
//int to_num(char *s){
//	int val = 0;
//	for (int i = 0; s[i] != '\0'; i++){
//		val = val * 10 + (s[i] - 48);
//	}
//	return val;
//}
//
//int main(){
//	//int no_columns;
//	printf("\nenter the no.of rows and columns ");
//	scanf("%d", &no_rows);
//	scanf("%d", &no_columns);
//
//	for (int i = 0; i < no_columns; i++){
//		scanf("%s", colnames[i]);
//	}
//
//	struct row **r = (struct row**)malloc(sizeof(struct row*)*no_rows);
//	for (int i = 0; i < no_rows; i++){
//		r[i] = (struct row*)malloc(sizeof(struct row));
//		r[i]->next = NULL;
//	}
//
//	
//
//	char *s = (char*)malloc(sizeof(char) * 100);
//	while (1){
//		printf("\n>");
//		fflush(stdin);
//		scanf("%[^'\n']s", s);
//
//		int len;
//		char **arr = tokenize(s, &len);
//
//		for (int i = 0; i < len; i++){
//			printf("%s ", arr[i]);
//		}
//
//		int index;
//		if (strcmp(arr[0], "put") == 0){
//			index = to_num(arr[1]);
//			put(index,r, arr, len);
//		}
//		else if (strcmp(arr[0], "exit") == 0){
//			break;
//		}
//		else if (strcmp(arr[0], "commit") == 0){
//			index = to_num(arr[1]);
//			int ver = to_num(arr[2]);
//			commit(r, index, ver);
//		}
//
//	}
//	
//	get(r, 0);
//	
//
//	_getch();
//	return 0;
//}