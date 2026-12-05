#include <stdio.h>
#include "list.h"

int main() {
    // 1. 初始化链表
    Node* my_list = init_list();
    printf("1. 初始化空链表完成。\n");
    print_list(my_list);

    // 2. 添加元素
    printf("\n2. 添加元素: 5, 2, 9, 1, 7\n");
    add_element(&my_list, 5);
    add_element(&my_list, 2);
    add_element(&my_list, 9);
    add_element(&my_list, 1);
    add_element(&my_list, 7);
    print_list(my_list);

    // 5. 排序列表
    printf("\n3. 对链表进行排序...\n");
    sort_list(my_list);
    print_list(my_list);

    // 3. 删除指定元素
    printf("\n4. 删除元素 '9'...\n");
    remove_element(&my_list, 9);
    print_list(my_list);

    // 4. 删除根节点
    printf("\n5. 删除根节点...\n");
    remove_root(&my_list);
    print_list(my_list);

    // 释放内存
    printf("\n6. 清空并释放链表内存。\n");
    free_list(&my_list);
    print_list(my_list);

    return 0;
}
