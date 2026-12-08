// 14 - Poupanca mensal
programa
{
    funcao inicio()
    {
        real saldo, deposito
        inteiro meses
        leia(saldo, deposito, meses)
        se (saldo < 0.0 ou deposito < 0.0 ou meses < 0)
        {
            escreva("Dados invalidos")
        }
        senao
        {
            para (inteiro mes = 1; mes <= meses; mes++)
            {
                saldo = saldo + deposito
                escreva("Mes ", mes, ": R$ ", saldo, "\n")
            }
            escreva("Total acumulado: R$ ", saldo)
        }
    }
}
