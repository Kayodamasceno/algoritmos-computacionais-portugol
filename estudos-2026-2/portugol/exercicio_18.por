// 18 - Senha didatica
programa
{
    funcao inicio()
    {
        inteiro senha, tentativas = 0
        faca
        {
            escreva("Senha: ")
            leia(senha)
            tentativas++
            se (senha != 2026) { escreva("Acesso negado\n") }
        } enquanto (senha != 2026)
        escreva("Acesso autorizado\nTentativas: ", tentativas)
    }
}
