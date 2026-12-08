// 6 - Consumo de energia
programa
{
    funcao inicio()
    {
        inteiro consumo
        leia(consumo)
        se (consumo < 0) { escreva("Consumo invalido") }
        senao se (consumo <= 100) { escreva("Baixo") }
        senao se (consumo <= 200) { escreva("Moderado") }
        senao se (consumo <= 350) { escreva("Alto. Economize energia.") }
        senao { escreva("Muito alto. Economize energia.") }
    }
}
