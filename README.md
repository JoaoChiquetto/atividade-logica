# Atividade de Lógica de Programação — Capítulos 8 e 9

Disciplina: Lógica de Programação  
Linguagem: C

## Objetivo

Praticar funções, vetores, variáveis, condições, repetições e entrada e saída de dados.

## Programas

- `retangulos.c`: lê base e altura de dois retângulos, calcula as áreas por meio de uma função e compara os resultados.
- `triangulos.c`: lê os três lados de dois triângulos, verifica se formam triângulos e calcula as áreas usando uma função com a fórmula de Heron.
- `vetores.c`: lê a quantidade de números, guarda os valores em um vetor e depois mostra cada valor.
- `pessoas.c`: guarda nomes, idades e alturas, calcula a altura média e o percentual de pessoas com menos de 16 anos e mostra seus nomes.

Os programas usam recursos básicos: `scanf`, `printf`, `if`, `else`, `for`, vetores e funções. Cada arquivo funciona separadamente e tem sua própria função `main`.

## Como compilar e executar

Com o GCC instalado, abra o terminal na pasta dos arquivos e compile:

```sh
gcc retangulos.c -o retangulos
gcc triangulos.c -o triangulos -lm
gcc vetores.c -o vetores
gcc pessoas.c -o pessoas
```

Execute o programa desejado:

```sh
./retangulos
./triangulos
./vetores
./pessoas
```

No Code::Blocks, crie um projeto Console Application em C para cada programa e substitua o conteúdo do `main.c` pelo arquivo escolhido.

## Orientações de entrada

- Digite números nos campos numéricos, usando ponto para casas decimais, como `1.75`.
- Informe medidas positivas para os retângulos e triângulos.
- Nos programas de vetores e pessoas, a quantidade deve estar entre 1 e 100.
- No cadastro de pessoas, digite o nome em uma linha (até 49 caracteres simples), depois a idade e a altura em metros. Informe idade não negativa e altura positiva.
- Os programas pressupõem que as entradas seguem essas orientações; não tratam todos os erros de digitação.

## Exemplos

- Retângulos: X com base 8 e altura 3; Y com base 5.5 e altura 4. Áreas: 24.00 e 22.00. X é maior.
- Triângulos: X com lados 3, 4 e 5; Y com lados 6, 8 e 10. Áreas: 6.0000 e 24.0000. Y é maior.
- Vetores: quantidade 4 e números 10.5, 4.2, -7.1 e 15.0. Os valores aparecem na ordem digitada.
- Pessoas: Ana Silva, 15 anos, 1.50 m; Bruno, 16 anos, 1.80 m; Carla, 12 anos, 1.65 m. Média: 1.65 m; menores de 16: 66.7%; nomes: Ana Silva e Carla.

## Material de estudo

- [Funções, procedimentos e modularização](https://ricardotecpro.github.io/portal_jekyll/mod_02_logica_algoritmos/topicos/08_funcoes_procedimentos_e_modularizacao.html)
- [Vetores unidimensionais](https://ricardotecpro.github.io/portal_jekyll/mod_02_logica_algoritmos/topicos/09_vetores_unidimensionais.html)

## Entrega

Crie um repositório público no GitHub, adicione os quatro arquivos `.c` e este `README.md` e envie o link do repositório na atividade do Microsoft Teams.
