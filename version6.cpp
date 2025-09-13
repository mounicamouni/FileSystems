//instaaaaaaaaaaaaaaaaaaaaaa
#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>
#include<conio.h>
#include<malloc.h>
#include<string.h>

struct cell{
	char newname[20];
	struct cell *next;
	int version_no;
};

struct column{
	char name[20];
	int version_no;
	struct column *next;
	struct cell *ver;
	struct cell *recent;
};
struct row{
	char userid[20];
	struct column *next;
	int current;
	int commit;
};

struct table{
	int ind;
	char tablename[30];
	char colnames[20][20];
	int no_columns, no_rows;
	struct row **r;
};

char** tokenize(char *str, int *len)
{
	int j = 0, k = 0;
	char **x = (char**)malloc(sizeof(char) * 40);
	for (int i = 0; i < 40; i++){
		x[i] = (char*)malloc(sizeof(char) * 20);
	}
	for (int i = 0; str[i] != '\0'; i++){
		if (str[i] == ' ' || str[i] == '=' || str[i] == ',' || str[i] == '\n'){
			while (str[i] == ' ' || str[i] == '=' || str[i] == ',' || str[i] == '\n'){
				i++;
			}
			i--;
		}
		else{
			k = 0;
			while (str[i] != ' ' && str[i] != '\0' && str[i] != ',' && str[i] != '='&&str[i] != '\n'){
				x[j][k] = str[i];
				k = k + 1;
				i++;
			}
			x[j][k] = '\0';
			j = j + 1;
			i--;
		}
	}

	*len = j;
	/*for (int i = 0; i < *len;i++)
		printf("%s\n", x[i]);
	printf("\n");*/
	return x;
}

int findIndex(char *ch, struct table *t){
	for (int i = 0; i < t->no_columns; i++){
		if (strcmp(t->colnames[i], ch) == 0)
			return i;
	}
	return -1;
}


void update(int ind, char **arr, int len, struct table *t){
	int index;
	struct column *ptr;
	ptr = t->r[ind]->next;
	for (int i = 3; i < len; i++){
		index = findIndex(arr[i], t);
		while (index > 0){
			ptr = ptr->next;
			index--;
		}

		t->r[ind]->current = t->r[ind]->current + 1;
		struct cell *c = (struct cell*)malloc(sizeof(struct cell));
		strcpy(c->newname, arr[i + 1]);
		c->next = NULL;
		c->version_no = t->r[ind]->current;

		if (ptr->recent == NULL){
			ptr->ver = c;
			ptr->recent = c;
		}
		else{
			ptr->recent->next = c;
			ptr->recent = c;
		}

		i++;
	}

}
void add_column(int ind, char **arr, int len, struct table *t){
	struct column *ptr;
	ptr = t->r[ind]->next;
	while (ptr->next != NULL)
	{
		ptr = ptr->next;
	}
	struct column *head = NULL, *first = NULL, *temp = NULL;

	head = (struct column *)malloc(sizeof(struct column));
	//	scanf("%s", ch);
	//strcpy(head->name, arr[i + 3]);
	strcpy(head->name, arr[len - 1]);

	head->version_no = 0;
	head->ver = NULL;
	head->next = NULL;
	head->recent = NULL;

	ptr->next = head;
	t->no_columns = t->no_columns + 1;
}
void get(int index, struct table *t){
	if (t->r[index]->next == NULL){
		printf("No data to show\n");
		return;
	}
	int max = t->r[index]->commit;
	struct column *ptr;
	struct cell *c;
	ptr = t->r[index]->next;
	int x, pivot = 0;
	char **ch = (char**)malloc(sizeof(char*)*t->no_columns);
	for (int i = 0; i < t->no_columns; i++){
		ch[i] = (char*)malloc(sizeof(char) * 30);
	}
	char s[30];

	while (ptr != NULL){
		strcpy(s, ptr->name);
		c = ptr->ver;

		while (c != NULL && c->version_no <= max){
			x = c->version_no;
			strcpy(s, c->newname);
			c = c->next;
			if (c == NULL)
				break;
		}
		strcpy(ch[pivot], s);
		pivot++;
		ptr = ptr->next;
	}

	for (int i = 0; i < pivot; i++){
		printf("%s ", ch[i]);
	}
}

void delete_row(struct table *t, int index){
	free(t->r[index]->next);
	t->r[index]->next = NULL;
}

void commit(struct table *t, int index, int v){
	t->r[index]->commit = v;
}

int find_column(char **arr, int len, char *s){
	for (int i = 0; i < len; i++){
		if (strcmp(s, arr[i]) == 0)
			return i;
	}
	return -1;
}

struct column * create_columns(struct table *t, char **arr, int len){
	int x;
	struct column *head = NULL, *first = NULL, *temp = NULL;
	char *ch = (char*)malloc(sizeof(char) * 20);
	for (int i = 0; i < t->no_columns; i++){
		x = find_column(arr, len, t->colnames[i]);
		head = (struct column *)malloc(sizeof(struct column));

		head->version_no = 0;
		head->ver = NULL;
		head->next = NULL;
		head->recent = NULL;
		if (x == -1){
			strcpy(head->name, "NULL");
		}
		else {
			strcpy(head->name, arr[x + 1]);
		}
		if (first != NULL){
			temp->next = head;
			temp = head;
		}
		else{
			first = head;
			temp = head;
		}
	}
	return first;
}

