# Oficina de Git — Gerenciador de Tarefas

Este projeto consiste em um pequeno gerenciador de tarefas desenvolvido em C.

O código contém alguns bugs inseridos propositalmente e uma funcionalidade que ainda não foi implementada.

Durante a oficina, cada alteração deverá ser desenvolvida em uma branch própria e integrada ao projeto por meio de um Pull Request.

---

# Compilação e execução

Para compilar o projeto, utilize o compilador `gcc`:

```bash
gcc main.c -o tarefas
```

Após a compilação, execute o programa com:

```bash
./tarefas
```

---

# Tasks

## BUG 01 — Corrigir o cadastro de tarefas

### Problema

Ao adicionar uma tarefa, o programa não atualiza corretamente o contador de tarefas.

Como consequência, ao adicionar várias tarefas, uma tarefa pode sobrescrever outra.

### Como reproduzir

1. Execute o programa;
2. Selecione a opção `1 - Adicionar nova tarefa`;
3. Digite uma tarefa;
4. Adicione uma segunda tarefa;
5. Selecione a opção `2 - Listar todas as tarefas`.

Observe o resultado apresentado.

### Objetivo

Corrigir o cadastro para que cada nova tarefa seja armazenada corretamente.

### Critérios de aceitação

* Deve ser possível cadastrar várias tarefas;
* Uma tarefa nova não deve sobrescrever uma tarefa existente;
* O contador deve representar corretamente a quantidade de tarefas cadastradas.

---

## BUG 02 — Corrigir a listagem de tarefas

### Problema

A função responsável por listar as tarefas possui um erro na condição do `for`.

Como consequência, o programa pode tentar acessar uma posição que não corresponde a uma tarefa cadastrada.

Além disso, o programa não trata o caso em que nenhuma tarefa foi cadastrada.

### Como reproduzir

**Caso 1 — Lista vazia**

1. Execute o programa;
2. Selecione a opção `2 - Listar todas as tarefas`;
3. Observe o resultado.

**Caso 2 — Lista com tarefas**

1. Execute o programa;
2. Adicione uma ou mais tarefas;
3. Selecione a opção `2 - Listar todas as tarefas`;
4. Observe o resultado apresentado.

### Objetivo

Corrigir a função de listagem para que somente as tarefas cadastradas sejam exibidas.

### Critérios de aceitação

* Apenas tarefas cadastradas devem ser exibidas;
* O programa não deve acessar posições inválidas do array;
* A quantidade de tarefas exibidas deve corresponder à quantidade cadastrada;
* Caso não existam tarefas, uma mensagem apropriada deve ser exibida.

Exemplo:

```text
Nenhuma tarefa cadastrada.
```

---

## BUG 03 — Corrigir limites e entradas inválidas

### Problema

O programa não trata algumas situações que podem causar comportamento incorreto.

Por exemplo, o usuário pode tentar cadastrar mais tarefas do que o limite definido por `MAX_TASKS` ou informar uma opção inexistente no menu.

### Como reproduzir

**Caso 1 — Limite de tarefas**

1. Execute o programa;
2. Adicione tarefas até atingir o limite definido por `MAX_TASKS`;
3. Tente adicionar mais uma tarefa;
4. Observe o comportamento do programa.

**Caso 2 — Opção inválida**

1. Execute o programa;
2. Informe uma opção que não existe no menu, como `99`;
3. Observe o comportamento do programa.

### Objetivo

Adicionar as validações necessárias para impedir comportamentos incorretos.

### Critérios de aceitação

* Não deve ser possível cadastrar mais de `MAX_TASKS` tarefas;
* O programa deve informar quando o limite máximo for atingido;
* Opções inexistentes no menu devem ser tratadas;
* O programa deve continuar funcionando após uma opção inválida.

Exemplos:

```text
Limite máximo de tarefas atingido.
```

```text
Opção inválida. Tente novamente.
```

---

## FEATURE 04 — Implementar remoção de tarefas

### Problema

O programa possui uma função `removeTask()`, porém ela ainda não possui implementação.

Também não existe uma opção no menu para o usuário remover uma tarefa.

### Objetivo

Implementar a funcionalidade de remoção de tarefas.

### Critérios de aceitação

* Deve existir uma opção para remover uma tarefa no menu;
* O usuário deve poder escolher qual tarefa deseja remover;
* A tarefa selecionada deve ser removida;
* As tarefas restantes devem permanecer organizadas;
* O contador de tarefas deve ser atualizado corretamente;
* O programa deve informar ao usuário que a tarefa foi removida.

### Exemplo

Considerando a seguinte lista:

```text
1 - Estudar Git
2 - Fazer exercício
3 - Criar Pull Request
```

Ao escolher a tarefa `2`, o resultado esperado seria:

```text
1 - Estudar Git
2 - Criar Pull Request
```

O número da tarefa removida não deve deixar um espaço vazio na lista.

