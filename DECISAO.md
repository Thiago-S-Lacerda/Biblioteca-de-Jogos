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