void put(int index, char **arr, int len, struct table *t){
	if (index == -1){
		t->r[t->ind]->commit = 0;
		t->r[t->ind]->current = 0;

		struct column *first = create_columns(t, arr, len);
		t->r[t->ind]->next = first;
		strcpy(t->r[t->ind]->userid, arr[2]);

		t->ind = t->ind + 1;
	}
	else{
		update(index, arr, len, t);
	}
}

int to_num(char *s){
	int val = 0;
	for (int i = 0; s[i] != '\0'; i++){
		val = val * 10 + (s[i] - 48);
	}
	return val;
}

void create_table(struct table **t,int tabind, char **arr, int len){
	t[tabind]->no_rows = 10;
	t[tabind]->ind = 0;
	for (int i = 0; i < len - 2; i++){
		strcpy(t[tabind]->colnames[i], arr[2 + i]);
	}

	t[tabind]->r = (struct row**)malloc(sizeof(struct row*)*t[tabind]->no_rows);
	for (int i = 0; i < t[tabind]->no_rows; i++){
		t[tabind]->r[i] = (struct row*)malloc(sizeof(struct row));
		t[tabind]->r[i]->next = NULL;
	}
	strcpy(t[tabind]->tablename, arr[1]);
	t[tabind]->no_columns = len - 2;
}

int get_table_index(struct table **t, int tabind, char *arr){
	for (int i = 0; i < tabind; i++){
		if (strcmp(t[i]->tablename, arr) == 0)
			return i;
	}
	return -1;
}
int find_row_pos(struct table *t, char *s){
	for (int i = 0; i < t->ind; i++){
		if (strcmp(t->r[i]->userid, s) == 0)
			return i;
	}
	return -1;
}

void save(struct table **t, int tabind){
	
	FILE *fp = fopen("index.txt", "w");
	char s[30];
	for (int i = 0; i < tabind; i++){
		
		fprintf(fp, "%s ", t[i]->tablename);
		
		for (int j = 0; j < t[i]->no_columns; j++){
			
			strcpy(s, t[i]->tablename);
			strcat(s, "_");
			strcat(s, t[i]->colnames[j]);
			strcat(s, ".txt");

			fprintf(fp, "%s ", s);
		}
		fprintf(fp, "\n");
	}
	fclose(fp);

	
	struct table *t1 = t[0];
	
	struct column *ptr;
	struct cell *c;
	for (int i = 0; i < t1->no_columns; i++){
		char s[30];
		strcpy(s, t[0]->tablename);
		strcat(s, "_");
		strcat(s, t1->colnames[i]);
		strcat(s, ".txt");

		fp = fopen(s, "w");
		for (int j = 0; j < t1->ind; j++){
			ptr = t1->r[j]->next;
			int index = i;
			while (index > 0){
				ptr = ptr->next;
				index--;
			}
			fprintf(fp, "%d %s %s %d\n",j ,t1->r[j]->userid,ptr->name, ptr->version_no);
			c = ptr->ver;
			while (c != NULL){
				fprintf(fp, "%d %s %s %d\n", j,t1->r[j]->userid, c->newname, c->version_no);
				c = c->next;
			}
		}
		fclose(fp);
	}

	//FILE *fp = fopen("index.txt", "r");
}

int main(){
	int tab = 0, tabind = 0;
	printf("Enter no .of tables : ");
	scanf("%d", &tab);
	struct table **t = (struct table**)malloc(sizeof(struct table**)*tab);

	for (int i = 0; i < tab; i++){
		t[i] = (struct table*)malloc(sizeof(struct table*));
	}

	char *s = (char*)malloc(sizeof(char) * 100);
	while (1){
		printf("Enter:");
		fflush(stdin);
		scanf("%[^'\n']s", s);
		int len=0;
		char **arr = tokenize(s, &len);

		int index, z;
		if (strcmp(arr[0], "create") == 0){
			create_table(t,tabind, arr, len);
			tabind++;
		}
		else if (strcmp(arr[0], "put") == 0){
			z = get_table_index(t, tabind, arr[1]);

			index = find_row_pos(t[z], arr[2]);
			put(index, arr, len, t[z]);
		}
		else if (strcmp(arr[0], "exit") == 0){
			break;
		}
		else if (strcmp(arr[0], "commit") == 0){
			z = get_table_index(t, tabind, arr[1]);
			index = find_row_pos(t[z], arr[2]);
			int ver = to_num(arr[3]);
			commit(t[z], index, ver);
		}
		else if (strcmp(arr[0], "add") == 0){
			z = get_table_index(t, tabind, arr[1]);
			index = find_row_pos(t[z], arr[2]);
			add_column(index, arr, len, t[z]);
		}
		else if (strcmp(arr[0], "get") == 0){
			z = get_table_index(t, tabind, arr[1]);
			index = find_row_pos(t[z], arr[2]);
			get(index, t[z]);
		}
	}
	save(t,tabind);

	_getch();
	return 0;
}