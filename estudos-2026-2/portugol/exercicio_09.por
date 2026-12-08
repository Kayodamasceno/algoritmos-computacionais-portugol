// 9 - Estacionamento
programa
{
    funcao inicio()
    {
        real horas, tarifa
        leia(horas)
        se (horas < 0.0)
        {
            escreva("Tempo invalido")
        }
        senao
        {
            se (horas <= 1.0) { tarifa = 8.0 }
            senao se (horas <= 3.0) { tarifa = 15.0 }
            senao se (horas <= 6.0) { tarifa = 25.0 }
            senao { tarifa = 40.0 }
            escreva("Valor: R$ ", tarifa)
        }
    }
}
