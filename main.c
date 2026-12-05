#include <stdio.h>
#include "list.h"

int main() {
    // 1. Инициализация списка
    Node* my_list = init_list();
    printf("1. Инициализация пустого списка завершена.\n");
    print_list(my_list);

    // 2. Добавление элементов
    add_element(&my_list, 5);
    add_element(&my_list, 2);
    add_element(&my_list, 9);
    add_element(&my_list, 1);

    // 3. Сортировка списка
    sort_list(my_list);

    // 4. Удаление заданного элемента
    remove_element(&my_list, 9);

    // 5. Удаление корневого элемента
    remove_root(&my_list);

    // 6. Освобождение памяти
    free_list(&my_list);

    return 0;
}
