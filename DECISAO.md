# DECISAO.md

## 1. Por que a base é abstrata?

Explique por que a classe `Jogo` não deve ser instanciada diretamente, qual operação não faz sentido ter uma implementação genérica e o que aconteceria se essa operação tivesse um corpo padrão.

**Resposta:**

- A classe Jogo não deve ser instanciada diretamente, pois possui métodos virtuais puros, ou seja, métodos que não têm implementação. A operação que não faz sentido é o tipo de jogo, porque cada classe de tipo de jogo tem parâmetros específicos que só elas possuem. Dessa forma, fica melhor armazenar em uma classe filha de Jogo que implementa esses métodos virtuais puros. Se essa operação tivesse um corpo padrão, o tipo ficaria cravado na classe Jogo, e quando fosse implementar uma classe filha do tipo perderia o sentido de guardar o tipo de jogo na classe Jogo.

## 2. Por que cada herança é da forma que é?

Explique a razão de usar herança pública, herança múltipla e herança privada no seu projeto. Na herança privada, explique também o que você decidiu não expor para quem utiliza a classe.

**Resposta:**

- **Herança pública:** [Usei herança pública, porque as classes abstratas (FPS, Rogue_Like, etc) SÃO Jogos]
- **Herança múltipla:** [Usei herança múltipla, pois as classes abstratas são tanto Jogos como Executáveis]
- **Herança privada (`Biblioteca`):** [Usei herança privada, porque não faria sentido outras classes que se por algum acaso herdasse de Biblioteca, alterarem a biblioteca, só ela pode fazer isso. Deixei de expor as operações push_back(), pop(), size(), entre outras.]

## 3. Quem é dono de quê?

Explique quem é responsável por destruir cada objeto no projeto e como essa responsabilidade está representada nos tipos utilizados, especialmente no uso de `std::unique_ptr`.

**Resposta:**

- Os donos ou os pais das classes são os responsáveis por destruir. O uso do unique+ptr, facilita, pois ele automaticamente quando encerra o escopo se deleta, previnindo um memory leak.

## 4. Por que cada operador é membro ou livre?

Explique por que os operadores definidos no projeto foram implementados como funções-membro ou funções livres. A justificativa deve considerar qual objeto fica à esquerda do operador.

**Resposta:**

- As que utilizei foram membros, pois apareciam do lado esquerdo, e quando aparecia nos dois lados, usei a função 'friend'.

## 5. Uso de IA

- Utilizei o Gemini e ChatGPT para agilizar algumas coisas no processo de criação. Pedi para que ele fizesse os makeFiles para agilizar e ir me ajudando a entender os erros que estavam dando na compilação para corrigir. Além disso, pedi para ele fazer o README.md pelo contexto do projeto e as especificações do documento.

## Unidade III

### Perguntas e Respostas

5. **Por que a sua classe virou um template?**
   - Primeiro, tive que criar uma nova classe, pois o domínio que havia feito não era interessante aplicar templates, seria forçado. Então, criei uma classe repositório que armazena tipos variados, permitindo assim ter uma classe só em vez de duas. A classe armazena jogadores ou dispositivos.

6. **Qual a razão de domínio de cada restrição?**
   - **Primeiro `static_assert`:** A classe repositório foi criada para armazenar apenas jogadores ou dispositivos, então existem métodos que usam as funções dessas classes. Se outra classe fosse colocada como tipo, daria erro nos métodos, pois não necessariamente teriam os mesmos métodos.
   - **Segundo `static_assert`:** Não teria como armazenar classes abstratas dentro, daria erro, pois teriam métodos que não foram implementados.

7. **Por que cada operação de erro tem a forma que tem?**
   - **`std::optional<T>`:** Quem chama precisa verificar se o resultado de fato tem valor para testar. É uma resposta comum, pois simplesmente não foi achado o que era buscado e previne do chamador usar aquela variável para mais alguma coisa depois.
   - **`std::variant<T, motivo>`:** Da mesma forma, quem chama precisa verificar se é um resultado válido, se não mostra o erro que aconteceu.
   - **Exceção:** Capturar se houver lançamentos de erros, porque nesse caso o valor retornado é essencial para a continuação da lógica.

8. **Por que a base do CRTP não é virtual, e por que o construtor é protegido?**
   - Não é virtual para poupar memória que seria usada desnecessariamente. O construtor é protegido para que a classe não seja instanciada isoladamente, apenas serve para ser herdada.

