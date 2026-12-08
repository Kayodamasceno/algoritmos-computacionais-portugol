// 5 - Desconto progressivo
programa
{
    funcao inicio()
    {
        real compra, taxa = 0.0, desconto
        leia(compra)
        se (compra < 0.0)
        {
            escreva("Valor invalido")
        }
        senao
        {
            se (compra >= 1000.0) { taxa = 0.15 }
            senao se (compra >= 500.0) { taxa = 0.10 }
            senao se (compra >= 200.0) { taxa = 0.05 }
            desconto = compra * taxa
            escreva("Original: R$ ", compra, "\nDesconto: R$ ", desconto, "\nTotal: R$ ", compra - desconto)
        }
    }
}
