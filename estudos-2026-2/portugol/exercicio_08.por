// 8 - Analise do IMC
programa
{
    funcao inicio()
    {
        real peso, altura, imc
        leia(peso, altura)
        se (peso <= 0.0 ou altura <= 0.0)
        {
            escreva("Dados invalidos")
        }
        senao
        {
            imc = peso / (altura * altura)
            escreva("IMC: ", imc, "\n")
            se (imc < 18.5) { escreva("Abaixo do peso") }
            senao se (imc < 25.0) { escreva("Peso adequado") }
            senao se (imc < 30.0) { escreva("Sobrepeso") }
            senao { escreva("Obesidade") }
        }
    }
}
