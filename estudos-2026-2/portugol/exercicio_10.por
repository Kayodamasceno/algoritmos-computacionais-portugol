// 10 - Simulacao de credito
programa
{
    funcao inicio()
    {
        real renda, prestacao, percentual
        inteiro meses
        leia(renda, prestacao, meses)
        se (renda <= 0.0 ou prestacao < 0.0 ou meses < 0)
        {
            escreva("Dados invalidos")
        }
        senao
        {
            percentual = prestacao * 100.0 / renda
            escreva("Renda comprometida: ", percentual, "%\n")
            se (percentual <= 30.0 e meses >= 12) { escreva("Aprovada") }
            senao se (percentual <= 35.0 e meses >= 6) { escreva("Analise adicional") }
            senao { escreva("Nao aprovada") }
        }
    }
}
