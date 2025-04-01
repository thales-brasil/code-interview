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