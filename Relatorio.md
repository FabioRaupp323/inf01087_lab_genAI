# Relatório das atividades do Laboratório - Uso Consciente de Assistentes de IA 

## Ferramenta de IA utilizada
- Claude Sonnet 5.5 no esforço médio, versão gratuita.
- Data: 01/12/2026
- Link para a conversa: https://claude.ai/share/822d1a98-b30d-468c-841b-7a48cfbe8f31

## Explicação conceitual
Foram feitos dois pedidos para a explicação do conceito de Programação Orientada a Objetos, um mais simples e o outro mais detalhado. As respostas diferem principalmente na precisão, o prompt mais simples, retornou uma resposta mais superficial e menos técnica, utilizando exemplos que fazem sentido para a maioria das pessoas. O prompt mais complexo trouxe uma explicação mais direcionada ao público alvo apontado, adaptando a explicação de acordo com conceitos já conhecidos, trazendo uma resposta mais densa em conteúdo, menos informal e com mais exemplos práticos em C e Python.

## Geração de código
### Prompt simples
- Prompt utilizado: ```Gere o código de uma calculadora```
- Código gerado:
  ```C
  #include <stdio.h>
   
  /* Cada operação é uma função pequena, com uma única responsabilidade. */
  double somar(double a, double b)       { return a + b; }
  double subtrair(double a, double b)    { return a - b; }
  double multiplicar(double a, double b) { return a * b; }
   
  /* Divisão pode falhar (b == 0), então o retorno indica sucesso (1) ou erro (0).
     O resultado de fato sai pelo ponteiro. */
  int dividir(double a, double b, double *resultado) {
      if (b == 0) {
          return 0;
      }
      *resultado = a / b;
      return 1;
  }
   
  int main(void) {
      double a, b, resultado;
      char op;
   
      printf("Calculadora. Formato: numero operador numero (ex: 3 + 4)\n");
      printf("Operadores: + - * /   |   Ctrl+D (Linux/Mac) ou Ctrl+Z (Windows) para sair\n\n");
   
      /* scanf devolve quantos valores conseguiu ler.
         Se não leu os 3 (EOF ou entrada inválida), o loop termina. */
      while (scanf("%lf %c %lf", &a, &op, &b) == 3) {
          switch (op) {
              case '+':
                  printf("= %g\n", somar(a, b));
                  break;
              case '-':
                  printf("= %g\n", subtrair(a, b));
                  break;
              case '*':
                  printf("= %g\n", multiplicar(a, b));
                  break;
              case '/':
                  if (dividir(a, b, &resultado)) {
                      printf("= %g\n", resultado);
                  } else {
                      printf("Erro: divisao por zero\n");
                  }
                  break;
              default:
                  printf("Erro: operador '%c' invalido\n", op);
          }
      }
   
      printf("Encerrando.\n");
      return 0;
  }
  ```
  - Explicação do código: código gerado em C, calculadora sem interface, operada pelo console. Divide todas as operações em funções próprias, com verificação da divisão por zero e utilização de ponteiro; a operação da calculadora se dá por um loop em main, que roda enquanto o scanf detectar 3 valores lidos; as operações são chamadas em um switch com base no caractere da operação lido em scanf.
  - Análise crítica: implementação compacta, mas acabou ficando pouco legível.
### Prompt detalhado
- Prompt utilizado: ```gere o código de uma calculadora em Python, do nível de um programador iniciante, com exemplos de entrada e saída```
- Código gerado:
  ```Python
  def somar(a, b):
    return a + b
   
   
  def subtrair(a, b):
      return a - b
   
   
  def multiplicar(a, b):
      return a * b
   
   
  def dividir(a, b):
      # Divisão por zero não tem resultado válido, então devolvemos None
      # (o valor "nada" do Python) para avisar quem chamou.
      if b == 0:
          return None
      return a / b
   
   
  def ler_numero(mensagem):
      # Repete a pergunta até o usuário digitar um número válido.
      while True:
          texto = input(mensagem)
          try:
              return float(texto)
          except ValueError:
              print("Entrada inválida. Digite um número, por exemplo 3 ou 2.5")
   
   
  def main():
      print("=== Calculadora ===")
   
      while True:
          print("\nEscolha a operação:")
          print("1 - Somar")
          print("2 - Subtrair")
          print("3 - Multiplicar")
          print("4 - Dividir")
          print("0 - Sair")
   
          opcao = input("Opção: ")
   
          if opcao == "0":
              print("Até logo!")
              break
   
          if opcao not in ("1", "2", "3", "4"):
              print("Opção inválida.")
              continue  # volta ao início do while
   
          a = ler_numero("Primeiro número: ")
          b = ler_numero("Segundo número: ")
   
          if opcao == "1":
              resultado = somar(a, b)
          elif opcao == "2":
              resultado = subtrair(a, b)
          elif opcao == "3":
              resultado = multiplicar(a, b)
          else:  # opcao == "4"
              resultado = dividir(a, b)
              if resultado is None:
                  print("Erro: divisão por zero.")
                  continue
   
          # :g remove o ".0" desnecessário (15.0 vira 15)
          print(f"Resultado: {resultado:g}")
   
   
  main()
  ```

- Diferença entre as respostas: no primeiro prompt, a IA escolheu C com base no histórico do próprio chat, fez uma implementação limpa e mais avançada. No segundo prompt, o modelo utilizou as especificações exigidas e trouxe uma implementação mais simples e didática, de fácil leitura.
- 
