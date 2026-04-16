# P-code Listing: `FUN_00432420`

> **Function:** `FUN_00432420` | **Entry:** `0x432420` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_00412a80` | `0x412a80` | — | [method.md](../FUN_00412a80_0x412a80/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0042d0e0` | `0x42d0e0` | — | [method.md](../FUN_0042d0e0_0x42d0e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432428` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x432428` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x43242a` | **INT_NOTEQUAL** | `(unique, 0x1000013d, 1)` | `(unique, 0x10000139, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x43242c` | **CBRANCH** | `` | `(ram, 0x4325b0, 1), (unique, 0x1000013d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x43242c` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x43242c` | **MULTIEQUAL** | `(unique, 0x1000013e, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000013e, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x43242c` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000142, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x43242c` | **MULTIEQUAL** | `(unique, 0x10000146, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000146, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x43242c` | **MULTIEQUAL** | `(unique, 0x1000014a, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000014a, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x432440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x432442` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x432444` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x432444` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x432444` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x432447` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x432453` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x432453` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x432453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000014a, 2)` | Integer inequality comparison (!=) |
| 18 | `0x432453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x432457` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x43245d` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x43245d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x43245d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x43245d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x43245d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x432461` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x432467` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x43246e` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 28 | `0x43246e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 29 | `0x43246e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000014a, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43246e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x432472` | **CALL** | `` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 32 | `0x432472` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x432472` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000146, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x432472` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000142, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x432472` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000013e, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x432481` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x432484` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x43248e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x432497` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4324a7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x4324aa` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4324b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x4324bd` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4324c3` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4324c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4324c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4324c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x4324c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4324cb` | **CBRANCH** | `` | `(ram, 0x4324d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4324cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 51 | `0x4324d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4324d4` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x4324d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4324d4` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x4324d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4324d7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000062, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x4324e2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4324e5` | **CBRANCH** | `` | `(ram, 0x4324f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4324e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4324e9` | **CBRANCH** | `` | `(ram, 0x4324ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4324eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x4324ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x4324f2` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 64 | `0x4324f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4324f2` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x4324f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4324f5` | **FLOAT_NEG** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 68 | `0x4324f7` | **BRANCH** | `` | `(ram, 0x432507, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4324f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x4324fb` | **CBRANCH** | `` | `(ram, 0x432500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4324fd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x432500` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x432504` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x432504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x432504` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x432504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x432507` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007a, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 78 | `0x432507` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x432512` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x432518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x43251a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 82 | `0x43251d` | **CBRANCH** | `` | `(ram, 0x4325b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x432523` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 84 | `0x432526` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x432526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x432529` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x432529` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x43252d` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x43252d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x43252d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x432530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x432538` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x432538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x432538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x43253b` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 96 | `0x43253b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x43253b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x432542` | **CALL** | `(unique, 0x10000184, 10)` | `(ram, 0x412a80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 99 | `0x432542` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x432542` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x432542` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x432542` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x432542` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000184, 10)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x432547` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 105 | `0x43254b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x43254b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x43254b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x432551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x432553` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 110 | `0x432556` | **CBRANCH** | `` | `(ram, 0x43255b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x432558` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 112 | `0x43255b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x43255b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x432562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 115 | `0x432562` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x432562` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x432562` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x432562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x43256b` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x43256b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x43256b` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 122 | `0x43256b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x43256e` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x43256e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x43256e` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 126 | `0x43256e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x432571` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000be, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x432575` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x432580` | **CBRANCH** | `` | `(ram, 0x432584, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x432582` | **FLOAT_NEG** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c2, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 131 | `0x432584` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c6, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 132 | `0x432584` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x43258f` | **CBRANCH** | `` | `(ram, 0x4325a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x43259d` | **CALL** | `` | `(ram, 0x42d0e0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 135 | `0x43259d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x43259d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43259d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43259d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x4325b0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000014a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4325b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x4325b4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4325b5` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 143 | `0x4325b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4325b8` | **BRANCH** | `` | `(ram, 0x432529, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |