# code-interview

### Challenge 1: Code Review Prompt

**Context:**
We are working with a Radar class that collects measurements, calculates the average of these measurements, and processes strings and vectors of strings. Additionally, the class has a function to print a list of errors. The code contains examples of practices that force unnecessary copies, leading to suboptimal efficiency.

**Instructions:**
- review the code.
- suggest improvements.

### Challenge 2: Shell Script Analysis

**Task 1:** Analyze the provided shell script and describe its functionality.

**Instructions:**
- Describe the purpose of each command.
- Explain the overall functionality of the script.

```sh
#!/bin/bash

log_file="/var/log/radar_signal.log"
temp_file="/tmp/extracted_signals.txt"

grep "SIGNAL" "$log_file" > "$temp_file"
awk '{print $2}' "$temp_file" | sort | uniq -c | sort -nr
rm "$temp_file"
```


**Task 2:** Analyse the following commands and explain what they do:

1. `find /home/user -type f -mtime -7 | xargs grep -l "pattern"`
2. `command 2>&1 > logfile.log`
3. `df -h | grep '^/dev/'`

### Challenge 3: Design Architecture

Elabore um design simplificado de arquitetura para um Profiler em C como uma biblioteca independente que será usada juntamente com a biblioteca "Recorder". A biblioteca "Recorder" roda um servidor TCP que recebe mensagens e salva em um arquivo. Para usar a biblioteca Recorder, o usuario pode usar a função `Recorder.deposit(message)`, onde `message` pode ser uma estrutura de dados ou uma string.
 
**Requisitos para o Profiler:**
1. **Mínimo Overhead:** O profiler deve gerar o mínimo possível de overhead durante a execução.
2. **Configuração em Tempo de Compilação:** O usuário deve conseguir habilitar ou desabilitar o uso do profiler em tempo de compilação.
3. **Medir Blocos de Código e Funções:** Deve ser possível medir o tempo de execução de funções individuais e blocos de código.
 
**Enunciado para o Problema:**
Desenvolva um design de arquitetura para uma biblioteca de profiler em C. Esta biblioteca deverá:
1. Medir o tempo de execução de funções e blocos de código com mínimo overhead.
2. Permitir ao usuário habilitar ou desabilitar o profiler em tempo de compilação.
3. Guardar as informações necessárias para calcular o tempo de execução de funções e blocos de código na mensagem que será enviada para a biblioteca "Recorder".
4. Integrar-se com a biblioteca "Recorder", onde cada mensagem é salva via `Recorder.deposit(message)`.
 
O usuário do profiler deverá ser capaz de utilizar as funcionalidades da biblioteca do Profiler, mantendo a performance do código.
