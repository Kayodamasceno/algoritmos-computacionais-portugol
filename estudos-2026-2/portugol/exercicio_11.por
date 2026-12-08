// 11 - Gastos da semana
programa
{
    funcao inicio()
    {
        real gasto, total = 0.0, maior = 0.0
        para (inteiro dia = 1; dia <= 7; dia++)
        {
            escreva("Gasto do dia ", dia, ": ")
            leia(gasto)
            enquanto (gasto < 0.0) { leia(gasto) }
            total = total + gasto
            se (gasto > maior) { maior = gasto }
        }
        escreva("Total: ", total, "\nMedia: ", total / 7.0, "\nMaior: ", maior)
    }
}