---

### O que o compilador disse (Registro das Quebras de V1)

1. **Instanciar o template com um T proibido pelas restrições:**
   - **Static assert que disparou:** Acabou disparando as duas, pois Jogo não é da classe Pessoa, nem de dispositivo, e Jogo é abstrata.
   - **Mensagem do terminal:**
     ```text
        error: static assertion failed: Erro: O repositorio aceita apenas objetos do tipo Pessoa e Dispositivo!
    18 |         std::is_base_of_v<Pessoa, T> || std::is_same_v<T, Dispositivo>,
        |         ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~^~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    • ‘(((bool)std::is_base_of_v<Pessoa, Jogo>) || ((bool)std::is_same_v<Jogo, Dispositivo>))’ evaluates to false
    error: static assertion failed: Erro [Classe Abstrata]: O tipo T nao pode ser uma classe abstrata (como a classe base Jogo). O repositorio gerencia apenas instancias concretas e utilizaveis.
    23 |         !std::is_abstract_v<T>,
        |          ~~~~~^~~~~~~~~~~~~~~~
    • ‘!(bool)std::is_abstract_v<Jogo>’ evaluates to false
    ```

2. **Trocar os `if constexpr` por `if` comum:**
   - **Explicação:** Deixou de funcionar para qualquer um dos dois, pois a função não tem como saber qual será o resultado para retornar na função, já que é definido pelo usuário em tempo de compilação.
   - **Mensagem do terminal:**
     ```text
     In instantiation of ‘const std::string Repositorio<T>::get_informacao(size_t) const [with T = Jogador; std::string = std::__cxx11::basic_string<char>; size_t = long unsigned int]’:
/home/thiagolacerda/Thiago Linux/Projetos/Game_Library/Biblioteca-de-Jogos/src/main.cpp:72:91:   required from here
   72 |         std::cout << "Informacao repositorio jogadores: " << repo_Jogadores.get_informacao(0) << std::endl;
      |                                                              ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~^~~
/home/thiagolacerda/Thiago Linux/Projetos/Game_Library/Biblioteca-de-Jogos/include/Biblioteca_Jogos/Repositorio.hpp:65:44: error: ‘class Jogador’ has no member named ‘preco’
   65 |             + std::to_string(repo_[index]->preco());
      |                              ~~~~~~~~~~~~~~^~~~~
/home/thiagolacerda/Thiago Linux/Projetos/Game_Library/Biblioteca-de-Jogos/include/Biblioteca_Jogos/Repositorio.hpp: In instantiation of ‘const std::string Repositorio<T>::get_informacao(size_t) const [with T = Dispositivo; std::string = std::__cxx11::basic_string<char>; size_t = long unsigned int]’:
/home/thiagolacerda/Thiago Linux/Projetos/Game_Library/Biblioteca-de-Jogos/src/main.cpp:73:96:   required from here
   73 |         std::cout << "Informacao repositorio dispositivos: "<< repo_Dispositivos.get_informacao(0) << std::endl;
      |                                                                ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~^~~
/home/thiagolacerda/Thiago Linux/Projetos/Game_Library/Biblioteca-de-Jogos/include/Biblioteca_Jogos/Repositorio.hpp:67:108: error: ‘class Dispositivo’ has no member named ‘idade’
   67 |          return "Pessoa/Jogador: " + repo_[index]->nome() + " | Idade: " + std::to_string(repo_[index]->idade());
      | 
     ```[cite: 7]

3. **Acrescentar um valor ao `enum class` motivo sem tratá-lo no `switch`:**
   - **Valor adicionado para o teste:** RepositorioVazio
   - **Mensagem do terminal (com o nome entre colchetes):**
     ```text
      error: enumeration value [RepositorioVazio] not handled in switch [-Werror=switch]
   15 |     switch (motivo) {
      |         
     ```[cite: 7]

---

### Uso de IA (Unidade III)
- **Ferramentas utilizadas:** [Ex: ChatGPT / Gemini]
- **Para quê:** Pedi ajuda nas partes das excessões, nos erros de compilação devido aos novos tipos usados: std::optional, std::variant, entre outros. No geral, fui perguntando como funcionava, pois não estava entendendo muito bem o que a atividade estava pedindo.