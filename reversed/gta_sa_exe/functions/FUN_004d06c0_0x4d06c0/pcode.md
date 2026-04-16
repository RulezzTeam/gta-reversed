# P-code Listing: `FUN_004d06c0`

> **Function:** `FUN_004d06c0` | **Entry:** `0x4d06c0` | **Total ops:** 257

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d04a0` | `0x4d04a0` | — | [method.md](../FUN_004d04a0_0x4d04a0/method.md) | No |
| `FUN_0059c300` | `0x59c300` | — | [method.md](../FUN_0059c300_0x59c300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d06c0` | **COPY** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d06c0` | **COPY** | `(unique, 0x10000273, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d06ca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x4d06cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4d06cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4d06d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4d06d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4d06db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x4d06dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x4d06dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4d06e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4d06e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4d06e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4d06e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4d06e6` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d06ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4d06ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x4d06ed` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 18 | `0x4d06ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4d06ed` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x4d06ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4d06ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4d06f1` | **CBRANCH** | `` | `(ram, 0x4d0714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4d06f3` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x4d06f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d06f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4d06f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4d06f6` | **FLOAT_SUB** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000027f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x4d06f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4d06f6` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d06f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x4d06f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4d06fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x4d06fc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x4d0704` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d0707` | **CBRANCH** | `` | `(ram, 0x4d0714, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d070b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d04a0, 8)` | Direct function call |
| | | | | | |
| 37 | `0x4d0714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4d0714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4d0714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4d0717` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 41 | `0x4d0717` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4d0717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4d071a` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x4d071a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4d071a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d071d` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x4d0720` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x4d0720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x4d0727` | **CBRANCH** | `` | `(ram, 0x4d0735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4d072d` | **FLOAT_MULT** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| 51 | `0x4d072d` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 52 | `0x4d072d` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4d0735` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x4d0744` | **CBRANCH** | `` | `(ram, 0x4d08bc, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d0744` | **FLOAT_LESS** | `(unique, 0x100001b2, 1)` | `(const, 0x0, 4), (unique, 0x10000293, 4)` | Floating-point less-than |
| 56 | `0x4d0744` | **CAST** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d074a` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (const, 0xa, 4)` | Integer addition |
| 58 | `0x4d074a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4d074a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4d074a` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 61 | `0x4d074a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4d074f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4d074f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4d0752` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x4d0752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4d0752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4d0755` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x4d0757` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x4d0757` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x4d0759` | **CBRANCH** | `` | `(ram, 0x4d0765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4d075b` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 72 | `0x4d075b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4d075b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4d075e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x4d0761` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 76 | `0x4d0761` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4d0763` | **BRANCH** | `` | `(ram, 0x4d076e, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x4d0768` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x4d0768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4d0768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4d076b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 82 | `0x4d076b` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 83 | `0x4d076b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4d076e` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x4d076e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4d076e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4d076e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4d0771` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002b7, 4)` | Load value from memory address |
| 89 | `0x4d0771` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4d0771` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4d0771` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4d0775` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 93 | `0x4d0777` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x4d0777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4d0779` | **CBRANCH** | `` | `(ram, 0x4d0785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4d077b` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x4d077b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4d077b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4d077e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 100 | `0x4d0781` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 101 | `0x4d0781` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4d0783` | **BRANCH** | `` | `(ram, 0x4d078e, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x4d0785` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x4d0785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4d0785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4d078b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 107 | `0x4d078b` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 108 | `0x4d078b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4d078e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4d078e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4d078e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x4d0791` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002cb, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 113 | `0x4d0791` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4d079c` | **CBRANCH** | `` | `(ram, 0x4d07ad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4d079e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4d079e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x4d07a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4d07a1` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002d3, 4)` | Floating-point subtraction |
| 119 | `0x4d07a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4d07a1` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 121 | `0x4d07a1` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4d07a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4d07a4` | **FLOAT_DIV** | `(unique, 0x100002db, 4)` | `(unique, 0x10000062, 4), (unique, 0x100002d7, 4)` | Floating-point division |
| 124 | `0x4d07a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4d07a4` | **CAST** | `(unique, 0x100002d7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 126 | `0x4d07a4` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4d07ab` | **BRANCH** | `` | `(ram, 0x4d07b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4d07ad` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4d07b5` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x4d07b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4d07b5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000066, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4d07b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4d07b8` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x4d07ba` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x4d07ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x4d07bc` | **CBRANCH** | `` | `(ram, 0x4d0839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4d07be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4d07be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x4d07c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4d07c3` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e7, 4)` | Floating-point subtraction |
| 141 | `0x4d07c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4d07c3` | **CAST** | `(unique, 0x100002e3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 143 | `0x4d07c3` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4d07c6` | **LOAD** | `(unique, 0x100002eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4d07c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4d07c6` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4d07c9` | **LOAD** | `(unique, 0x100002ef, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4d07c9` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x4d07c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4d07c9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4d07cc` | **LOAD** | `(unique, 0x100002f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4d07cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d07cc` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4d07cf` | **LOAD** | `(unique, 0x100002f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4d07cf` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 156 | `0x4d07cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4d07cf` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4d07d8` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000076, 4), (unique, 0x100002fb, 4)` | Floating-point multiplication |
| 159 | `0x4d07d8` | **CAST** | `(unique, 0x100002fb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4d07e0` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100002ff, 4)` | Floating-point multiplication |
| 161 | `0x4d07e0` | **CAST** | `(unique, 0x100002ff, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4d07e8` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000da, 4), (unique, 0x10000303, 4)` | Floating-point multiplication |
| 163 | `0x4d07e8` | **CAST** | `(unique, 0x10000303, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4d07f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4d07f0` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| 166 | `0x4d07f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4d07f0` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4d07fd` | **LOAD** | `(unique, 0x1000030b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x4d07fd` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 170 | `0x4d07fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4d07fd` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4d0804` | **LOAD** | `(unique, 0x1000030f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4d0804` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 174 | `0x4d0804` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4d0804` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4d0807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 177 | `0x4d080d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 178 | `0x4d080d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x4d081c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 180 | `0x4d081c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x4d081f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4)` | Load value from memory address |
| 182 | `0x4d081f` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000313, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 183 | `0x4d081f` | **CAST** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4d0822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 185 | `0x4d0829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x4d0829` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x10000317, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 187 | `0x4d0829` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4d0829` | **CAST** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4d082c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 190 | `0x4d082c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x4d0833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4d0833` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000031b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 193 | `0x4d0833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4d0833` | **CAST** | `(unique, 0x1000031b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4d0836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 196 | `0x4d0836` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x4d0839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4d0839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x4d083c` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 200 | `0x4d083c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x4d083c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 202 | `0x4d083c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x4d083c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4d0841` | **CBRANCH** | `` | `(ram, 0x4d08bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x4d0843` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x4d0843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4d0846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x4d084c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4d084c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x4d0853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x4d0853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x4d085a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4d085a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x4d085d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x4d0863` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x4d0863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x4d086a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x4d0870` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x4d0870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x4d0877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4d0877` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x4d0881` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x4d0886` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x4d0891` | **CALL** | `` | `(ram, 0x59c300, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 225 | `0x4d0891` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4d0891` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4d0891` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4d0891` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4d0891` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4d0891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4d0891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4d0891` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x4d089a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000273, 4)` | Load value from memory address |
| 234 | `0x4d089a` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000323, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 235 | `0x4d089a` | **CAST** | `(unique, 0x10000323, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4d089c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000273, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 237 | `0x4d08a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x4d08a2` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000327, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 239 | `0x4d08a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x4d08a2` | **CAST** | `(unique, 0x10000327, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4d08a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 242 | `0x4d08a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x4d08ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4d08ac` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x1000032b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 245 | `0x4d08ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4d08ac` | **CAST** | `(unique, 0x1000032b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4d08af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 248 | `0x4d08af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x4d08b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4d08b6` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000032f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 251 | `0x4d08b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4d08b6` | **CAST** | `(unique, 0x1000032f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4d08b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 254 | `0x4d08b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x4d08bc` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffdf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x4d08c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |