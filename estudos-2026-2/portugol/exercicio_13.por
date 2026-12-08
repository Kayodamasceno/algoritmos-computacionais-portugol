// 13 - Pesquisa de satisfacao
programa
{
    funcao inicio()
    {
        inteiro nota, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, soma = 0
        para (inteiro i = 0; i < 20; i++)
        {
            leia(nota)
            enquanto (nota < 1 ou nota > 5) { leia(nota) }
            se (nota == 1) { n1++ }
            senao se (nota == 2) { n2++ }
            senao se (nota == 3) { n3++ }
            senao se (nota == 4) { n4++ }
            senao { n5++ }
            soma = soma + nota
        }
        escreva("Notas 1 a 5: ", n1, " ", n2, " ", n3, " ", n4, " ", n5)
        escreva("\nMedia: ", soma / 20.0, "\nNotas 4 ou 5: ", (n4 + n5) * 100.0 / 20.0, "%")
    }
}
