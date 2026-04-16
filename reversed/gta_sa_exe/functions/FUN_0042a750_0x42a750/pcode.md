# P-code Listing: `FUN_0042a750`

> **Function:** `FUN_0042a750` | **Entry:** `0x42a750` | **Total ops:** 413

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00423940` | `0x423940` | — | [method.md](../FUN_00423940_0x423940/method.md) | No |
| `FUN_00429a70` | `0x429a70` | — | [method.md](../FUN_00429a70_0x429a70/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42a75a` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1 | `0x42a75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42a75a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42a760` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x42a760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x42a760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42a763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42a766` | **CBRANCH** | `` | `(ram, 0x42a76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x42a768` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x42a768` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x42a76b` | **BRANCH** | `` | `(ram, 0x42a770, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x42a76d` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x42a76d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x42a770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x42a770` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x42a772` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 16 | `0x42a772` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x42a77a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x42a77a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x42a77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x42a77c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x42a77f` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 22 | `0x42a77f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x42a77f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x42a77f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x42a782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x42a782` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x42a785` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 28 | `0x42a785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x42a785` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42a785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42a788` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0x3da, 4)` | Integer addition |
| 32 | `0x42a788` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x42a788` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x42a78e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x42a790` | **CBRANCH** | `` | `(ram, 0x42a809, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x42a792` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x42a792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x42a792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x42a795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x42a797` | **CBRANCH** | `` | `(ram, 0x42a7ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x42a79b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 42 | `0x42a79b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x42a7a0` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x42a7a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x42a7a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42a7a7` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x42a7a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x42a7ac` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x42a7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x42a7ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x42a7ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x42a7af` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x42a7af` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42a7b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x42a7b4` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x42a7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x42a7b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42a7be` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(stack, 0x4, 4), (const, 0x3da, 4)` | Integer addition |
| 59 | `0x42a7be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x42a7be` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x42a7be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x42a7d1` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 63 | `0x42a7d9` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (unique, 0x10000087, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x42a7df` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000087, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x42a7e7` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x42a7f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x42a7f1` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000047, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x42a7f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x42a7f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x42a7f9` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 71 | `0x42a7f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x42a7f9` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000006f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 73 | `0x42a7f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42a7fc` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 75 | `0x42a7fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x42a7fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x42a7fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42a803` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 79 | `0x42a803` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x42a803` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000007b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 81 | `0x42a803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42a806` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 83 | `0x42a806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x42a806` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x42a806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42a809` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x42a809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x42a809` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x42a809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42a80c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x42a80e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 92 | `0x42a811` | **CBRANCH** | `` | `(ram, 0x42a84e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x42a813` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 94 | `0x42a816` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 95 | `0x42a816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x42a819` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 97 | `0x42a819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x42a819` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x42a819` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x42a819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x42a822` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x42a822` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x42a822` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 104 | `0x42a822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x42a829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x42a82b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 107 | `0x42a82b` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x42a830` | **CALL** | `(unique, 0x100002c7, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000b7, 4), (unique, 0x1...` | Direct function call |
| 109 | `0x42a830` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42a830` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x42a835` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 112 | `0x42a835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x42a835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x42a83b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 115 | `0x42a83f` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x42a83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x42a83f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x42a845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x42a847` | **CBRANCH** | `` | `(ram, 0x42a853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x42a849` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 121 | `0x42a849` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42a84c` | **BRANCH** | `` | `(ram, 0x42a856, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x42a84e` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 124 | `0x42a84e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x42a851` | **BRANCH** | `` | `(ram, 0x42a819, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x42a853` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 127 | `0x42a853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x42a856` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 129 | `0x42a856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x42a856` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x42a856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x42a859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x42a85f` | **CBRANCH** | `` | `(ram, 0x42a86a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x42a861` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 135 | `0x42a861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x42a868` | **BRANCH** | `` | `(ram, 0x42a871, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x42a86a` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 138 | `0x42a86a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x42a871` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x42a871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x42a871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x42a871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x42a874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x42a876` | **CBRANCH** | `` | `(ram, 0x42a87d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x42a878` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 146 | `0x42a878` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x42a87b` | **BRANCH** | `` | `(ram, 0x42a880, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x42a87d` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x42a87d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x42a880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x42a880` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x42a886` | **CBRANCH** | `` | `(ram, 0x42a891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x42a888` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x42a888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x42a88f` | **BRANCH** | `` | `(ram, 0x42a898, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x42a891` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x42a891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x42a898` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x42a898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x42a898` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x42a898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x42a89b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x42a89d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 164 | `0x42a8a0` | **CBRANCH** | `` | `(ram, 0x42a8a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x42a8a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 166 | `0x42a8a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x42a8a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x42a8a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 169 | `0x42a8aa` | **CBRANCH** | `` | `(ram, 0x42a8af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x42a8ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 171 | `0x42a8af` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x42a8af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x42a8af` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x42a8af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x42a8b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x42a8b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 177 | `0x42a8b7` | **CBRANCH** | `` | `(ram, 0x42a8bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x42a8b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 179 | `0x42a8bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x42a8bc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x42a8be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 182 | `0x42a8c1` | **CBRANCH** | `` | `(ram, 0x42a8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x42a8c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 184 | `0x42a8c6` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x42a8c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x42a8c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x42a8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x42a8c9` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 189 | `0x42a8c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x42a8c9` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 191 | `0x42a8c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x42a8d0` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x42a8d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x42a8d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x42a8d7` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x42a8d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x42a8d7` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 198 | `0x42a8d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x42a8da` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x10000113, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x42a8dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x42a8e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 202 | `0x42a8e2` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 203 | `0x42a8e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x42a8ea` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x42a8ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x42a8ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x42a8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x42a8ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 209 | `0x42a8ef` | **FLOAT_SUB** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x42a8f1` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000107, 4), (unique, 0x100000fb, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x42a8f3` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x42a8f5` | **FLOAT_SQRT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e3, 4)` | Floating-point square root |
| | | | | | |
| 213 | `0x42a8fb` | **CBRANCH** | `` | `(ram, 0x42a902, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x42a8fd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 215 | `0x42a900` | **BRANCH** | `` | `(ram, 0x42a905, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x42a902` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 217 | `0x42a905` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x42a905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x42a905` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x42a905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x42a910` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 222 | `0x42a913` | **CBRANCH** | `` | `(ram, 0x42a91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x42a917` | **COPY** | `(unique, 0x1000013f, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x42a91d` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 225 | `0x42a91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 226 | `0x42a91d` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(unique, 0xa900, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x42a91d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x42a91d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x42a92f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0x100000eb, 4)` | Floating-point less-than |
| | | | | | |
| 230 | `0x42a932` | **CBRANCH** | `` | `(ram, 0x42a951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x42a93c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000127, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x42a93f` | **CBRANCH** | `` | `(ram, 0x42a949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x42a943` | **COPY** | `(unique, 0x10000137, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x42a949` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 235 | `0x42a949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 236 | `0x42a949` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(unique, 0x10000127, 4), (unique, 0x10000137, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x42a949` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x42a949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x42a94f` | **BRANCH** | `` | `(ram, 0x42a953, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x42a953` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| 241 | `0x42a953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x42a953` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x42a953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x42a959` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x42a964` | **CBRANCH** | `` | `(ram, 0x42a99e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x42a966` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 247 | `0x42a966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x42a966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x42a969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x42a96b` | **CBRANCH** | `` | `(ram, 0x42a972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x42a96d` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 252 | `0x42a96d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x42a970` | **BRANCH** | `` | `(ram, 0x42a975, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x42a972` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 255 | `0x42a972` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x42a975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 257 | `0x42a975` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x42a980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x42a980` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x42a983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x42a983` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x42a989` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| 263 | `0x42a989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x42a989` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x42a994` | **CALL** | `` | `(ram, 0x423940, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 266 | `0x42a994` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x42a99c` | **BRANCH** | `` | `(ram, 0x42a9b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x42a9ab` | **CALL** | `` | `(ram, 0x429a70, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 269 | `0x42a9ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x42a9b3` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 271 | `0x42a9b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x42a9b3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 273 | `0x42a9b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x42a9b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x42a9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x42a9ba` | **CBRANCH** | `` | `(ram, 0x42aa76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x42a9c0` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 278 | `0x42a9c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x42a9c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x42a9c6` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x42a9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x42a9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x42a9c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x42a9cb` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 285 | `0x42a9cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x42a9ce` | **CBRANCH** | `` | `(ram, 0x42a9d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x42a9d0` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 288 | `0x42a9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x42a9d3` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 290 | `0x42a9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x42a9d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x42a9d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x42a9d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x42a9d8` | **CBRANCH** | `` | `(ram, 0x42a9df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x42a9da` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 296 | `0x42a9da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x42a9dd` | **BRANCH** | `` | `(ram, 0x42a9e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x42a9df` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 299 | `0x42a9df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x42a9e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 301 | `0x42a9e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x42a9e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 303 | `0x42a9e4` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 304 | `0x42a9e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x42a9e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x42a9e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x42a9e9` | **FLOAT_SUB** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 308 | `0x42a9e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x42a9ee` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001d7, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x42a9f2` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000197, 4), (unique, 0x10000197, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x42a9f4` | **FLOAT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 312 | `0x42a9f6` | **FLOAT_SQRT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001af, 4)` | Floating-point square root |
| | | | | | |
| 313 | `0x42a9fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b7, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 314 | `0x42aa07` | **CBRANCH** | `` | `(ram, 0x42aa76, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x42aa09` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 316 | `0x42aa09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x42aa09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x42aa0c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 319 | `0x42aa0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x42aa10` | **CBRANCH** | `` | `(ram, 0x42aa42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x42aa12` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 322 | `0x42aa12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x42aa12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x42aa17` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 325 | `0x42aa1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x42aa1d` | **CBRANCH** | `` | `(ram, 0x42aa24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x42aa1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x42aa22` | **CBRANCH** | `` | `(ram, 0x42aa6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x42aa24` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 330 | `0x42aa26` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 331 | `0x42aa28` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 332 | `0x42aa28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 333 | `0x42aa28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x42aa28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x42aa2f` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 336 | `0x42aa2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x64, 1)` | Store value to memory address |
| 337 | `0x42aa2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42aa2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x42aa36` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 340 | `0x42aa36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 341 | `0x42aa36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42aa36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x42aa3d` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 344 | `0x42aa3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 345 | `0x42aa3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x42aa3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x42aa40` | **BRANCH** | `` | `(ram, 0x42aa6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x42aa42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x42aa44` | **CBRANCH** | `` | `(ram, 0x42aa6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x42aa4f` | **CALL** | `(unique, 0x10000361, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 351 | `0x42aa4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x42aa4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x42aa56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x42aa58` | **CBRANCH** | `` | `(ram, 0x42aa6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x42aa5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x42aa5e` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 357 | `0x42aa5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x42aa5e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 359 | `0x42aa5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x42aa5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x42aa61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x42aa66` | **CBRANCH** | `` | `(ram, 0x42aa6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x42aa68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 4)` | Store value to memory address |
| 364 | `0x42aa68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x42aa68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x42aa6f` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 367 | `0x42aa6f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x42aa6f` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 369 | `0x42aa6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 370 | `0x42aa6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x42aa6f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x42aa6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x42aa76` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 374 | `0x42aa76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x42aa76` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x42aa76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x42aa7c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000385, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 378 | `0x42aa7c` | **CAST** | `(unique, 0x10000385, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x42aa80` | **CBRANCH** | `` | `(ram, 0x42aaa6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x42aa82` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(stack, 0x4, 4), (const, 0x430, 4)` | Integer addition |
| 381 | `0x42aa82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x42aa82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x42aa8e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc350, 4)` | Integer addition |
| | | | | | |
| 384 | `0x42aa96` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 385 | `0x42aa96` | **CBRANCH** | `` | `(ram, 0x42aaa6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x42aa98` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 387 | `0x42aa9a` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 388 | `0x42aa9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 389 | `0x42aa9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x42aa9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x42aaa0` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 392 | `0x42aaa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 393 | `0x42aaa0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x42aaa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x42aaa6` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 396 | `0x42aaa6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x42aaa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| 398 | `0x42aaa6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x42aaa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x42aaad` | **CBRANCH** | `` | `(ram, 0x42aac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x42aaaf` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(stack, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 402 | `0x42aaaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x42aaaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x42aab5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| | | | | | |
| 405 | `0x42aac0` | **CBRANCH** | `` | `(ram, 0x42aac8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x42aac2` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 407 | `0x42aac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 408 | `0x42aac2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x42aac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x42aac8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x42aacf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 412 | `0x42aacf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |