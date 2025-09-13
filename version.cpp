//#define _CERT_SECURE_NO_WARNINGS 
//#include<stdio.h>
//#include<conio.h>
//#include<malloc.h>
//
//struct cell{
//	struct cell *ptr;
//	char value[100];
//	int version;
//};
//
//struct column{
//	char  value[100];
//	struct column *next;
//	struct cell *ver;
//};
//
//struct row{
//	struct column *link;
//};
//
//struct table{
//	struct row **r;
//	char **name;
//	int column_size;
//};
//
//struct column * add_columns(int max_column){
//	struct column *head = (struct column *)malloc(sizeof(struct column)*max_column);
//	head->next = NULL;
//	head->ver = NULL;
//	
//	return head;
//}
//
//void add_Value(struct row r){
//
//}
//int main(){
//
//	struct table *t = (struct table*)malloc(sizeof(struct table));
//	t->column_size = 10;
//	for (int i = 0; i < 10; i++)
//		t->name[i] = "A";
//	t->r = (struct row*)malloc(sizeof(struct row) * 10);
//	for (int i = 0; i < 10; i++){
//		t->r[i].link = add_columns(t->column_size);
//	}
//
//	add_Value(t->r[0]){
//
//	}
//
//	return 0;
//}
//
