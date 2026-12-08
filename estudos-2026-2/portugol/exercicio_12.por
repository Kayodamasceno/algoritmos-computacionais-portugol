// 12 - Notas da turma
programa
{
    funcao inicio()
    {
        inteiro n, aprovados = 0
        real nota, soma = 0.0
        cadeia nome
        leia(n)
        se (n <= 0)
        {
            escreva("Quantidade invalida")
        }
        senao
        {
            para (inteiro i = 0; i < n; i++)
            {
                leia(nome, nota)
                enquanto (nota < 0.0 ou nota > 10.0) { leia(nota) }
                soma = soma + nota
                se (nota >= 7.0) { aprovados++ }
            }
            escreva("Aprovados: ", aprovados, "\nReprovados: ", n - aprovados, "\nMedia: ", soma / n)
        }
    }
}
