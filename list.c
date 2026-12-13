#include "list.h"
#include <stdio.h>
#include <stdlib.h>

// 1. инициализация списка.
Node* init_list(void) {
    return NULL;
}

// 2. дабавление элемента в конец.
void add_element(Node** head, int value) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        printf("内存分配失败！\n");
        return;
    }
    new_node->data = value;
    new_node->next = NULL;

    // если список пуст, то новый узел становится головной
    if (*head == NULL) {
        *head = new_node;
        return;
    }

    // Иначе проходить до конца списка и добавлять.
    Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = new_node;
}

// 3. удаление по значение
int remove_element(Node** head, int value) {
    if (*head == NULL) return 0;

    // 如果要删除的是头节点
    if ((*head)->data == value) {
        Node* temp = *head;
        *head = (*head)->next;
        free(temp);
        return 1;
    }

    // 查找要删除节点的前驱节点
    Node* current = *head;
    while (current->next != NULL && current->next->data != value) {
        current = current->next;
    }

    // 如果找到了
    if (current->next != NULL) {
        Node* temp = current->next;
        current->next = temp->next;
        free(temp);
        return 1;
    }
    
    return 0; // 未找到
}

// 4. 删除根节点（头节点）
void remove_root(Node** head) {
    if (*head == NULL) return;
    
    Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

// 5. 排序链表 (冒泡排序)
void sort_list(Node* head) {
    if (head == NULL) return;
    
    int swapped;
    Node* ptr1;
    Node* lptr = NULL;

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                // 交换数据
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}

// 辅助：打印链表
void print_list(Node* head) {
    Node* current = head;
    printf("List: ");
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

// 辅助：释放整个链表
void free_list(Node** head) {
    Node* current = *head;
    Node* next_node;
    while (current != NULL) {
        next_node = current->next;
        free(current);
        current = next_node;
    }
    *head = NULL;
}
