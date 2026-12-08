// 3 - Situacao academica
programa
{
    funcao inicio()
    {
        cadeia nome
        real media, frequencia
        leia(nome, media, frequencia)
        escreva(nome, "\nMedia: ", media, "\nFrequencia: ", frequencia, "%\n")
        se (media >= 7.0 e frequencia >= 75.0)
        {
            escreva("Aprovado")
        }
        senao
        {
            escreva("Reprovado")
        }
    }
}
