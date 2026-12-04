typedef struct {
    int data[101];
    int front;
    int rear;
    int size;
} MyStack;

void enqueue(MyStack* obj, int x) {
    obj->data[obj->rear]=x;
    obj->rear=(obj->rear+1)%101;
    obj->size++;
}

int dequeue(MyStack* obj) {
    int x=obj->data[obj->front];
    obj->front=(obj->front+1)%101;
    obj->size--;
    return x;
}

int peek(MyStack* obj) {
    return obj->data[obj->front];
}

MyStack* myStackCreate() {
    MyStack* obj=malloc(sizeof(MyStack));
    obj->front=0;
    obj->rear=0;
    obj->size=0;
    return obj;
}

void myStackPush(MyStack* obj, int x) {
    int n=obj->size;
    enqueue(obj,x);
    for(int i=0;i<n;i++) {
        enqueue(obj,dequeue(obj));
    }
}

int myStackPop(MyStack* obj) {
    return dequeue(obj);
}

int myStackTop(MyStack* obj) {
    return peek(obj);
}

bool myStackEmpty(MyStack* obj) {
    return obj->size==0;
}

void myStackFree(MyStack* obj) {
    free(obj);
}