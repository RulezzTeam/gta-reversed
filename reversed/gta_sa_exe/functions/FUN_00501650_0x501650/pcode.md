# P-code Listing: `FUN_00501650`

> **Function:** `FUN_00501650` | **Entry:** `0x501650` | **Total ops:** 650

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004ff900` | `0x4ff900` | — | [method.md](../FUN_004ff900_0x4ff900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| bool | bool | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501650` | **COPY** | `(unique, 0x100001c9, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x501662` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 2 | `0x501662` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x501662` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x501662` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x501662` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x501662` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x501662` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x501662` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x501662` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x501667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x501669` | **CBRANCH** | `` | `(ram, 0x50194d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x501675` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x501675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x501675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x501678` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 28 | `0x501678` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x501678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x50167e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x501685` | **CBRANCH** | `` | `(ram, 0x501691, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x50168a` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 33 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50168a` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50168a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x50168f` | **BRANCH** | `` | `(ram, 0x50169b, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x501693` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Integer addition |
| 55 | `0x501693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x501693` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x501693` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x501693` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x501693` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x501693` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x501693` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x501693` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x501693` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x501693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x501697` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Integer addition |
| 78 | `0x501697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x501697` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x501697` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x501697` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x501697` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x501697` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x501697` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x501697` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x501697` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x501697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x50169b` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Integer addition |
| 101 | `0x50169b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x50169b` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x50169b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x50169b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5016a1` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x5016a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5016a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5016a8` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 127 | `0x5016a8` | **CBRANCH** | `` | `(ram, 0x5016ac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5016a8` | **COPY** | `(unique, 0x100001cd, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5016aa` | **COPY** | `(unique, 0x100001cf, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5016ac` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x5016ac` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x100001cd, 2), (unique, 0x100001cf, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x5016b3` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 133 | `0x5016b7` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x100000c4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x5016c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000048, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x5016ca` | **CBRANCH** | `` | `(ram, 0x5016e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5016d6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x5016d9` | **CBRANCH** | `` | `(ram, 0x5016ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5016dd` | **COPY** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5016e3` | **BRANCH** | `` | `(ram, 0x5016ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x5016e7` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5016ed` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000048, 4), (unique, 0x100000b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x5016ef` | **CBRANCH** | `` | `(ram, 0x501704, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5016f1` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x5016f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5016f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5016f6` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 147 | `0x5016f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x5016f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5016fc` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x501702` | **BRANCH** | `` | `(ram, 0x501710, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x501704` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x50170a` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x501710` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x501718` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 155 | `0x50171b` | **CBRANCH** | `` | `(ram, 0x50178d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x50171f` | **COPY** | `(unique, 0x10000094, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x501725` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x501725` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x50172b` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x501731` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x501739` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000078, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 162 | `0x50173c` | **CBRANCH** | `` | `(ram, 0x501746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x501740` | **COPY** | `(unique, 0x10000080, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x501746` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 165 | `0x501746` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x501746` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 167 | `0x501746` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x501746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x50174f` | **CBRANCH** | `` | `(ram, 0x50175e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x501757` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 171 | `0x501757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8cbdc4, 2)` | Store value to memory address |
| 172 | `0x501757` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x501757` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x501757` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x501757` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x501757` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x501757` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x501757` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x501757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x501757` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x50175e` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x50175e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x50175e` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x50175e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x50175e` | **COPY** | `(unique, 0x100001bd, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 216 | `0x50175e` | **COPY** | `(unique, 0x100001c1, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 217 | `0x50175e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x501761` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 219 | `0x501761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x501761` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x501767` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x50176f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 223 | `0x50177a` | **CBRANCH** | `` | `(ram, 0x5017a4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x50177a` | **COPY** | `(unique, 0x100001f9, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 225 | `0x50177a` | **COPY** | `(unique, 0x10000205, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 226 | `0x50177a` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x10000205, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x50178d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 228 | `0x501798` | **CBRANCH** | `` | `(ram, 0x501725, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x50179c` | **COPY** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5017a2` | **BRANCH** | `` | `(ram, 0x501731, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x5017a4` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 232 | `0x5017a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x5017a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5017aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| | | | | | |
| 235 | `0x5017b5` | **CBRANCH** | `` | `(ram, 0x5017cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5017c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5017ca` | **BRANCH** | `` | `(ram, 0x50181f, 1)` | Unconditional jump to target address |
| 238 | `0x5017ca` | **COPY** | `(unique, 0x100001fd, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 239 | `0x5017ca` | **COPY** | `(unique, 0x10000209, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x5017cc` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 241 | `0x5017cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x5017cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5017d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43e60000, 4)` | Floating-point less-than |
| | | | | | |
| 244 | `0x5017dd` | **CBRANCH** | `` | `(ram, 0x5017f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x5017ea` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x5017f2` | **BRANCH** | `` | `(ram, 0x50181f, 1)` | Unconditional jump to target address |
| 247 | `0x5017f2` | **COPY** | `(unique, 0x100001f1, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 248 | `0x5017f2` | **COPY** | `(unique, 0x1000020d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5017f4` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 250 | `0x5017f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x5017f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5017fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| | | | | | |
| 253 | `0x501805` | **CBRANCH** | `` | `(ram, 0x5018ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x501805` | **COPY** | `(unique, 0x100001f5, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 255 | `0x501805` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 256 | `0x501805` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x10000201, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x50181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x50181f` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x50181f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000219, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x501824` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 261 | `0x501824` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x501824` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x50182a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 264 | `0x50182a` | **CBRANCH** | `` | `(ram, 0x5018c7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x501830` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 266 | `0x501830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x501830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x501836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x501839` | **CBRANCH** | `` | `(ram, 0x50187a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x501842` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 271 | `0x501842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 272 | `0x501842` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x501842` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x501842` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x501842` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x501842` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x501842` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x501842` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x501842` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x501842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x501849` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (unique, 0x100001bd, 4)` | Direct function call |
| 294 | `0x501849` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x501849` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x501849` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x501849` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x501849` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x501849` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x501849` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x501849` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x501849` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x501857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x501859` | **CBRANCH** | `` | `(ram, 0x50186a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 317 | `0x501859` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 318 | `0x501859` | **COPY** | `(unique, 0x100001e9, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x501868` | **BRANCH** | `` | `(ram, 0x5018b6, 1)` | Unconditional jump to target address |
| 320 | `0x501868` | **COPY** | `(unique, 0x100001dd, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 321 | `0x501868` | **COPY** | `(unique, 0x100001ed, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x501880` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 323 | `0x501880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 324 | `0x501880` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x501880` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x501880` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x501880` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x501880` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x501880` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x501880` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x501880` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x501880` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x501887` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (unique, 0x100001c1, 4)` | Direct function call |
| 346 | `0x501887` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x501887` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x501887` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x501887` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x501887` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x501887` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x501887` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x501887` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x501887` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x501895` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x501897` | **CBRANCH** | `` | `(ram, 0x5018a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 369 | `0x501897` | **COPY** | `(unique, 0x100001d5, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 370 | `0x501897` | **COPY** | `(unique, 0x100001e5, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x5018a7` | **BRANCH** | `` | `(ram, 0x5018b6, 1)` | Unconditional jump to target address |
| 372 | `0x5018a7` | **COPY** | `(unique, 0x100001d1, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 373 | `0x5018a7` | **COPY** | `(unique, 0x100001e1, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x5018b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 375 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5018b6` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5018b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5018b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5018b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5018b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001e1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5018b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5018b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5018b6` | **COPY** | `(unique, 0x100001c5, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x5018be` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100001c5, 4)` | Integer addition |
| | | | | | |
| 421 | `0x5018c0` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 422 | `0x5018c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 423 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5018c0` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5018c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5018c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x5018c7` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 445 | `0x5018c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x5018c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 447 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5018c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5018c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5018c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x5018ce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 470 | `0x5018d1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 471 | `0x5018d6` | **INT_SUB** | `(unique, 0x1000013c, 2)` | `(unique, 0x1000013e, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 472 | `0x5018d7` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x1000013a, 2), (unique, 0x1000013c, 2)` | Bitwise AND |
| | | | | | |
| 473 | `0x5018d9` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 474 | `0x5018d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 475 | `0x5018d9` | **SUBPIECE** | `(unique, 0x1000013a, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 476 | `0x5018d9` | **INT_ZEXT** | `(unique, 0x1000013e, 2)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5018d9` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5018d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5018d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x5018e0` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 499 | `0x5018e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x5018e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x5018e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x5018e8` | **CBRANCH** | `` | `(ram, 0x5018f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x5018ea` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5018ea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5018ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x5018f2` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x100001c9, 4), (const, 0x22, 4)` | Integer addition |
| 526 | `0x5018f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x5018f2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 528 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5018f2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5018f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5018f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5018f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x5018ff` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x100001c9, 4), (const, 0x20, 4)` | Integer addition |
| 552 | `0x5018ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x5018ff` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 554 | `0x5018ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x501907` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x100001c9, 4), (const, 0x10, 4)` | Integer addition |
| 556 | `0x501907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x501907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x50190b` | **INT2FLOAT** | `(unique, 0x10000156, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 559 | `0x50191c` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000156, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x501922` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 561 | `0x501922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 562 | `0x501922` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x501928` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 564 | `0x50192f` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 565 | `0x501933` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000162, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 566 | `0x501939` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 567 | `0x501946` | **CALL** | `` | `(ram, 0x4ff900, 8), (register, 0x0, 1), (unique, 0x100001...` | Direct function call |
| 568 | `0x501946` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x501946` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x501946` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x501946` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x501946` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x501946` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x501946` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x501946` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x50194d` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 589 | `0x50194d` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 590 | `0x50194d` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 591 | `0x50194d` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 592 | `0x50194d` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 593 | `0x50194d` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 594 | `0x50194d` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 595 | `0x50194d` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 596 | `0x50194d` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 597 | `0x50194d` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 598 | `0x50194d` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 599 | `0x50194d` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 600 | `0x50194d` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 601 | `0x50194d` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 602 | `0x50194d` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 603 | `0x50194d` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 604 | `0x50194d` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 605 | `0x50194d` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 606 | `0x50194d` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 607 | `0x50194d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x501951` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 609 | `0x501951` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 610 | `0x501951` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 611 | `0x501951` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 612 | `0x501951` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 613 | `0x501951` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 614 | `0x501951` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 615 | `0x501951` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 616 | `0x501951` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 617 | `0x501951` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 618 | `0x501951` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 619 | `0x501951` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 620 | `0x501951` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 621 | `0x501951` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 622 | `0x501951` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 623 | `0x501951` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 624 | `0x501951` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 625 | `0x501951` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 626 | `0x501951` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 627 | `0x501951` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 628 | `0x501951` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 629 | `0x501951` | **COPY** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4)` | Direct copy/assignment of a value |
| 630 | `0x501951` | **COPY** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4)` | Direct copy/assignment of a value |
| 631 | `0x501951` | **COPY** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4)` | Direct copy/assignment of a value |
| 632 | `0x501951` | **COPY** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4)` | Direct copy/assignment of a value |
| 633 | `0x501951` | **COPY** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4)` | Direct copy/assignment of a value |
| 634 | `0x501951` | **COPY** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4)` | Direct copy/assignment of a value |
| 635 | `0x501951` | **COPY** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4)` | Direct copy/assignment of a value |
| 636 | `0x501951` | **COPY** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4)` | Direct copy/assignment of a value |
| 637 | `0x501951` | **COPY** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2)` | Direct copy/assignment of a value |
| 638 | `0x501951` | **COPY** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 639 | `0x501951` | **COPY** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 640 | `0x501951` | **COPY** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4)` | Direct copy/assignment of a value |
| 641 | `0x501951` | **COPY** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4)` | Direct copy/assignment of a value |
| 642 | `0x501951` | **COPY** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4)` | Direct copy/assignment of a value |
| 643 | `0x501951` | **COPY** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4)` | Direct copy/assignment of a value |
| 644 | `0x501951` | **COPY** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4)` | Direct copy/assignment of a value |
| 645 | `0x501951` | **COPY** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4)` | Direct copy/assignment of a value |
| 646 | `0x501951` | **COPY** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4)` | Direct copy/assignment of a value |
| 647 | `0x501951` | **COPY** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4)` | Direct copy/assignment of a value |
| 648 | `0x501951` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 649 | `0x501951` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |