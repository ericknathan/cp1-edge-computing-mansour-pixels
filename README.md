# Monitoramento de Luminosidade para Vinheria Agnello

## 📄 Descrição do projeto

Este projeto implementa, em Arduino (simulado no Wokwi), a primeira etapa de um sistema de monitoramento de adega da **Vinheria Agnello**.  
A proposta do desafio e da apresentação é aproximar a experiência da loja física ao futuro portal de e-commerce, garantindo qualidade no armazenamento dos vinhos por meio do acompanhamento das condições ambientais.

Nesta etapa, o foco foi na **luminosidade** do ambiente, já que a incidência de luz pode degradar compostos orgânicos do vinho e comprometer sua qualidade.

O sistema:

- lê a luminosidade com um **sensor LDR** via entrada analógica (`A0`);
- classifica o estado em **OK**, **Alerta** ou **Problema**;
- sinaliza o estado com LEDs (verde, amarelo e vermelho);
- aciona um buzzer por 3 segundos quando entra na faixa configurada para alerta.

## 🍷 Contexto de negócio (Vinheria)

Fatores que influenciam a qualidade do vinho:

- **Luminosidade:** idealmente baixa, com pouca exposição à luz e UV;
- **Temperatura:** ideal próxima de 13°C, com baixa flutuação;
- **Umidade:** ideal em torno de 70% (faixa comum entre 60% e 80%).

## 🧩 Componentes e dependências

### Hardware (Wokwi)

- 1x Arduino Uno
- 1x Sensor LDR (`wokwi-photoresistor-sensor`)
- 3x LEDs (verde, amarelo e vermelho)
- 3x Resistores de 1kΩ (limitadores dos LEDs)
- 1x Buzzer
- 1x Protoboard mini
- Jumpers

### Software

- [Wokwi](https://wokwi.com/) para simulação
- Arduino C/C++ (`sketch.ino`)
- Não há bibliotecas externas obrigatórias no código atual

## 🔌 Mapeamento de pinos

- `A0` -> saída analógica do LDR (`AO`)
- `D2` -> LED Verde (status OK)
- `D3` -> LED Amarelo (status Alerta)
- `D4` -> LED Vermelho (status Problema)
- `D8` -> Buzzer

## ⚙️ Regras de funcionamento implementadas

Leitura analógica do LDR (`0` a `1023`) com os seguintes limiares:

- **Problema (LED vermelho):** `valorLDR < 335`
  - buzzer acionado em `261 Hz` por `3 segundos`
- **Alerta (LED amarelo):** `335 <= valorLDR < 670`
- **OK (LED verde):** `valorLDR >= 670`

## ▶️ Como reproduzir

### Reproduzir online (Wokwi)

**Pré-requisitos:**

- possuir acesso ao [Wokwi](https://wokwi.com/);
- utilizar os mesmos componentes já listados em **Componentes e dependências**.

**Passos:**

1. Abra o Wokwi e crie um novo projeto com Arduino Uno.
2. Substitua o conteúdo de `diagram.json` pelo diagrama deste repositório.
3. Substitua o conteúdo de `sketch.ino` pelo código deste repositório.
4. Inicie a simulação.
5. Ajuste a luminosidade do LDR no simulador e observe:
   - troca de LEDs por faixa de leitura;
   - acionamento do buzzer por 3 segundos na faixa de alerta;
   - valores exibidos no Serial Monitor (`9600 baud`).

### Reproduzir no protótipo físico

**Pré-requisitos:**

- ter os componentes eletrônicos já indicados em **Componentes e dependências**;
- ter uma placa Arduino Uno, protoboard, jumpers e alimentação/USB;
- montar o circuito físico seguindo o mesmo mapeamento de pinos e conexões do `diagram.json`.

**Passos:**

1. Monte fisicamente o circuito com LDR, LEDs, resistores e buzzer.
2. Conecte o Arduino ao computador e abra a IDE Arduino.
3. Copie o conteúdo de `sketch.ino` para um novo sketch.
4. Selecione a placa e a porta corretas e faça o upload.
5. Abra o Serial Monitor em `9600 baud`.
6. Varie a incidência de luz no LDR e valide os estados:
   - LED vermelho: problema;
   - LED amarelo + buzzer por 3 segundos: alerta;
   - LED verde: condição OK.

## 🌐 Link da simulação no Wokwi

- **Simulação:** [CHECKPOINT 01 - Edge Computing - Mansour Pixels](https://wokwi.com/projects/461407343368065025)

### Protótipo online (Wokwi)

![Protótipo online no Wokwi](./.github/proto_online.png)

## 📷 Foto do projeto físico

![Foto do protótipo físico](./.github/proto_fisico.jpg)

---

## 👥 Integrantes do grupo

<table>
  <tr>
    <td align="center">
      <img src="https://avatars.githubusercontent.com/u/88509491?v=4" width="115" alt="Foto de Henrique Bueno"/><br>
      <sub>
        <b>Henrique Bueno - RM570591</b>
      </sub>
    </td>
    <td align="center">
      <img src="https://avatars.githubusercontent.com/u/163877731?v=4" width="115" alt="Foto de Állex Brandão"/><br>
      <sub>
        <b>Állex Brandão - RM571383</b>
      </sub>
    </td>
    <td align="center">
        <img src="https://avatars.githubusercontent.com/u/53922235?v=4" width="115" alt="Foto de Erick Nathan"/><br>
        <sub>
          <b>Erick Nathan - RM573635</b>
        </sub>
      </a>
    </td>
    <td align="center">
      <img src="https://avatars.githubusercontent.com/u/132668384?v=4" width="115" alt="Foto de Murilo Gomes"/><br>
      <sub>
        <b>Murilo Gomes - RM570941</b>
      </sub>
    </td>
    <td align="center">
      <img src="https://avatars.githubusercontent.com/u/108024578?v=4" width="115" alt="Foto de Enzo Abreu"/><br>
      <sub>
        <b>Enzo Abreu - RM572995</b>
      </sub>
    </td>
  </tr>
</table>

---

## 🗂️ Estrutura do projeto

- `sketch.ino`: código Arduino com leitura do LDR, lógica de estados e alarme sonoro.
- `diagram.json`: diagrama de montagem do circuito no Wokwi.
