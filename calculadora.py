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
