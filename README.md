# Biblioteca de Jogos

## Tema do projeto

O projeto **Biblioteca de Jogos** tem como tema a organização e o gerenciamento de jogos digitais. A aplicação permite representar diferentes gêneros de jogos, armazenando informações como nome, classificação indicativa, preço, plataforma e características específicas de cada gênero. Dessa forma, jogos de diferentes tipos podem ser organizados e tratados dentro de uma mesma estrutura.

O sistema utiliza conceitos de programação orientada a objetos para representar os jogos, os jogadores e suas bibliotecas. A classe base `Jogo` reúne características comuns aos jogos, enquanto as classes concretas representam gêneros específicos, como aventura, rogue-like, FPS e terror. A interface `Executavel` define operações que os jogos devem implementar para serem executados e para verificar sua compatibilidade com dispositivos. A classe `Biblioteca` organiza os jogos utilizando herança privada de um contêiner da biblioteca padrão.

## Compilação e execução

O projeto utiliza **C++17** e **CMake** para configurar a compilação. As classes são compiladas em uma biblioteca, que é utilizada pelo programa principal.

Para compilar o projeto:

```bash
make
```

Para compilar e executar a demonstração:

```bash
make roda
```

Para verificar a compilação com avisos tratados como erros e conferir a última linha da saída:

```bash
make verifica
```

Para remover os arquivos gerados durante a compilação:

```bash
make limpa
```

A pasta `build/` contém os arquivos gerados pela compilação e não deve ser versionada.

## Classes principais

| Classe | Papel no projeto | Forma de herança |
|---|---|---|
| `Jogo` | Classe base abstrata que reúne os atributos e comportamentos comuns aos jogos. | Base abstrata; não herda de outra classe do projeto. |
| `Executavel` | Interface que define o contrato de execução e compatibilidade com dispositivos. | Interface pura, sem atributos de instância. |
| `Aventura` | Representa jogos do gênero aventura, implementando as operações definidas pelas bases. | Herança múltipla pública de `Jogo` e `Executavel`. |
| `Rogue_Like` | Representa jogos do gênero rogue-like, com características específicas desse tipo de jogo. | Herança múltipla pública de `Jogo` e `Executavel`. |
| `Biblioteca` | Organiza e gerencia uma coleção de jogos, oferecendo operações próprias para adicionar e consultar jogos. | Herança privada de `std::vector<std::unique_ptr<Jogo>>`. |

As classes concretas de jogos, como `Aventura`, `Rogue_Like`, `FPS` e `Terror`, herdam publicamente de `Jogo` e `Executavel`. Assim, podem ser armazenadas e acessadas de forma polimórfica por meio da classe base `Jogo`, além de cumprir o contrato de execução definido pela interface.

A classe `Biblioteca` utiliza herança privada de `std::vector` para aproveitar o armazenamento de uma coleção sem expor diretamente ao usuário todos os métodos do contêiner. O acesso aos jogos é feito por meio dos métodos públicos definidos pela própria classe.

## Saída do programa

Abaixo está a saída obtida com o comando `make roda`:

```text
=== 1. O acervo polimorfico ===
Jogos do Jogador 1: 
=============================
Nome do Jogo: Hollow Knight
Tipo do Jogo: Rogue_Like
Idade Mínima: 14
Tamanho do Jogo (GB): 3.5
Numero de Conquistas: 38
Horas de Jogo: 45
Quantidade de Usuarios: 0

Lista de todos os usuários:


=============================
Nome do Jogo: Call Of Duty
Tipo do Jogo: FPS
Idade Mínima: 18
Tamanho do Jogo (GB): 140
Numero de Conquistas: 95
Horas de Jogo: 30
Quantidade de Usuarios: 0

Lista de todos os usuários:


Jogos do Jogador 2: 
=============================
Nome do Jogo: GTA VI
Tipo do Jogo: Aventura
Idade Mínima: 18
Tamanho do Jogo (GB): 250
Numero de Conquistas: 100
Horas de Jogo: 200
Quantidade de Usuarios: 0

Lista de todos os usuários:


=============================
Nome do Jogo: Call Of Duty
Tipo do Jogo: FPS
Idade Mínima: 18
Tamanho do Jogo (GB): 140
Numero de Conquistas: 95
Horas de Jogo: 30
Quantidade de Usuarios: 0

Lista de todos os usuários:


=== 2. Os operadores ===
Nome: Thiago Lacerda
Idade: 15
Altura: 1.67
Jogo favorito: Hollow Knight
=============================
Nome do Jogo: Hollow Knight
Tipo do Jogo: Rogue_Like
Idade Mínima: 14
Tamanho do Jogo (GB): 3.5
Numero de Conquistas: 38
Horas de Jogo: 45
Quantidade de Usuarios: 0

Lista de todos os usuários:


=============================
Nome do Jogo: Call Of Duty
Tipo do Jogo: FPS
Idade Mínima: 18
Tamanho do Jogo (GB): 140
Numero de Conquistas: 95
Horas de Jogo: 30
Quantidade de Usuarios: 0

Lista de todos os usuários:



Nome: Bidu
Idade: 18
Altura: 1.84
Jogo favorito: GTA VI
=============================
Nome do Jogo: GTA VI
Tipo do Jogo: Aventura
Idade Mínima: 18
Tamanho do Jogo (GB): 250
Numero de Conquistas: 100
Horas de Jogo: 200
Quantidade de Usuarios: 0

Lista de todos os usuários:


=============================
Nome do Jogo: Call Of Duty
Tipo do Jogo: FPS
Idade Mínima: 18
Tamanho do Jogo (GB): 140
Numero de Conquistas: 95
Horas de Jogo: 30
Quantidade de Usuarios: 0

Lista de todos os usuários:



Nao Roda no Xbox
=== 3. Os contadores ===
Vivos antes do escopo: 2, Criados: 2
Vivos dentro do escopo: 4, Criados: 4
Vivos depois do escopo: 2, Criados: 4
vivos=0
```
