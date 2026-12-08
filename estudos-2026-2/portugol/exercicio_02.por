// 2 - Saldo para compra
programa
{
    funcao inicio()
    {
        real saldo, compra
        leia(saldo, compra)
        se (saldo >= compra)
        {
            escreva("Compra autorizada. Restante: ", saldo - compra)
        }
        senao
        {
            escreva("Saldo insuficiente. Falta: ", compra - saldo)
        }
    }
}
