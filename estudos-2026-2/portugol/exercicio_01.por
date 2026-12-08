// 1 - Limite de velocidade
programa
{
    funcao inicio()
    {
        real velocidade, limite
        leia(velocidade, limite)
        se (velocidade > limite)
        {
            escreva("Infracao. Excesso: ", velocidade - limite, " km/h\n")
        }
    }
}
