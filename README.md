## Command Line Parser
Simple cli parser with two arguments to show pulling arguments from the C main arg list

Build:
```shell
gcc -g -o cli ./src/main.c ./src/cli.c -Wall -Werror -O0
```

Run:
```shell
./cli -f test.txt
```