// 15 - Contagem regressiva
programa
{
    funcao inicio()
    {
        inteiro segundos
        leia(segundos)
        se (segundos <= 0)
        {
            escreva("Valor invalido")
        }
        senao
        {
            para (inteiro i = segundos; i >= 0; i--)
            {
                escreva(i, "\n")
            }
            escreva("Evento iniciado!")
        }
    }
}
