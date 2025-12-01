

6.Source Code
#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 
#define MAX_EMAILS 100 
#define MAX_SUBJECT_LENGTH 50 
#define MAX_CONTENT_LENGTH 200 
// Email structure 
typedef struct { 
char sender[MAX_SUBJECT_LENGTH]; 
char subject[MAX_SUBJECT_LENGTH]; 
char content[MAX_CONTENT_LENGTH]; 
} Email; 
// Stack structure 
typedef struct { 
Email emails[MAX_EMAILS]; 
int top; 
} EmailStack; 
// Function prototypes 
void initStack(EmailStack *stack); 
void push(EmailStack *stack, Email email); 
Email pop(EmailStack *stack); 
int isEmpty(EmailStack *stack); 
void printEmail(Email email); 
int main() { 
EmailStack inbox, important, read, archived; 
initStack(&inbox); 
initStack(&important); 
initStack(&read); 
initStack(&archived); // Menu 
int choice; 
do { 
printf("\nEmail Inbox Organizer\n"); 
printf("1. Add email to inbox\n"); 
printf("2. Mark email as important\n"); 
printf("3. Mark email as read\n"); 
printf("4. Archive email\n"); 
printf("5. Exit\n"); 
printf("Enter your choice: "); 
scanf("%d", &choice); 
getchar(); // Clear the newline 
character from the input buffer 
switch (choice) { 
case 1: { 
Email newEmail; 
printf("Sender: "); 
fgets(newEmail.sender, 
MAX_SUBJECT_LENGTH, stdin); 
newEmail.sender[strcspn(newEmail.sender, "\n")] 
= '\0'; // Remove trailing newline 
printf("Subject: "); 
fgets(newEmail.subject, 
MAX_SUBJECT_LENGTH, stdin); 
newEmail.subject[strcspn(newEmail.subject, 
"\n")] = '\0'; // Remove trailing newline 
printf("Content: "); 
fgets(newEmail.content, 
MAX_CONTENT_LENGTH, stdin); 
newEmail.content[strcspn(newEmail.content, 
"\n")] = '\0'; // Remove trailing newline push(&inbox, newEmail); 
printf("Email added to 
inbox.\n"); 
break; 
} 
case 2: { 
if (!isEmpty(&inbox)) { 
Email emailToMark = 
pop(&inbox); 
push(&important, 
emailToMark); 
printf("Email marked as 
important.\n"); 
} else { 
printf("Inbox is empty.\n"); 
} 
break; 
} 
case 3: { 
if (!isEmpty(&inbox)) { 
Email emailToMark = 
pop(&inbox); 
push(&read, emailToMark); 
printf("Email marked as 
read.\n"); 
} else { 
printf("Inbox is empty.\n"); 
} 
break; 
} 
case 4: { 
if (!isEmpty(&inbox)) { 
Email emailToArchive = 
pop(&inbox); push(&archived, 
emailToArchive); 
printf("Email archived.\n"); 
} else { 
printf("Inbox is empty.\n"); 
} 
break; 
} 
case 5: 
printf("Exiting...\n"); 
break; 
default: 
printf("Invalid choice. Please 
enter a number between 1 and 5.\n"); 
} 
} while (choice != 5); 
return 0; 
} 
// Initialize stack 
void initStack(EmailStack *stack) { 
stack->top = -1; 
} 
// Push an email onto the stack 
void push(EmailStack *stack, Email email) { 
if (stack->top == MAX_EMAILS - 1) { 
printf("Stack overflow\n"); 
return; 
} 
stack->emails[++stack->top] = email; 
} 
// Pop an email from the stackEmail pop(EmailStack *stack) { 
if (isEmpty(stack)) { 
printf("Stack underflow\n"); 
Email emptyEmail = {"", "", ""}; 
return emptyEmail; 
} 
return stack->emails[stack->top--]; 
} 
// Check if stack is empty 
int isEmpty(EmailStack *stack) { 
return stack->top == -1; 
} 