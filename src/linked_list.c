#include <stdio.h>
#include <stdlib.h>

typedef struct list {
    int item;
    struct list *next;
} list;

static list* add_item(list *current_list, const int item) {
    list *new_item = malloc(sizeof(list));
    new_item->item = item;
    new_item->next = current_list;
    return new_item;
}

static void print_list(const list *current_list) {
    if (current_list == NULL) {
        return;
    }

    printf("%d ", current_list->item);
    if (current_list->next == NULL) {
        printf("\n");
    }
    print_list(current_list->next);
}

static void delete_list(list *current_list) {
    if (current_list == NULL) {
        return;
    }

    if (current_list->next != NULL) {
        delete_list(current_list->next);
    }
    printf("Freeing: %d\n", current_list->item);
    free(current_list);
}

int main(void) {
    list* current_list = NULL;
    for (int i = 0; i < 10; i++) {
        current_list = add_item(current_list, i);
    }

    print_list(current_list);
    delete_list(current_list);
    return 0;
}
