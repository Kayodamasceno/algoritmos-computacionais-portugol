// 7 - Calculo de frete
programa
{
    funcao inicio()
    {
        real compra, frete
        leia(compra)
        se (compra < 0.0)
        {
            escreva("Valor invalido")
        }
        senao
        {
            se (compra >= 300.0) { frete = 0.0 }
            senao se (compra >= 150.0) { frete = 15.0 }
            senao { frete = 25.0 }
            escreva("Frete: R$ ", frete, "\nTotal: R$ ", compra + frete)
        }
    }
}
