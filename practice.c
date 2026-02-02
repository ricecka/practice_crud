#include <stdio.h>

typedef struct {
	int id_number;
	char id_name[20];
} A;

A b[10];
int count = 0;
int id_1 = 1;

int main() {
	int index;

	b[count].id_number = id_1++;
	scanf_s("%10s", b[count].id_name, (unsigned)sizeof(b[count].id_name));
	for (int i = 0; i < count; i++)
		printf("%10d %s\n", b[i].id_name, (unsigned)sizeof(b[index].id_name));
	scanf_s("%d", &index);
	if (0 < index && index < count)
		scanf_s("%10s", b[index].id_name, (unsigned)sizeof(b[count].id_name));
	scanf_s("%d", &index);
	if (0 < index && index < count) {
		for (int i = index; i < count; i++)
			b[i] = b[i + 1];
	}
	return 0;
}

