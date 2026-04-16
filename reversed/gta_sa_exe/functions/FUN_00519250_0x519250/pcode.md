_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00519250`

> **Function:** `FUN_00519250` | **Entry:** `0x519250` | **Total ops:** 1257

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00514030` | `0x514030` | — | [method.md](../FUN_00514030_0x514030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51925f` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045d, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x51925f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x51925f` | **CAST** | `(unique, 0x1000045d, 4)` | `(ram, 0xb6f980, 4)` | Type cast without changing bit representation |
| 3 | `0x51925f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x519262` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x519264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x519266` | **CBRANCH** | `` | `(ram, 0x519278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x51926c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x519271` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 9 | `0x519271` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x519271` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x519271` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x519271` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x519271` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x519271` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x519271` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x519271` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x519271` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x519271` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x519271` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x519271` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x519271` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x519271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x519276` | **BRANCH** | `` | `(ram, 0x5192b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x519278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x51927a` | **CBRANCH** | `` | `(ram, 0x5197fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x519280` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x519280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x519280` | **CAST** | `(unique, 0x10000465, 4)` | `(ram, 0xb6f980, 4)` | Type cast without changing bit representation |
| 34 | `0x519280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x519283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x519285` | **CBRANCH** | `` | `(ram, 0x51928c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x519287` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x519287` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x51928a` | **BRANCH** | `` | `(ram, 0x51928f, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x51928c` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x51928c` | **CAST** | `(unique, 0x1000046d, 4)` | `(ram, 0xb6f980, 4)` | Type cast without changing bit representation |
| 42 | `0x51928c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x51928f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x51928f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x519295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x519295` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x51929c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x51929c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5192a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 50 | `0x5192a3` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5192a3` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5192a3` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5192a3` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5192a3` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5192a3` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5192a3` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5192a3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5192a3` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5192a3` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5192a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5192a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5192a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5192a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5192ac` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x5192ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5192ac` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 72 | `0x5192ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5192b3` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 74 | `0x5192b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (ram, 0x8cc804, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (ram, 0x8cc808, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (ram, 0x8cc80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (ram, 0x8cc810, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (ram, 0x8cc814, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (ram, 0xb6f055, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (ram, 0xb6f094, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (ram, 0xb70050, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (ram, 0xb70054, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5192b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5192b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5192b3` | **COPY** | `(unique, 0x1000041d, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 95 | `0x5192b3` | **COPY** | `(unique, 0x10000421, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 96 | `0x5192b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5192b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x5192b8` | **CBRANCH** | `` | `(ram, 0x519448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5192c3` | **INT2FLOAT** | `(unique, 0x10000361, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 100 | `0x5192c9` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 101 | `0x5192cb` | **CBRANCH** | `` | `(ram, 0x5192d3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5192cd` | **FLOAT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000361, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x5192d3` | **MULTIEQUAL** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x5192e7` | **FLOAT_ADD** | `(unique, 0x10000369, 4)` | `(ram, 0x8cc804, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x5192fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x519300` | **COPY** | `(ram, 0xb6f094, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x51930c` | **COPY** | `(ram, 0xb70050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x519316` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x51931a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x51931e` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x519326` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 112 | `0x519326` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x519326` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x519326` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x519326` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x519326` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x519326` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x519326` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x519326` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x519326` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x519326` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(unique, 0x1000035d, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x519326` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x519326` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000369, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x519326` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x519326` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x51932e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x519330` | **CBRANCH** | `` | `(ram, 0x51934f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 137 | `0x519330` | **COPY** | `(unique, 0x10000445, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x519336` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x519342` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100000bf, 4)` | Floating-point less-than |
| | | | | | |
| 140 | `0x519345` | **CBRANCH** | `` | `(ram, 0x51934d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x51934b` | **BRANCH** | `` | `(ram, 0x51934f, 1)` | Unconditional jump to target address |
| 142 | `0x51934b` | **COPY** | `(unique, 0x10000449, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x51934f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000445, 4), (unique, 0x10000449, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x519355` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e5, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x519355` | **CAST** | `(unique, 0x100004e5, 4)` | `(ram, 0xb6f980, 4)` | Type cast without changing bit representation |
| 146 | `0x519355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x519358` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x519360` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x519368` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x519370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x519370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x519377` | **CBRANCH** | `` | `(ram, 0x51938d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x519379` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 154 | `0x519379` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x519379` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x519379` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x519379` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x519379` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x519379` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x519379` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x519379` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x519379` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x519379` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x519379` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x519379` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x519379` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x519379` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x519379` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x51937e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x519388` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 182 | `0x519388` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x519388` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x519388` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x519388` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x519388` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x519388` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x519388` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x519388` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x519388` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x519388` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x519388` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x519388` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x519388` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x519388` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x519388` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x51938d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x51938d` | **MULTIEQUAL** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (ram, 0x8cc804, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x51938d` | **MULTIEQUAL** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (ram, 0x8cc808, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x51938d` | **MULTIEQUAL** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (ram, 0x8cc80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x51938d` | **MULTIEQUAL** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (ram, 0x8cc810, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x51938d` | **MULTIEQUAL** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (ram, 0x8cc814, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (ram, 0xb6f055, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (ram, 0xb6f094, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (ram, 0xb70050, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (ram, 0xb70054, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51938d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x51938d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x51938f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x519394` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 237 | `0x519397` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x51939d` | **CALL** | `(unique, 0x100004ed, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 239 | `0x51939d` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51939d` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51939d` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51939d` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51939d` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51939d` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51939d` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51939d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51939d` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51939d` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51939d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51939d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51939d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x51939d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51939d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x51939d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5193a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x5193a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x5193a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x5193bd` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x5193c5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 271 | `0x5193c5` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5193c5` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5193c5` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5193c5` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5193c5` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5193c5` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5193c5` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5193c5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5193c5` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5193c5` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5193c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5193c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5193c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5193c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5193c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x5193ce` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 301 | `0x5193d2` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 302 | `0x5193d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x5193e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 304 | `0x5193e6` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5193e6` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5193e6` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5193e6` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5193e6` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5193e6` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5193e6` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5193e6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5193e6` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5193e6` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5193e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5193e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x5193e8` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 317 | `0x5193f8` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 318 | `0x5193fc` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 319 | `0x5193fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 320 | `0x5193fc` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5193fc` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5193fc` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5193fc` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5193fc` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5193fc` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5193fc` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5193fc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5193fc` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5193fc` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5193fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5193fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5193fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x519407` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 334 | `0x519407` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 335 | `0x519407` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x519407` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x519407` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x519407` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x519407` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x519407` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x519407` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x519407` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x519407` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x519407` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x519407` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x519407` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x519407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x51940a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 349 | `0x51940a` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51940a` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51940a` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51940a` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51940a` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51940a` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51940a` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51940a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51940a` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51940a` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51940a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51940a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000f7, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000103, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000010f, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51940a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51940a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51940a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x519410` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x519415` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x51941a` | **CALL** | `(unique, 0x100004fd, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 384 | `0x51941a` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51941a` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51941a` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51941a` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51941a` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51941a` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51941a` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51941a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51941a` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51941a` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51941a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51941a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51941a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51941a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x51941a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x51941a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x51941f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 418 | `0x519421` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 419 | `0x519421` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x519429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 421 | `0x519429` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x519429` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x519429` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x519429` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x519429` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x519429` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x519429` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x519429` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x519429` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x519429` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x519429` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x519429` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x51942b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x51942b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x51942e` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 436 | `0x51942e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 437 | `0x51942e` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x51942e` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x51942e` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x51942e` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x51942e` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x51942e` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x51942e` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x51942e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x51942e` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x51942e` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x51942e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x51942e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x51942e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x519431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x519431` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x519437` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 453 | `0x519437` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 454 | `0x519437` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x519437` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x519437` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x519437` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x519437` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x519437` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x519437` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x519437` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x519437` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x519437` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x519437` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x519437` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x519437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x51943a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 468 | `0x51943a` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51943a` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51943a` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51943a` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51943a` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51943a` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51943a` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51943a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51943a` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51943a` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51943a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x51943a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51943a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51943a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51943a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x51943f` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 501 | `0x51943f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 502 | `0x51943f` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51943f` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51943f` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51943f` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51943f` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51943f` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51943f` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51943f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51943f` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51943f` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51943f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51943f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x51943f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x519443` | **BRANCH** | `` | `(ram, 0x5197b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 516 | `0x51944e` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 517 | `0x51944e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x519454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 519 | `0x519456` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 520 | `0x519456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x519456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x519459` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 523 | `0x519459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x519459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x519481` | **FLOAT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 526 | `0x5194ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 527 | `0x5194ab` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5194ab` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5194ab` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5194ab` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5194ab` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5194ab` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5194ab` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5194ab` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5194ab` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5194ab` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5194ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5194ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000043d, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000441, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000044d, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000451, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5194ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000153, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5194ab` | **COPY** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 549 | `0x5194ab` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 550 | `0x5194ab` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 551 | `0x5194ab` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x5194b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x5194b5` | **CBRANCH** | `` | `(ram, 0x5194cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x5194bd` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8cc808, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x5194c3` | **FLOAT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000378, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 556 | `0x5194cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x1000037c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x5194d1` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x1000048d, 4), (const, 0x14, 4)` | Integer addition |
| 558 | `0x5194d1` | **CAST** | `(unique, 0x1000048d, 4)` | `(ram, 0xb6f980, 4)` | Type cast without changing bit representation |
| 559 | `0x5194d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x5194d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x5194dc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5194e4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x5194ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x5194ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 565 | `0x5194ef` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x5194f3` | **CBRANCH** | `` | `(ram, 0x519509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x5194f5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 568 | `0x5194f5` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5194f5` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5194f5` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5194f5` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5194f5` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5194f5` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5194f5` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5194f5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5194f5` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5194f5` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5194f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5194f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5194f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5194f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x5194fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 594 | `0x519504` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 595 | `0x519504` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x519504` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x519504` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x519504` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x519504` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x519504` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x519504` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x519504` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x519504` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x519504` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x519504` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x519504` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x519504` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x519504` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x519509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x519509` | **MULTIEQUAL** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (ram, 0x8cc804, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x519509` | **MULTIEQUAL** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (ram, 0x8cc808, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x519509` | **MULTIEQUAL** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (ram, 0x8cc80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x519509` | **MULTIEQUAL** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (ram, 0x8cc810, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x519509` | **MULTIEQUAL** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (ram, 0x8cc814, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (ram, 0xb6f055, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (ram, 0xb6f094, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (ram, 0xb70050, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (ram, 0xb70054, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x519509` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x519509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x519509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x51950b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 647 | `0x519510` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 648 | `0x519513` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x519519` | **CALL** | `(unique, 0x10000495, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 650 | `0x519519` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x519519` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x519519` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x519519` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x519519` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x519519` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x519519` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x519519` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x519519` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x519519` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x519519` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x519519` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x519519` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x519519` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x519519` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x51951e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 677 | `0x519524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x519524` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x519539` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x519541` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 681 | `0x519541` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x519541` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x519541` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x519541` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x519541` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x519541` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x519541` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x519541` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x519541` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x519541` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x519541` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x519541` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x519541` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x519541` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x51954c` | **INT_SUB** | `(unique, 0x10000499, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb6f094, 4)` | Integer subtraction |
| 710 | `0x51954c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x519552` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000049d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 712 | `0x519552` | **CAST** | `(unique, 0x1000049d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x519558` | **INT2FLOAT** | `(unique, 0x1000019b, 4)` | `(unique, 0x100004a1, 4)` | P-code operation |
| 714 | `0x519558` | **CAST** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x51955c` | **CBRANCH** | `` | `(ram, 0x519564, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x51955e` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000019b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 717 | `0x519564` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(unique, 0x1000019b, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 718 | `0x51956e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000197, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 719 | `0x519577` | **CBRANCH** | `` | `(ram, 0x519581, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x519579` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 721 | `0x51957f` | **BRANCH** | `` | `(ram, 0x519585, 1)` | Unconditional jump to target address |
| | | | | | |
| 722 | `0x519581` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000197, 4)` | P-code operation |
| | | | | | |
| 723 | `0x519585` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000197, 4)` | P-code operation |
| 724 | `0x519585` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x51958d` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8cc810, 4)` | P-code operation |
| 726 | `0x51958d` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 727 | `0x519597` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x51959b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x5195a3` | **CALLOTHER** | `(unique, 0x100004a5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 730 | `0x5195a3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004a5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x5195a7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 732 | `0x5195a7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 733 | `0x5195ad` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 734 | `0x5195af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 735 | `0x5195b3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cc80c, 4)` | P-code operation |
| 736 | `0x5195b3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 737 | `0x5195bd` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(stack, 0xffffffffffffffbc, 4), (ram, 0x8cc80c, 4)` | Floating-point multiplication |
| | | | | | |
| 738 | `0x5195c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 739 | `0x5195c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000038e, 4)` | P-code operation |
| | | | | | |
| 740 | `0x5195cd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 741 | `0x5195cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 742 | `0x5195d3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 743 | `0x5195d3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 744 | `0x5195d7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 745 | `0x5195e1` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 746 | `0x5195ed` | **FLOAT_SUB** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 747 | `0x5195f9` | **FLOAT_SUB** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001ab, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point subtraction |
| | | | | | |
| 748 | `0x519601` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 749 | `0x519601` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x519601` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x519601` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x519601` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x519601` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x519601` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x519601` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x519601` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x519601` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x519601` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x519601` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x519601` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001ab, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001b7, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001c3, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x519601` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000038e, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x519601` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x51960a` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 781 | `0x51961b` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 782 | `0x519629` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 783 | `0x51963f` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001d3, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 784 | `0x51965d` | **FLOAT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001f7, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 785 | `0x519676` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000227, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 786 | `0x51968e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x100001e7, 4), (unique, 0x1...` | Direct function call |
| 787 | `0x51968e` | **INDIRECT** | `(ram, 0x8cc804, 4)` | `(ram, 0x8cc804, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x51968e` | **INDIRECT** | `(ram, 0x8cc808, 4)` | `(ram, 0x8cc808, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x51968e` | **INDIRECT** | `(ram, 0x8cc80c, 4)` | `(ram, 0x8cc80c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x51968e` | **INDIRECT** | `(ram, 0x8cc810, 4)` | `(ram, 0x8cc810, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51968e` | **INDIRECT** | `(ram, 0x8cc814, 4)` | `(ram, 0x8cc814, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51968e` | **INDIRECT** | `(ram, 0xb6f055, 1)` | `(ram, 0xb6f055, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51968e` | **INDIRECT** | `(ram, 0xb6f094, 4)` | `(ram, 0xb6f094, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51968e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51968e` | **INDIRECT** | `(ram, 0xb70050, 4)` | `(ram, 0xb70050, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x51968e` | **INDIRECT** | `(ram, 0xb70054, 4)` | `(ram, 0xb70054, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x51968e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x51968e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x51968e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)