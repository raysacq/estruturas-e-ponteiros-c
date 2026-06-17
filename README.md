# Lista de Exercícios – Ponteiros, Structs e Alocação Dinâmica em C

## Objetivo da atividade

Esta lista teve como objetivo apresentar conceitos fundamentais da linguagem C relacionados ao uso de ponteiros, passagem por referência, estruturas de dados (`struct`), aritmética de ponteiros e alocação dinâmica de memória. Cada questão foi construída de forma incremental, permitindo compreender como esses conceitos se conectam e são utilizados na prática.

---

# Questão 1 – Fundamentos de Ponteiros e Modificação Direta

Na primeira questão, trabalhei com o conceito mais básico de ponteiros. Foi criada uma variável do tipo `float` para representar o preço de um produto e, em seguida, um ponteiro para armazenar o endereço dessa variável.

O principal objetivo foi entender a diferença entre acessar diretamente uma variável e acessá-la através de um ponteiro. Após associar o ponteiro ao endereço da variável utilizando o operador `&`, realizei um aumento de 10% no preço utilizando exclusivamente o ponteiro.

Com essa atividade foi possível compreender que um ponteiro não armazena o valor da variável, mas sim o endereço onde ela está armazenada na memória. Ao modificar o conteúdo apontado pelo ponteiro, o valor original da variável também é alterado.

Conceitos trabalhados:

* Declaração de ponteiros;
* Operador de endereço (`&`);
* Operador de desreferenciação (`*`);
* Alteração de variáveis através de ponteiros.

---

# Questão 2 – Passagem por Referência

Na segunda questão, a lógica utilizada anteriormente foi encapsulada em uma função chamada `aplicar_desconto`.

Diferente da primeira atividade, a alteração do preço deixou de acontecer diretamente dentro da função `main` e passou a ser realizada em uma função separada. Para isso, foi necessário utilizar passagem por referência, enviando o endereço da variável para a função.

A função recebeu dois parâmetros: um ponteiro para o preço do produto e o percentual de desconto. Dessa forma, a função conseguiu acessar e modificar diretamente o valor armazenado na memória.

Essa etapa foi importante para entender como funções podem alterar variáveis criadas em outros escopos quando recebem seus endereços como parâmetros.

Conceitos trabalhados:

* Funções em C;
* Tipo de retorno `void`;
* Passagem de parâmetros por referência;
* Manipulação de valores através de ponteiros.

---

# Questão 3 – Ponteiros para Structs

Na terceira questão, o conceito de produto deixou de ser representado apenas por uma variável e passou a ser modelado através de uma estrutura (`struct`).

Foi criada a estrutura `Produto`, contendo os campos `id` e `preco`. Em seguida, a função de desconto foi adaptada para receber um ponteiro para uma estrutura do tipo `Produto`.

O principal aprendizado desta etapa foi o uso do operador seta (`->`), utilizado para acessar os campos de uma estrutura quando trabalhamos com ponteiros.

Ao invés de acessar os dados utilizando a notação tradicional com ponto (`.`), foi necessário utilizar o operador `->`, permitindo acessar diretamente os campos da estrutura apontada.

Conceitos trabalhados:

* Criação de estruturas (`struct`);
* Agrupamento de dados relacionados;
* Ponteiros para estruturas;
* Operador seta (`->`);
* Manipulação de campos de uma struct através de ponteiros.

---

# Questão 4 – Aritmética de Ponteiros em Arrays

Na quarta questão, o programa foi expandido para trabalhar com múltiplos produtos.

Foi criado um vetor contendo três estruturas do tipo `Produto`, simulando um pequeno estoque. Em seguida, foi desenvolvida uma função responsável por exibir todos os produtos cadastrados.

O diferencial desta atividade foi a obrigatoriedade de percorrer o vetor utilizando aritmética de ponteiros, sem utilizar a sintaxe tradicional de índices com colchetes.

Para acessar cada elemento, foi utilizada a expressão `(ptr + i)`, demonstrando que o nome de um vetor representa o endereço do primeiro elemento armazenado.

Essa atividade permitiu compreender melhor a relação entre vetores e ponteiros, mostrando que ambos estão fortemente conectados na linguagem C.

Conceitos trabalhados:

* Vetores de estruturas;
* Passagem de vetores para funções;
* Relação entre vetores e ponteiros;
* Aritmética de ponteiros;
* Percurso de arrays utilizando endereços de memória.

---

# Questão 5 – Alocação Dinâmica de Memória

Na última questão, o programa deixou de trabalhar com um tamanho fixo de estoque e passou a permitir que o próprio usuário definisse quantos produtos deseja cadastrar.

Para isso, foi utilizada a função `malloc`, responsável por reservar memória dinamicamente durante a execução do programa. O tamanho da memória alocada foi calculado utilizando a quantidade informada pelo usuário e o tamanho da estrutura `Produto`.

Após a alocação, os dados foram preenchidos utilizando ponteiros e posteriormente exibidos pela função criada na atividade anterior.

Por fim, foi utilizada a função `free` para liberar a memória reservada, evitando desperdício de recursos.

Esta atividade consolidou todos os conceitos vistos anteriormente, pois envolveu estruturas, ponteiros, vetores e manipulação dinâmica de memória em um único programa.

Conceitos trabalhados:

* Alocação dinâmica de memória;
* Função `malloc`;
* Função `free`;
* Operador `sizeof`;
* Vetores dinâmicos;
* Manipulação de estruturas em memória dinâmica.

---

# Considerações finais

Ao longo desta lista foi possível compreender a evolução do uso de ponteiros na linguagem C, começando pela manipulação de variáveis simples, passando por funções, estruturas e vetores, até chegar à alocação dinâmica de memória.

A atividade ajudou a visualizar de forma prática como os ponteiros funcionam e por que eles são tão importantes na linguagem. Além disso, permitiu entender melhor como a memória é organizada e manipulada durante a execução de um programa, conhecimento que será essencial para conteúdos mais avançados da disciplina.