struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int sum, flag=0;
    struct ListNode* result = malloc(sizeof(struct ListNode));
    result->val = 0;
    result->next = NULL;
    struct ListNode* temp = result;

    do {
        sum = l1->val + l2->val + flag;
        temp->val = sum % 10;
        flag = sum / 10;

        if (l1->next != NULL || l2->next != NULL || flag == 1) {   
            struct ListNode* newNode = malloc(sizeof(struct ListNode));
            newNode->next = NULL;

            temp->next = newNode;
            temp = temp->next;
        }  else {temp->next = NULL;}
        
        l1 = l1->next;
        l2 = l2->next;
    } while(l1 != NULL && l2 != NULL);

    while(l1 != NULL) {
        sum = l1->val + flag;
        temp->val = sum % 10;
        flag = sum / 10;

        if (l1->next != NULL || flag == 1) {   
            struct ListNode* newNode = malloc(sizeof(struct ListNode));
            newNode->next = NULL;

            temp->next = newNode;
            temp = temp->next;
        } else {temp->next = NULL;}
        l1 = l1->next;
    }
    
    while(l2 != NULL) {
        sum = l2->val + flag;
        temp->val = sum % 10;
        flag = sum / 10;

        if (l2->next != NULL || flag == 1) {   
            struct ListNode* newNode = malloc(sizeof(struct ListNode));
            newNode->next = NULL;

            temp->next = newNode;
            temp = temp->next;
        } else {temp->next = NULL;}
        l2 = l2->next;
    }
    if (flag == 1) {
        temp->val = 1;
        temp->next = NULL;
    }

    return result;
}
