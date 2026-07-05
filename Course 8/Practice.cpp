#include <iostream>
#include <conio.h>
using namespace std;

// ÊÚÑíİ ÇáÚŞÏÉ (Node) ÇáÊí ÓäÓÊÎÏãåÇ İí ÇáÜ Linked List
struct Node {
	int data;
	Node* next;
};

// ÊÚÑíİ ÇáÜ Stack ÈÇÓÊÎÏÇã Linked List
struct Stack {
	Node* top; // íÔíÑ Åáì ÂÎÑ ÚäÕÑ ÊãÊ ÅÖÇİÊå
};

// ÊåíÆÉ ÇáãßÏÓ (stack)
void init(Stack* s) {
	s->top = nullptr;
}

// ÇáÊÍŞŞ Åä ßÇä ÇáãßÏÓ İÇÑÛÇğ
bool empty(Stack* s) {
	return (s->top == nullptr);
}

// ÏÇáÉ push áÅÖÇİÉ ÚäÕÑ Åáì ÇáãßÏÓ
void push(Stack* s, int x) {
	Node* newNode = new Node; // ÅäÔÇÁ ÚŞÏÉ ÌÏíÏÉ İí ÇáĞÇßÑÉ
	newNode->data = x;
	newNode->next = s->top; // ÑÈØåÇ ÈÇáÚŞÏÉ ÇáÓÇÈŞÉ
	s->top = newNode;       // ÊÍÏíË ãÄÔÑ top
}

// ÏÇáÉ pop áÅÎÑÇÌ ÇáÚäÕÑ ãä ÇáãßÏÓ
int pop(Stack* s) {
	if (empty(s)) {
		cout << "Stack underflow\n";
		exit(0);
	}
	Node* temp = s->top;
	int x = temp->data;
	s->top = temp->next;
	delete temp; // ÊÍÑíÑ ÇáĞÇßÑÉ
	return x;
}

// ÇáÏÇáÉ ÇáÑÆíÓíÉ
int main() {

	Stack s;
	init(&s); // ÊåíÆÉ ÇáãßÏÓ

	int num;
	cout << "Enter a decimal number: ";
	cin >> num;

	// ÊÍæíá ÇáÑŞã Åáì ËäÇÆí æÊÎÒíä ÇáÈæÇŞí İí ÇáãßÏÓ
	while (num != 0) {
		push(&s, num % 2);
		num = num / 2;
	}

	cout << "Binary equivalent: ";
	// ÅÎÑÇÌ ÇáÚäÇÕÑ (ÇáÈÊÇÊ) ÈÇáÊÑÊíÈ ÇáÕÍíÍ
	while (!empty(&s)) {
		cout << pop(&s);
	}

	system("pause>0");
	return 0;
}