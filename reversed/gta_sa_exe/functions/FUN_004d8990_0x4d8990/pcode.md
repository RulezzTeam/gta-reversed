# P-code Listing: `FUN_004d8990`

> **Function:** `FUN_004d8990` | **Entry:** `0x4d8990` | **Total ops:** 376

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004d7c60` | `0x4d7c60` | — | [method.md](../FUN_004d7c60_0x4d7c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| float | float | — |
| ushort * | ushort | — |
| short | short | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8999` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d899b` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 2 | `0x4d899b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4d899b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d89a2` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d89a7` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d89ac` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d89b4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d89bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d89c4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d89cc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4d89cc` | **CBRANCH** | `` | `(ram, 0x4d8a53, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d89d2` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 13 | `0x4d89d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d89d8` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 15 | `0x4d89d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d89db` | **BRANCH** | `` | `(ram, 0x4d89e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x4d89e0` | **LOAD** | `(unique, 0x10000334, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4d89e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4d89e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4d89e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4d89e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d89e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4d89e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d89e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d89e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x355, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4d89e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d89e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4d89e8` | **CBRANCH** | `` | `(ram, 0x4d8a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d89ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4d89ec` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x4d89ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d89ec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x4d89ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d89ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4d89f2` | **CBRANCH** | `` | `(ram, 0x4d8a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d89f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x4d89fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x4d89ff` | **CBRANCH** | `` | `(ram, 0x4d8a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4d8a01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x4d8a05` | **LOAD** | `(unique, 0x100002fe, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 41 | `0x4d8a05` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002fe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x4d8a0b` | **INT_RIGHT** | `(unique, 0x10000237, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x4d8a14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 44 | `0x4d8a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (unique, 0x10000237, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4d8a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4d8a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000238, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 47 | `0x4d8a17` | **INT_AND** | `(unique, 0x10000238, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 48 | `0x4d8a1a` | **CBRANCH** | `` | `(ram, 0x4d8a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4d8a1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x4d8a24` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x4d8a27` | **CBRANCH** | `` | `(ram, 0x4d8a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4d8a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x4d8a2b` | **INT_RIGHT** | `(unique, 0x100002a5, 2)` | `(unique, 0x17100, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x4d8a2e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100002a5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x4d8a2e` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 56 | `0x4d8a39` | **BRANCH** | `` | `(ram, 0x4d8a41, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x4d8a3b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xc2c8000...` | Store value to memory address |
| | | | | | |
| 58 | `0x4d8a41` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 59 | `0x4d8a41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x4d8a41` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4d8a41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d8a41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d8a41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d8a41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d8a41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4d8a48` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x4d8a49` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4d8a4c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4d8a51` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000340, 4)` | Signed integer less-than (<) |
| 70 | `0x4d8a51` | **CBRANCH** | `` | `(ram, 0x4d89e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4d8a51` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4d8a53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d8a53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d8a53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d8a53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4d8a57` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 77 | `0x4d8a57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4d8a57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 79 | `0x4d8a57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4d8a62` | **CBRANCH** | `` | `(ram, 0x4d8aa6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4d8a62` | **COPY** | `(unique, 0x10000314, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4d8a64` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 83 | `0x4d8a64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4d8a64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d8a67` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 86 | `0x4d8a67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x4d8a67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4d8a6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x4d8a6f` | **CBRANCH** | `` | `(ram, 0x4d8a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4d8a71` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x4d8a7d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x4d8a80` | **CBRANCH** | `` | `(ram, 0x4d8aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4d8a86` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4d8a8b` | **BRANCH** | `` | `(ram, 0x4d8aa6, 1)` | Unconditional jump to target address |
| 95 | `0x4d8a8b` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x10000085, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4d8a8d` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (const, 0x3f99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x4d8a99` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000081, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 98 | `0x4d8a9c` | **CBRANCH** | `` | `(ram, 0x4d8aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4d8a9c` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4d8aa4` | **COPY** | `(unique, 0x1000031c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d8aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4d8aa6` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4d8aa6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4d8aaa` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 105 | `0x4d8aaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x4d8aaa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 107 | `0x4d8aaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4d8ab5` | **CBRANCH** | `` | `(ram, 0x4d8af9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4d8ab5` | **COPY** | `(unique, 0x10000300, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4d8ab7` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 111 | `0x4d8ab7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4d8ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4d8aba` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 114 | `0x4d8aba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x4d8aba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4d8ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4d8ac2` | **CBRANCH** | `` | `(ram, 0x4d8ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4d8ac4` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x4d8ad0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000b1, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x4d8ad3` | **CBRANCH** | `` | `(ram, 0x4d8af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4d8ad9` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x4d8ade` | **BRANCH** | `` | `(ram, 0x4d8af9, 1)` | Unconditional jump to target address |
| 123 | `0x4d8ade` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4d8ae0` | **FLOAT_SUB** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (const, 0x3f99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x4d8aec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000ad, 4)` | Floating-point less-than |
| | | | | | |
| 126 | `0x4d8aef` | **CBRANCH** | `` | `(ram, 0x4d8af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4d8aef` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x100000ad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x4d8af7` | **COPY** | `(unique, 0x10000308, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4d8af9` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 130 | `0x4d8af9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x4d8af9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 132 | `0x4d8af9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4d8af9` | **MULTIEQUAL** | `(unique, 0x10000310, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000304, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4d8af9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000310, 4)` | Direct copy/assignment of a value |
| 135 | `0x4d8af9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4d8b01` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4d8b09` | **CBRANCH** | `` | `(ram, 0x4d8c3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4d8b0f` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 139 | `0x4d8b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4d8b16` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 141 | `0x4d8b16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4d8b20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d8b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d8b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d8b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d8b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4d8b24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x4d8b26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x4d8b29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000268, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 150 | `0x4d8b29` | **INT_AND** | `(unique, 0x10000268, 2)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Bitwise AND |
| | | | | | |
| 151 | `0x4d8b2c` | **CBRANCH** | `` | `(ram, 0x4d8b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4d8b2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 153 | `0x4d8b39` | **CBRANCH** | `` | `(ram, 0x4d8b3f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4d8b3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x4d8b3d` | **BRANCH** | `` | `(ram, 0x4d8b56, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x4d8b3f` | **COPY** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4d8b45` | **BRANCH** | `` | `(ram, 0x4d8b56, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x4d8b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 159 | `0x4d8b47` | **INT_AND** | `(unique, 0x100000fb, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 160 | `0x4d8b4a` | **CBRANCH** | `` | `(ram, 0x4d8b52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4d8b4c` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x4d8b50` | **BRANCH** | `` | `(ram, 0x4d8b56, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x4d8b52` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x4d8b56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 165 | `0x4d8b56` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e3, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4d8b66` | **CALL** | `(unique, 0x10000368, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 167 | `0x4d8b66` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000368, 10)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4d8b6b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 169 | `0x4d8b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 170 | `0x4d8b6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x4d8b71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 172 | `0x4d8b71` | **INT_AND** | `(unique, 0x1000026d, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 173 | `0x4d8b74` | **CBRANCH** | `` | `(ram, 0x4d8b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4d8b76` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 175 | `0x4d8b76` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 176 | `0x4d8b7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 177 | `0x4d8b7e` | **BRANCH** | `` | `(ram, 0x4d8c16, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x4d8b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000109, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 179 | `0x4d8b83` | **INT_AND** | `(unique, 0x10000109, 2)` | `(unique, 0x17100, 2), (const, 0x40, 2)` | Bitwise AND |
| | | | | | |
| 180 | `0x4d8b88` | **CBRANCH** | `` | `(ram, 0x4d8c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4d8b8e` | **LOAD** | `(unique, 0x10000372, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x4d8b8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x355, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4d8b8e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4d8b94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x4d8b96` | **CBRANCH** | `` | `(ram, 0x4d8c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x4d8b98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x4d8b9a` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 188 | `0x4d8b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4d8b9a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x4d8b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4d8b9d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x4d8b9f` | **CBRANCH** | `` | `(ram, 0x4d8c08, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4d8ba1` | **LOAD** | `(unique, 0x1000037a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x4d8ba1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x355, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4d8ba1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4d8ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x4d8ba9` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x4d8ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x4d8ba9` | **CALLIND** | `(register, 0x0, 2)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 200 | `0x4d8ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4d8bac` | **LOAD** | `(unique, 0x10000382, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4d8bac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x355, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4d8bac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4d8bb2` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 205 | `0x4d8bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x4d8bbb` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 207 | `0x4d8bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x4d8bbb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 209 | `0x4d8bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4d8bbe` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 211 | `0x4d8bc4` | **INT2FLOAT** | `(unique, 0x1000015f, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 212 | `0x4d8bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x4d8bc8` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000015f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 214 | `0x4d8bc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x4d8bce` | **FLOAT_DIV** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (unique, 0x1000015b, 4)` | Floating-point division |
| 216 | `0x4d8bce` | **INT2FLOAT** | `(unique, 0x1000015b, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 217 | `0x4d8bd2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000123, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 218 | `0x4d8bdd` | **CBRANCH** | `` | `(ram, 0x4d8bed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4d8be7` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 220 | `0x4d8beb` | **BRANCH** | `` | `(ram, 0x4d8c12, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x4d8bed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x4d8bed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x4d8bf5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000123, 4)` | Floating-point less-than |
| | | | | | |
| 224 | `0x4d8bf8` | **CBRANCH** | `` | `(ram, 0x4d8c02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x4d8bfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x4d8bfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x4d8c02` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4d8c02` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x4d8c06` | **BRANCH** | `` | `(ram, 0x4d8c12, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x4d8c0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x4d8c0c` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 232 | `0x4d8c0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x4d8c16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000013f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4d8c16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x4d8c1e` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 236 | `0x4d8c1e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x4d8c1e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x4d8c1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4d8c25` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 240 | `0x4d8c26` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4d8c29` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x4d8c36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000038e, 4)` | Signed integer less-than (<) |
| 243 | `0x4d8c36` | **CBRANCH** | `` | `(ram, 0x4d8b20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4d8c36` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4d8c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4d8c3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x4d8c44` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 248 | `0x4d8c52` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 249 | `0x4d8c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 250 | `0x4d8c52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4d8c58` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 252 | `0x4d8c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 253 | `0x4d8c58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4d8c64` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 255 | `0x4d8c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 256 | `0x4d8c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4d8c6a` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 258 | `0x4d8c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 259 | `0x4d8c6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4d8c6d` | **CBRANCH** | `` | `(ram, 0x4d8c79, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4d8c6f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x4d8c77` | **BRANCH** | `` | `(ram, 0x4d8cac, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x4d8c7d` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4d8c83` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(const, 0x40cccccd, 4), (unique, 0x10000177, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x4d8c89` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (const, 0x467ffc00, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x4d8c8f` | **FLOAT_DIV** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point division |
| | | | | | |
| 267 | `0x4d8c9f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x467ffc00, 4), (unique, 0x10000183, 4)` | Floating-point less-than |
| | | | | | |
| 268 | `0x4d8ca2` | **CBRANCH** | `` | `(ram, 0x4d8cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x4d8ca4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x467ffc00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4d8cac` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x4d8cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000183, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x4d8cae` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 273 | `0x4d8cae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x4d8cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4d8cb5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 276 | `0x4d8cb5` | **CBRANCH** | `` | `(ram, 0x4d8d91, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x4d8cbb` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 278 | `0x4d8cbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4d8cc1` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 280 | `0x4d8cc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4d8cc4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 282 | `0x4d8cc4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4d8cc4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4d8cc4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x4d8cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 286 | `0x4d8cc8` | **INT_AND** | `(unique, 0x100001a1, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 287 | `0x4d8cca` | **CBRANCH** | `` | `(ram, 0x4d8cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4d8ccc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x4d8cce` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0xa900, 4), (const, 0x467ffc00, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x4d8cd4` | **BRANCH** | `` | `(ram, 0x4d8cdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x4d8cda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 292 | `0x4d8cda` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x4d8cdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bf, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 294 | `0x4d8cdc` | **MULTIEQUAL** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4d8cdc` | **INT_AND** | `(unique, 0x100001bf, 2)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 296 | `0x4d8cde` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 297 | `0x4d8ce0` | **CBRANCH** | `` | `(ram, 0x4d8cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4d8ce2` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x418, 4)` | Integer addition |
| 299 | `0x4d8ce2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x4d8ce2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4d8ce8` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0x410, 4)` | Integer addition |
| 302 | `0x4d8ce8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x4d8ce8` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 304 | `0x4d8ce8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4d8cee` | **BRANCH** | `` | `(ram, 0x4d8cfc, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x4d8cf0` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 307 | `0x4d8cf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x4d8cf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4d8cf6` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0x414, 4)` | Integer addition |
| 310 | `0x4d8cf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x4d8cf6` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 312 | `0x4d8cf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4d8cfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 314 | `0x4d8cfc` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4d8cfc` | **INT_AND** | `(unique, 0x100001e5, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 316 | `0x4d8cfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 317 | `0x4d8cfe` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x4d8d00` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 319 | `0x4d8d02` | **CBRANCH** | `` | `(ram, 0x4d8d0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x4d8d04` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0x420, 4)` | Integer addition |
| 321 | `0x4d8d04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x4d8d04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4d8d0a` | **BRANCH** | `` | `(ram, 0x4d8d12, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x4d8d0c` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0x424, 4)` | Integer addition |
| 325 | `0x4d8d0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x4d8d0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4d8d12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 328 | `0x4d8d12` | **MULTIEQUAL** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4d8d12` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001eb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x4d8d14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 331 | `0x4d8d16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x4d8d18` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 333 | `0x4d8d23` | **CBRANCH** | `` | `(ram, 0x4d8d36, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x4d8d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x4d8d25` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x315, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x4d8d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x4d8d2d` | **CBRANCH** | `` | `(ram, 0x4d8d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x4d8d2f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x4d8d34` | **BRANCH** | `` | `(ram, 0x4d8d60, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x4d8d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x4d8d36` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x315, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x4d8d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4d8d3e` | **CBRANCH** | `` | `(ram, 0x4d8d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4d8d40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 345 | `0x4d8d43` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4), (const, 0x38800200, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x4d8d4c` | **CALL** | `(unique, 0x100003c6, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x1000020b, 4)` | Direct function call |
| 347 | `0x4d8d4c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4d8d51` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 349 | `0x4d8d51` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x4d8d5d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 351 | `0x4d8d60` | **CALL** | `` | `(ram, 0x4d7c60, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 352 | `0x4d8d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x4d8d65` | **LOAD** | `(unique, 0x100003d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 354 | `0x4d8d65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x315, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x4d8d65` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4d8d6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x4d8d6d` | **CBRANCH** | `` | `(ram, 0x4d8d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4d8d6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x4d8d6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x4d8d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x4d8d78` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 362 | `0x4d8d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4d8d78` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 364 | `0x4d8d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4d8d7b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 366 | `0x4d8d7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x4d8d7b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 368 | `0x4d8d7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4d8d82` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 370 | `0x4d8d83` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x4d8d86` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x4d8d8b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x100003dc, 4)` | Signed integer less-than (<) |
| 373 | `0x4d8d8b` | **CBRANCH** | `` | `(ram, 0x4d8cc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 374 | `0x4d8d8b` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4d8d98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |