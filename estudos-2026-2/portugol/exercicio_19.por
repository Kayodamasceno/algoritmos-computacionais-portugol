// Caderno de exercicios de selecao e iteracao, exercicio 19.
// Conferencia manual: entrada 100, despesa 35, consulta -> 65.
// Despesa 80 com saldo 65 -> recusada; saldo permanece 65.
// Entrada negativa -> recusada; opcao 0 -> encerra.
programa
{
    funcao inicio()
    {
        real saldo = 0.0, valor
        inteiro opcao

        faca
        {
            escreva("\n1 - Registrar entrada\n")
            escreva("2 - Registrar despesa\n")
            escreva("3 - Consultar saldo\n")
            escreva("0 - Encerrar\nOpcao: ")
            leia(opcao)

            se (opcao == 1)
            {
                escreva("Valor da entrada: ")
                leia(valor)
                se (valor > 0.0)
                {
                    saldo = saldo + valor
                    escreva("Entrada registrada.\n")
                }
                senao
                {
                    escreva("Valor invalido.\n")
                }
            }
            senao se (opcao == 2)
            {
                escreva("Valor da despesa: ")
                leia(valor)
                se (valor <= 0.0)
                {
                    escreva("Valor invalido.\n")
                }
                senao se (valor <= saldo)
                {
                    saldo = saldo - valor
                    escreva("Despesa registrada.\n")
                }
                senao
                {
                    escreva("Saldo insuficiente.\n")
                }
            }
            senao se (opcao == 3)
            {
                escreva("Saldo atual: R$ ", saldo, "\n")
            }
            senao se (opcao != 0)
            {
                escreva("Opcao invalida.\n")
            }
        } enquanto (opcao != 0)

        escreva("Sistema encerrado. Saldo: R$ ", saldo, "\n")
    }
}
