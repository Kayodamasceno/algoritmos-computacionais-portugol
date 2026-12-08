// 17 - Meta de abastecimento
programa
{
    funcao inicio()
    {
        real meta, litros, total = 0.0
        inteiro quantidade = 0
        leia(meta)
        se (meta <= 0.0)
        {
            escreva("Meta invalida")
        }
        senao
        {
            enquanto (total < meta)
            {
                leia(litros)
                se (litros > 0.0)
                {
                    total = total + litros
                    quantidade++
                    se (total < meta) { escreva("Faltam ", meta - total, " litros\n") }
                    senao { escreva("Meta atingida. Faltam 0 litros\n") }
                }
                senao { escreva("Quantidade invalida\n") }
            }
            escreva("Abastecimentos: ", quantidade, "\nLitros vendidos: ", total)
        }
    }
}
