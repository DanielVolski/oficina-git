#include <stdio.h>
#include <string.h>

#define MAX_TASKS 10
#define MAX_TASK_LENGTH 100

char tasks[MAX_TASKS][MAX_TASK_LENGTH] = {0}; 
int  tasksCounter = 0;

void addTask()
{
  char task[MAX_TASK_LENGTH] = {0};

  scanf(" %99[^\n]", task); // Lê 100 bytes

  strncpy(&tasks[tasksCounter][0], task, MAX_TASK_LENGTH);
}

void listTasks()
{
  for (int i = 0; i <= tasksCounter; i++) {
    printf("- %s", tasks[i]);
    
    if ((i + 1) != tasksCounter) {
      printf("\n");
    }
  }
}

void removeTask()
{
  printf("Not implemented yet\n");
}

void printMenu()
{
  printf("Selecione uma das opções:\n");
  printf("1 - Adicionar nova tarefa\n");
  printf("2 - Listar todas as tarefas\n");
  printf("3 - Remover tarefa\n");
  printf("4 - Encerrar o programa\n");
}

int main()
{
  int opt = 0;

  do {
    printMenu();
    scanf("%d", &opt);

    switch (opt) {
      case 1:
        addTask();
        break;
      case 2:
        listTasks();
        break;
      case 3:
        removeTask();
        break;
      case 4:
        printf("Encerrando programa...\n");
        break;
      default:
        printf("Opção %d é inválida!\n", opt);
    }
  } while (opt != 4);
}
