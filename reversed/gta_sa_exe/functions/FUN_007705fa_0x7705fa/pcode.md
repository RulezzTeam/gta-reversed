# P-code Listing: `FUN_007705fa`

> **Function:** `FUN_007705fa` | **Entry:** `0x7705fa` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770605` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x770605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x770605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x770608` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x77060a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x77060c` | **CBRANCH** | `` | `(ram, 0x7706a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x770612` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x770614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x770616` | **CBRANCH** | `` | `(ram, 0x7706a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x770616` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x770616` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x77061e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x77061e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x77061e` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x77061e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x770621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x770624` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 1), (const, 0x78, 1)` | Signed integer less-than (<) |
| 17 | `0x770624` | **CBRANCH** | `` | `(ram, 0x770660, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x770626` | **CBRANCH** | `` | `(ram, 0x770656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x770628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x77062b` | **CBRANCH** | `` | `(ram, 0x770656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x77062d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x62, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x77062e` | **CBRANCH** | `` | `(ram, 0x77066b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x770630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x770633` | **CBRANCH** | `` | `(ram, 0x770675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x770635` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x770638` | **CBRANCH** | `` | `(ram, 0x77067f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x77063a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x77063c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x770641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 30 | `0x770641` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x770641` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x770643` | **CBRANCH** | `` | `(ram, 0x77064a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x770648` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x770648` | **CBRANCH** | `` | `(ram, 0x77067f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x77064a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x77064e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x770650` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x770652` | **CBRANCH** | `` | `(ram, 0x77061e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x770652` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 40 | `0x770652` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x770658` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x770659` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 43 | `0x77065e` | **BRANCH** | `` | `(ram, 0x770641, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x770660` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x770663` | **CBRANCH** | `` | `(ram, 0x77063a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x770665` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x79, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x770666` | **CBRANCH** | `` | `(ram, 0x770675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x770668` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x7a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x770669` | **CBRANCH** | `` | `(ram, 0x77067f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x77066b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x77066e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0x770673` | **BRANCH** | `` | `(ram, 0x770641, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x770677` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x770678` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x77067d` | **BRANCH** | `` | `(ram, 0x770641, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x77068d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x77068f` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 58 | `0x77068f` | **COPY** | `(unique, 0x10000060, 4)` | `(const, 0x879ec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x770697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 60 | `0x770697` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7706a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7706a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7706a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7706aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x7706aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |