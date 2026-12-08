// 16 - Caixa eletronico
programa
{
    funcao inicio()
    {
        real saldo, saque, total = 0.0
        leia(saldo)
        se (saldo < 0.0)
        {
            escreva("Saldo invalido")
        }
        senao
        {
            saque = 1.0
            enquanto (saldo > 0.0 e saque > 0.0)
            {
                escreva("Saque (0 encerra): ")
                leia(saque)
                se (saque > saldo) { escreva("Saldo insuficiente\n") }
                senao se (saque > 0.0)
                {
                    saldo = saldo - saque
                    total = total + saque
                }
            }
            escreva("Total sacado: ", total, "\nSaldo: ", saldo)
        }
    }
}
