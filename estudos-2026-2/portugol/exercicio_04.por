// 4 - Faixa etaria
programa
{
    funcao inicio()
    {
        inteiro idade
        leia(idade)
        se (idade < 0) { escreva("Idade invalida") }
        senao se (idade <= 11) { escreva("Crianca") }
        senao se (idade <= 17) { escreva("Adolescente") }
        senao se (idade <= 59) { escreva("Adulto") }
        senao { escreva("Idoso") }
    }
}
