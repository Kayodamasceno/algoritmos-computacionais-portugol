// 20 - Vendas do dia
programa
{
    funcao inicio()
    {
        real valor, taxa, desconto, bruto = 0.0, descontos = 0.0, liquido = 0.0
        inteiro forma, continuar, vendas = 0, pix = 0, cartao = 0, dinheiro = 0
        faca
        {
            escreva("Valor da venda: ")
            leia(valor)
            escreva("1 PIX, 2 cartao, 3 dinheiro: ")
            leia(forma)
            se (valor <= 0.0 ou forma < 1 ou forma > 3)
            {
                escreva("Venda invalida\n")
            }
            senao
            {
                taxa = 0.0
                se (forma == 1) { taxa = 0.05
                    pix++ }
                senao se (forma == 2) { cartao++ }
                senao { taxa = 0.03
                    dinheiro++ }
                desconto = valor * taxa
                bruto = bruto + valor
                descontos = descontos + desconto
                liquido = liquido + valor - desconto
                vendas++
                escreva("Desconto: R$ ", desconto, "\nPago: R$ ", valor - desconto, "\n")
            }
            escreva("Outra venda? 1 sim, 0 nao: ")
            leia(continuar)
            enquanto (continuar != 0 e continuar != 1) { leia(continuar) }
        } enquanto (continuar == 1)
        escreva("Vendas: ", vendas, "\nBruto: ", bruto, "\nDescontos: ", descontos, "\nLiquido: ", liquido)
        escreva("\nPIX: ", pix, "\nCartao: ", cartao, "\nDinheiro: ", dinheiro)
        se (vendas > 0) { escreva("\nTicket medio: ", liquido / vendas) }
        senao { escreva("\nTicket medio: 0") }
    }
}
