# P-code Listing: `FUN_005f8180`

> **Function:** `FUN_005f8180` | **Entry:** `0x5f8180` | **Total ops:** 380

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0061abe0` | `0x61abe0` | — | [method.md](../FUN_0061abe0_0x61abe0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_005f6710` | `0x5f6710` | — | [method.md](../FUN_005f6710_0x5f6710/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int[8] | int[8 | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f8180` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f8182` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5f818d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f818d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5f81a3` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x5f81a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5f81a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f81a9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5f81ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5f81b3` | **CBRANCH** | `` | `(ram, 0x5f81c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5f81c1` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5f81c5` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x5f81c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5f81c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5f81c5` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5f81c5` | **INT_ZEXT** | `(stack, 0xfffffffffffffdc0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5f81c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5f81c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5f81c8` | **CBRANCH** | `` | `(ram, 0x5f81d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5f81ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x5f81ca` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5f81ca` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f81ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021c, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5f81d2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5f81d7` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5f81d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5f81d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x5f81d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5f81d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5f81d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5f81da` | **CBRANCH** | `` | `(ram, 0x5f81e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5f81dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 4)` | Store value to memory address |
| 32 | `0x5f81dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f81dc` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f81dc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000022c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5f81e4` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5f81e9` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x5f81e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5f81e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5f81e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5f81e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5f81e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5f81ec` | **CBRANCH** | `` | `(ram, 0x5f81fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5f81ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 44 | `0x5f81ee` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f81ee` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f81ee` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000023c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5f81f6` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5f81fb` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 49 | `0x5f81fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5f81fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x5f81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5f81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5f81fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5f81fe` | **CBRANCH** | `` | `(ram, 0x5f820d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5f8200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 4)` | Store value to memory address |
| 56 | `0x5f8200` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5f8200` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f8200` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5f8208` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5f820d` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x5f820d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5f820d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5f820d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5f820d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5f820d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5f8210` | **CBRANCH** | `` | `(ram, 0x5f821f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5f8212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 4)` | Store value to memory address |
| 68 | `0x5f8212` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5f8212` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f8212` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000025c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5f821a` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5f821f` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 73 | `0x5f821f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5f821f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x5f821f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5f821f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5f821f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5f8222` | **CBRANCH** | `` | `(ram, 0x5f8231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5f8224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 4)` | Store value to memory address |
| 80 | `0x5f8224` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f8224` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f8224` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5f822c` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x5f8231` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 85 | `0x5f8231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5f8231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x5f8231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5f8231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5f8231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5f8234` | **CBRANCH** | `` | `(ram, 0x5f8243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5f8236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 4)` | Store value to memory address |
| 92 | `0x5f8236` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5f8236` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f8236` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027c, 4), (stack, 0xfffffffffffffdc0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5f823e` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x5f8243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5f8243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5f8251` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x5f8256` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x7600, 4), (const, 0x40, 4)...` | Direct function call |
| 100 | `0x5f8256` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000301, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f8256` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f8256` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f8256` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5f8256` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5f8256` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0x632bd0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f8256` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x6389f0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f8256` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5f825d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5f8264` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x5f8264` | **CBRANCH** | `` | `(ram, 0x5f8348, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5f8264` | **COPY** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5f8270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 113 | `0x5f8270` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5f8270` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5f8270` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f8270` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000290, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5f8274` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x5f8274` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 123 | `0x5f8274` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 124 | `0x5f8274` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 125 | `0x5f8274` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5f827a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 127 | `0x5f827a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5f827a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f827a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f827a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f827a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5f8286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x5f8288` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x5f8288` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5f8290` | **CBRANCH** | `` | `(ram, 0x5f82bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5f8292` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x5f8292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x5f8292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5f8295` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x5f8297` | **CBRANCH** | `` | `(ram, 0x5f829e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5f8299` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 142 | `0x5f829c` | **BRANCH** | `` | `(ram, 0x5f82a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5f829e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 144 | `0x5f82a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x5f82b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 146 | `0x5f82b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5f82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5f82b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5f82b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5f82b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5f82b8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5f82bd` | **BRANCH** | `` | `(ram, 0x5f82c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x5f82bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5f82c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5f82c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5f82c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5f82c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5f82c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5f82c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5f82cb` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5f82d3` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 162 | `0x5f82d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5f82d3` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5f82d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5f82d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5f82d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5f82d3` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x5f82da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 169 | `0x5f82da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5f82da` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5f82da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5f82da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5f82da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5f82da` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5f82e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x5f82e8` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5f82f0` | **CBRANCH** | `` | `(ram, 0x5f8318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5f82f2` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 179 | `0x5f82f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x5f82f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5f8311` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 182 | `0x5f8311` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5f8311` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5f8311` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5f8311` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5f8311` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5f8311` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x5f8316` | **BRANCH** | `` | `(ram, 0x5f831a, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x5f8318` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5f831a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5f831a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5f831a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5f831a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5f831a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5f831a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5f831d` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f4, 4), (const, 0x8, 4)` | Left bit shift |
| 197 | `0x5f831d` | **INT_ZEXT** | `(unique, 0x100001f4, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 198 | `0x5f8325` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 199 | `0x5f8325` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5f8325` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5f8325` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5f8325` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5f8325` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5f8335` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 205 | `0x5f8338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 206 | `0x5f8338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5f8338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f8338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f8338` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x5f8338` | **INT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| 211 | `0x5f8338` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x5f8340` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x1000033d, 4)` | Signed integer less-than (<) |
| 213 | `0x5f8340` | **CBRANCH** | `` | `(ram, 0x5f8270, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5f8340` | **CAST** | `(unique, 0x1000033d, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5f834a` | **INT_NOTEQUAL** | `(unique, 0x100002bc, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x5f834a` | **CBRANCH** | `` | `(ram, 0x5f8471, 1), (unique, 0x100002bc, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000309, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002c5, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002c9, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002cd, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5f834a` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x5f8360` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 224 | `0x5f8360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002bd, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5f8360` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100002c5, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5f8360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c9, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5f8360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002cd, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5f8360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002d1, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x5f837e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 230 | `0x5f837e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f837e` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5f837e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5f837e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5f837e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x5f8389` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 236 | `0x5f8389` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5f8389` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5f8389` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5f8389` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5f8389` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5f83a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 242 | `0x5f83a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5f83a7` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5f83a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5f83a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5f83a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x5f83b1` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 248 | `0x5f83b3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5f83b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 250 | `0x5f83b5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5f83b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5f83b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5f83b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5f83b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5f83b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x5f83bd` | **CBRANCH** | `` | `(ram, 0x5f840b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5f83c1` | **CALL** | `(unique, 0x10000345, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 258 | `0x5f83c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5f83c1` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5f83c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5f83c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5f83c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5f83c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5f83cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x5f83d1` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 266 | `0x5f83d1` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5f83d9` | **CBRANCH** | `` | `(ram, 0x5f8406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x5f83f8` | **CALL** | `` | `(ram, 0x61abe0, 8), (const, 0x0, 4), (const, 0xc, 4), (co...` | Direct function call |
| 269 | `0x5f83f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5f83f8` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x86c7b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x5f83fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000020...` | Store value to memory address |
| 277 | `0x5f83fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5f83fd` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x86c78c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x5f8404` | **BRANCH** | `` | `(ram, 0x5f843b, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x5f8408` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x5f8409` | **BRANCH** | `` | `(ram, 0x5f843b, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x5f840d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 283 | `0x5f840d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5f840d` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5f840d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5f840d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5f840d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x5f8419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x5f841b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 290 | `0x5f841b` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x5f8423` | **CBRANCH** | `` | `(ram, 0x5f8438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x5f8431` | **CALL** | `(unique, 0x10000341, 4)` | `(ram, 0x62f310, 8), (register, 0x1c, 4), (const, 0x0, 4),...` | Direct function call |
| 293 | `0x5f8431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5f8431` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5f8431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5f8431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5f8431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5f8431` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5f8431` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x5f8436` | **BRANCH** | `` | `(ram, 0x5f843a, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x5f8438` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x5f843b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5f843b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdac, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5f843b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5f843b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5f843b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5f843b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x5f8442` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f8, 4), (const, 0x8, 4)` | Left bit shift |
| 309 | `0x5f8442` | **INT_ZEXT** | `(unique, 0x100001f8, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 310 | `0x5f844a` | **CALL** | `` | `(ram, 0x632d10, 8), (stack, 0xfffffffffffffdac, 4)` | Direct function call |
| 311 | `0x5f844a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5f844a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5f844a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5f844a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5f844a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x5f8453` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 317 | `0x5f8456` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000349, 4)` | Signed integer less-than (<) |
| 318 | `0x5f8456` | **CBRANCH** | `` | `(ram, 0x5f83b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5f8456` | **CAST** | `(unique, 0x10000349, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5f845c` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100002c1, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 321 | `0x5f8460` | **COPY** | `(unique, 0x10000305, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x5f8471` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x5f8475` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 324 | `0x5f8475` | **CBRANCH** | `` | `(ram, 0x5f84b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x5f8480` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5f8480` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5f8480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5f8480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100002c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5f8480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5f8480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x5f8487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x5f8489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 333 | `0x5f8489` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x5f8489` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b0, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x5f848d` | **CBRANCH** | `` | `(ram, 0x5f849b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5f8492` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 337 | `0x5f8492` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 338 | `0x5f8492` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 339 | `0x5f8492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 340 | `0x5f8492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 341 | `0x5f8492` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x5f8499` | **CBRANCH** | `` | `(ram, 0x5f84b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x5f84a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6710, 8)` | Direct function call |
| 344 | `0x5f84a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5f84a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5f84a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5f84a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5f84a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x5f84ac` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x4, 4), (const, 0x220, 4)` | Integer addition |
| 350 | `0x5f84ac` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 351 | `0x5f84ac` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 352 | `0x5f84ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 353 | `0x5f84ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5f84ac` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5f84b3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x5f84b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5f84b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5f84b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5f84b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5f84b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x5f84b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000355, 4)` | Signed integer less-than (<) |
| 362 | `0x5f84b6` | **CBRANCH** | `` | `(ram, 0x5f8480, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5f84b6` | **CAST** | `(unique, 0x10000355, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5f84b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002bd, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5f84b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100002c5, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5f84b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c9, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5f84b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002cd, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x5f84c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x5f84c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x5f84d1` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x7600, 4), (const, 0x40, 4)...` | Direct function call |
| 371 | `0x5f84d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5f84d1` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5f84d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5f84d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5f84d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5f84d1` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0x6389f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x5f84e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5f84ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 379 | `0x5f84ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |