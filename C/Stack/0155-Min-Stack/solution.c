typedef struct Node
{
    int data;
    int min;
    struct Node* next;
}Node;


typedef struct {
    Node *head;
} MinStack;



MinStack* minStackCreate() {
    MinStack* obj = (MinStack*)malloc(sizeof(MinStack));
    if(obj!=NULL)
    {
        obj->head=NULL;
    }
    return obj;
}

void minStackPush(MinStack* obj, int value) {
    if(obj==NULL) return;
    Node * newNode=(Node*)malloc(sizeof(Node));
    if(newNode==NULL) return;
    newNode->data=value;
    if(obj->head==NULL)
    {
        newNode->min=value;
    }
    else
    {
        newNode->min=(value < obj->head->min)?value :obj->head->min;
    }
    newNode->next=obj->head;
    obj->head=newNode;
}

void minStackPop(MinStack* obj) {
    if (obj == NULL || obj->head == NULL) return;

    Node* temp = obj->head;
    obj->head = obj->head->next;
    free(temp);
}

int minStackTop(MinStack* obj) {
      if (obj == NULL || obj->head == NULL) return -1;
    return obj->head->data;
}

int minStackGetMin(MinStack* obj) {
     if (obj == NULL || obj->head == NULL) return -1;
    return obj->head->min;
}

void minStackFree(MinStack* obj) {
    if (obj == NULL) return;

    Node* current = obj->head;
    while (current != NULL) {
        Node* next = current->next;
        free(current);
        current = next;
    }
    free(obj);
}

/**
 * Your MinStack struct will be instantiated and called as such:
 * MinStack* obj = minStackCreate();
 * minStackPush(obj, value);
 
 * minStackPop(obj);
 
 * int param_3 = minStackTop(obj);
 
 * int param_4 = minStackGetMin(obj);
 
 * minStackFree(obj);
*/