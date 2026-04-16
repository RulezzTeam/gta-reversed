# P-code Listing: `FUN_00627600`

> **Function:** `FUN_00627600` | **Entry:** `0x627600` | **Total ops:** 458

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
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00621b10` | `0x621b10` | — | [method.md](../FUN_00621b10_0x621b10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62760c` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x62760c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62760c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62760f` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x62760f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x62760f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x627612` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 7 | `0x627612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x627612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x627615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x627617` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x627617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x627617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x62761f` | **CBRANCH** | `` | `(ram, 0x627674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x627621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x627623` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x627623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x627626` | **CBRANCH** | `` | `(ram, 0x62762b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x627628` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x627628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x62762b` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x62762b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x62762b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x62762b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x62762e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x627630` | **CBRANCH** | `` | `(ram, 0x627645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x627634` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 27 | `0x627639` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x627639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x627639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x627640` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 31 | `0x627645` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x627645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x627645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x627648` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 35 | `0x62764c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x627652` | **CALL** | `(unique, 0x100003bf, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 37 | `0x627652` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x627657` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x627659` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 40 | `0x627659` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x627662` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x627662` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x627665` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x627665` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x627665` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x62766c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x62766c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x62766f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x62766f` | **FLOAT_SUB** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x62766f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x627672` | **BRANCH** | `` | `(ram, 0x627699, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x627674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x627676` | **CBRANCH** | `` | `(ram, 0x62767d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x627678` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x627678` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x62767b` | **BRANCH** | `` | `(ram, 0x627680, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x62767d` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x62767d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x627680` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 60 | `0x627680` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x627680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x627680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x627683` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 64 | `0x627683` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x627689` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 66 | `0x627689` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x627689` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x62768c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x62768c` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x62768c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x627693` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 72 | `0x627693` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x627693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x627696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x627696` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x627696` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x627699` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x627699` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x627699` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x6276b1` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6276b5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6276bd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6276c1` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6276c5` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 85 | `0x6276c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6276c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6276cb` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x6276cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x6276cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6276ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6276d0` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000c5, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x6276d6` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 93 | `0x6276da` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x6276dc` | **FLOAT_SQRT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000ad, 4)` | Floating-point square root |
| | | | | | |
| 95 | `0x6276e2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 96 | `0x6276e6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x6276e8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 98 | `0x6276ec` | **CALLOTHER** | `(unique, 0x100003cb, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 99 | `0x6276ec` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6276ee` | **CBRANCH** | `` | `(ram, 0x6276fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6276f0` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x6276f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6276f0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 104 | `0x6276f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6276f3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 106 | `0x6276f5` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x6276f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6276f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 109 | `0x6276f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6276f8` | **CALLOTHER** | `(unique, 0x100003e1, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 111 | `0x6276f8` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6276fa` | **BRANCH** | `` | `(ram, 0x6276ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x6276fc` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 114 | `0x6276fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6276fc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 116 | `0x6276fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6276ff` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x627701` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x627703` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 120 | `0x627719` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x62771c` | **CBRANCH** | `` | `(ram, 0x627726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x62771e` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x627724` | **BRANCH** | `` | `(ram, 0x62773d, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x627726` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x627731` | **CBRANCH** | `` | `(ram, 0x627741, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x627737` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x627741` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e1, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x627745` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 129 | `0x627745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x627745` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x627749` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b5, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x62775d` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 133 | `0x62775d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x62775d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x627760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x627762` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 137 | `0x627762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4), (unique, 0x52...` | Store value to memory address |
| 138 | `0x627762` | **CAST** | `(unique, 0x100003f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x627765` | **CBRANCH** | `` | `(ram, 0x62777f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x62776b` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x62776b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x62776b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b5, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 143 | `0x62776b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x627773` | **CBRANCH** | `` | `(ram, 0x62777b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x627775` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 146 | `0x627775` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 147 | `0x627775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x627779` | **BRANCH** | `` | `(ram, 0x62778d, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x627783` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x627783` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x627783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x627788` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000b5, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x62778b` | **CBRANCH** | `` | `(ram, 0x6277ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x62778d` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 155 | `0x62778d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x62778d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x627790` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x627792` | **CBRANCH** | `` | `(ram, 0x6277d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x627794` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 160 | `0x627794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x627794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x627797` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 163 | `0x62779a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x62779d` | **CBRANCH** | `` | `(ram, 0x6277b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x62779f` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 166 | `0x62779f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x62779f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6277a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 169 | `0x6277a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 170 | `0x6277ad` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x6277b0` | **CBRANCH** | `` | `(ram, 0x6277ca, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6277b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x6277b5` | **CBRANCH** | `` | `(ram, 0x6277d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6277b7` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 175 | `0x6277b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6277b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6277bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 178 | `0x6277bd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 179 | `0x6277c5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x6277c8` | **CBRANCH** | `` | `(ram, 0x6277d8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6277cb` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 182 | `0x6277cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 183 | `0x6277cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6277d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 185 | `0x6277d8` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x6277d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6277d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6277db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6277dd` | **CBRANCH** | `` | `(ram, 0x6277e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x6277df` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 191 | `0x6277df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6277e2` | **BRANCH** | `` | `(ram, 0x6277e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x6277e4` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x6277e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6277e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x6277eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x6277ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6277ef` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 199 | `0x6277ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x6277f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x6277f8` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 202 | `0x6277f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x627801` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 204 | `0x627801` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x62780f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x621b10, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 206 | `0x62780f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x62780f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x62780f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000069, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x62780f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x62780f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x62780f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000037f, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x62780f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000016c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x62780f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000154, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x62780f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000134, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x62780f` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x627814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x627816` | **CBRANCH** | `` | `(ram, 0x627825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x627819` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 219 | `0x627819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x627819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x627822` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 222 | `0x627825` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 223 | `0x627825` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x627825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x627828` | **COPY** | `(register, 0x8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x62782b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x62782d` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x62782d` | **COPY** | `(unique, 0x1000033e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x627832` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x627837` | **CBRANCH** | `` | `(ram, 0x627922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x62783d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x627840` | **CBRANCH** | `` | `(ram, 0x627922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x627846` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x627849` | **CBRANCH** | `` | `(ram, 0x627922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x62784f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x627852` | **CBRANCH** | `` | `(ram, 0x627922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x62787b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 238 | `0x62787b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x62787b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x62787b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x62787b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x62787b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x62787b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x62787b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x62787b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x62787b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x62788e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e860a92, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 248 | `0x627891` | **CBRANCH** | `` | `(ram, 0x6278ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x627897` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40384e89, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 250 | `0x6278a2` | **CBRANCH** | `` | `(ram, 0x6278ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6278a4` | **COPY** | `(unique, 0x1000033f, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x6278a9` | **BRANCH** | `` | `(ram, 0x6278d2, 1)` | Unconditional jump to target address |
| 253 | `0x6278a9` | **COPY** | `(unique, 0x10000383, 1)` | `(unique, 0x1000033f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x6278af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe860a92, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x6278ba` | **CBRANCH** | `` | `(ram, 0x6278d2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6278ba` | **COPY** | `(unique, 0x10000384, 1)` | `(unique, 0x1000033e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x6278c8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc0384e89, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 258 | `0x6278cb` | **CBRANCH** | `` | `(ram, 0x6278d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6278cd` | **COPY** | `(unique, 0x1000033d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x6278d2` | **MULTIEQUAL** | `(unique, 0x1000033b, 1)` | `(unique, 0x10000383, 1), (unique, 0x10000384, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x6278d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fa78d36, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 262 | `0x6278e1` | **CBRANCH** | `` | `(ram, 0x6278fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x6278ef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbfa78d36, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 264 | `0x6278f2` | **CBRANCH** | `` | `(ram, 0x6278fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6278f4` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x6278f9` | **BRANCH** | `` | `(ram, 0x627922, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x627907` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fea9280, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 268 | `0x62790a` | **CBRANCH** | `` | `(ram, 0x627922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x627910` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbfea9280, 4)` | Floating-point less-than |
| | | | | | |
| 270 | `0x62791b` | **CBRANCH** | `` | `(ram, 0x627922, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x62791d` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x627922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x627922` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1), (register, 0x8, 1...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x627922` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (stack, 0x4, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x627925` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x627935` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 277 | `0x627935` | **COPY** | `(unique, 0x10000371, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x62793c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x62793e` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x627940` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 281 | `0x627940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x627940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 283 | `0x627940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x627943` | **CBRANCH** | `` | `(ram, 0x62796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x627945` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x627947` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x627949` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 288 | `0x627949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x627949` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 290 | `0x627949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x62794c` | **CBRANCH** | `` | `(ram, 0x62796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x62794e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x627950` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x627952` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 295 | `0x627952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x627952` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 297 | `0x627952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x627955` | **CBRANCH** | `` | `(ram, 0x62796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x62795b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x62795e` | **CBRANCH** | `` | `(ram, 0x627964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x627960` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x627962` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 303 | `0x627962` | **COPY** | `(unique, 0x10000379, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x627964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x627967` | **CBRANCH** | `` | `(ram, 0x6279b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 306 | `0x627967` | **COPY** | `(unique, 0x1000037a, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x627969` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x62796b` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 309 | `0x62796b` | **COPY** | `(unique, 0x1000037b, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x62796d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x627970` | **CBRANCH** | `` | `(ram, 0x627976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x627972` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x627974` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 314 | `0x627974` | **COPY** | `(unique, 0x1000037c, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x627976` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x627979` | **CBRANCH** | `` | `(ram, 0x6279b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 317 | `0x627979` | **COPY** | `(unique, 0x1000037d, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x62797d` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 319 | `0x62797d` | **COPY** | `(unique, 0x1000037e, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x62797f` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 321 | `0x62797f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x62797f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 323 | `0x62797f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x627986` | **CBRANCH** | `` | `(ram, 0x62799e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x62798c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x62798f` | **CBRANCH** | `` | `(ram, 0x627995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x627991` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x627993` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 329 | `0x627993` | **COPY** | `(unique, 0x10000373, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x627995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x627998` | **CBRANCH** | `` | `(ram, 0x6279b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 332 | `0x627998` | **COPY** | `(unique, 0x10000374, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x62799a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x62799c` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 335 | `0x62799c` | **COPY** | `(unique, 0x10000375, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x62799e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x6279a0` | **CBRANCH** | `` | `(ram, 0x6279a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6279a2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x6279a4` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 340 | `0x6279a4` | **COPY** | `(unique, 0x10000376, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x6279a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x6279a9` | **CBRANCH** | `` | `(ram, 0x6279b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6279a9` | **COPY** | `(unique, 0x10000377, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x6279ad` | **BRANCH** | `` | `(ram, 0x6279b1, 1)` | Unconditional jump to target address |
| 345 | `0x6279ad` | **COPY** | `(unique, 0x10000378, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x6279af` | **COPY** | `(unique, 0x10000372, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x6279b1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000371, 1), (unique, 0x10000372, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x6279bd` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 349 | `0x6279c4` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 350 | `0x6279c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6279c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6279cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100000b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 353 | `0x6279d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x6279d3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 355 | `0x6279d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 356 | `0x6279d6` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xe9, 4)` | Integer addition |
| | | | | | |
| 357 | `0x6279dd` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 358 | `0x6279dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 359 | `0x6279dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6279e5` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x6279ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x6279fa` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x627a04` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than |
| 364 | `0x627a04` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f490fdb, 4)` | Floating-point equality comparison |
| 365 | `0x627a04` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x627a04` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 367 | `0x627a04` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000030d, 1)` | Bitwise OR |
| 368 | `0x627a04` | **SUBPIECE** | `(unique, 0x1000030d, 1)` | `(unique, 0x10000369, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x627a04` | **INT_RIGHT** | `(unique, 0x10000369, 2)` | `(unique, 0x10000461, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x627a04` | **CAST** | `(unique, 0x10000461, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x627a0a` | **BRANCH** | `` | `(ram, 0x627ad2, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x627a0f` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 373 | `0x627a0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x627a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x627a16` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100000b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 376 | `0x627a1a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x627a1e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x627a1e` | **INT_2COMP** | `(unique, 0x10000232, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 379 | `0x627a20` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000232, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 380 | `0x627a23` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe7, 4)` | Integer addition |
| | | | | | |
| 381 | `0x627a2c` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 382 | `0x627a2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 383 | `0x627a2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x627a2f` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x627a39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 386 | `0x627a44` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x627a4e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4016cbe4, 4)` | Floating-point less-than |
| 388 | `0x627a4e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4016cbe4, 4)` | Floating-point equality comparison |
| 389 | `0x627a4e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x627a4e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 391 | `0x627a4e` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000310, 1)` | Bitwise OR |
| 392 | `0x627a4e` | **SUBPIECE** | `(unique, 0x10000310, 1)` | `(unique, 0x1000036b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 393 | `0x627a4e` | **INT_RIGHT** | `(unique, 0x1000036b, 2)` | `(unique, 0x10000457, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x627a4e` | **CAST** | `(unique, 0x10000457, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x627a54` | **BRANCH** | `` | `(ram, 0x627ad2, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x627a56` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 397 | `0x627a56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x627a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x627a5d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100000b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 400 | `0x627a63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x627a65` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 402 | `0x627a6d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 403 | `0x627a6d` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xea, 4)` | Integer addition |
| | | | | | |
| 404 | `0x627a74` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 405 | `0x627a74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 406 | `0x627a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x627a77` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x627a7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc016cbe4, 4)` | Floating-point less-than |
| | | | | | |
| 409 | `0x627a88` | **CBRANCH** | `` | `(ram, 0x627ad9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x627a8e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4016cbe4, 4)` | Floating-point less-than |
| 411 | `0x627a8e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4016cbe4, 4)` | Floating-point equality comparison |
| 412 | `0x627a8e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x627a8e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 414 | `0x627a8e` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000313, 1)` | Bitwise OR |
| 415 | `0x627a8e` | **SUBPIECE** | `(unique, 0x10000313, 1)` | `(unique, 0x1000036d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 416 | `0x627a8e` | **INT_RIGHT** | `(unique, 0x1000036d, 2)` | `(unique, 0x1000044d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x627a8e` | **CAST** | `(unique, 0x1000044d, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x627a94` | **BRANCH** | `` | `(ram, 0x627ad2, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x627a96` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 420 | `0x627a96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x627a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x627a9d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100000b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 423 | `0x627aa1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x627aa3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 425 | `0x627aa3` | **INT_2COMP** | `(unique, 0x1000027a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 426 | `0x627aa5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000027a, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 427 | `0x627aa8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe8, 4)` | Integer addition |
| | | | | | |
| 428 | `0x627aad` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 429 | `0x627aad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 430 | `0x627aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x627ab5` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x627abb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc016cbe4, 4)` | Floating-point less-than |
| | | | | | |
| 433 | `0x627ac6` | **CBRANCH** | `` | `(ram, 0x627add, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x627acc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than |
| 435 | `0x627acc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf490fdb, 4)` | Floating-point equality comparison |
| 436 | `0x627acc` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x627acc` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 438 | `0x627acc` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000316, 1)` | Bitwise OR |
| 439 | `0x627acc` | **SUBPIECE** | `(unique, 0x10000316, 1)` | `(unique, 0x1000036f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 440 | `0x627acc` | **INT_RIGHT** | `(unique, 0x1000036f, 2)` | `(unique, 0x10000443, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x627acc` | **CAST** | `(unique, 0x10000443, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x627ad2` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x627ad4` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 444 | `0x627ad4` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 445 | `0x627ad4` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x627ad7` | **CBRANCH** | `` | `(ram, 0x627add, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x627ad9` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 448 | `0x627ad9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 449 | `0x627ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 451 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 452 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 453 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 454 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 455 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 456 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 457 | `0x627ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |