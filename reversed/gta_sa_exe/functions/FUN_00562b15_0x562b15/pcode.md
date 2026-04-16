# P-code Listing: `FUN_00562b15`

> **Function:** `FUN_00562b15` | **Entry:** `0x562b15` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float * | float | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562b15` | **CBRANCH** | `` | `(ram, 0x562b80, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 1 | `0x562b15` | **BOOL_NEGATE** | `(unique, 0x10000165, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x562b17` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x562b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x562b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x562b1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x562b1c` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x562b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x562b1f` | **CBRANCH** | `` | `(ram, 0x562b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x562b21` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x562b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x562b24` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x562b26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 13 | `0x562b2b` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x562b2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x562b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x562b31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x562b33` | **CBRANCH** | `` | `(ram, 0x562b3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x562b35` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x562b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x562b38` | **BRANCH** | `` | `(ram, 0x562b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x562b3a` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x562b3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x562b3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x562b3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x562b3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x562b3f` | **FLOAT_SUB** | `(unique, 0x1000001b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x562b41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x562b41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x562b44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x562b44` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x562b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x562b47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x562b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x562b4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x562b4a` | **FLOAT_SUB** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x562b4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x562b4f` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x562b53` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000087, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x562b55` | **FLOAT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000057, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x562b59` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001b, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x562b5b` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000004f, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x562b6b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003f, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x562b76` | **CBRANCH** | `` | `(ram, 0x562b80, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x562b78` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x562b80` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x1000003f, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x562b84` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x562b86` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x562b86` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 49 | `0x562b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 50 | `0x562b86` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x562b86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x562b86` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x562b86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x562b89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x562b8b` | **CBRANCH** | `` | `(ram, 0x562bfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x562b8b` | **COPY** | `(unique, 0x1000018b, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x562b8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 58 | `0x562b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x562b94` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x562b94` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x562b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x562b94` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x562b97` | **CBRANCH** | `` | `(ram, 0x562c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x562b99` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x562b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x562b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x562b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x562b9e` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x562b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x562ba1` | **CBRANCH** | `` | `(ram, 0x562ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x562ba3` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x562ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x562ba6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x562ba8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 75 | `0x562bad` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x562bad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x562bad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x562bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x562bb5` | **CBRANCH** | `` | `(ram, 0x562bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x562bb7` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x562bb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x562bba` | **BRANCH** | `` | `(ram, 0x562bbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x562bbc` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x562bbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x562bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x562bbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x562bc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 88 | `0x562bc1` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x562bc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x562bc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x562bc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x562bc6` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x562bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x562bc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x562bc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x562bcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x562bcc` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 98 | `0x562bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x562bd1` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x1000010f, 4), (unique, 0x1000010f, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x562bd5` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x10000137, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x562bd7` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000107, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x562bdb` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000b7, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x562bdd` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x562beb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x100000db, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x562bee` | **CBRANCH** | `` | `(ram, 0x562bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x562bf0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 107 | `0x562bf0` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 108 | `0x562bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x562bf0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x562bf7` | **BRANCH** | `` | `(ram, 0x562bfb, 1)` | Unconditional jump to target address |
| 111 | `0x562bf7` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x100000db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x562bfb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x562bfb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x562bfb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x562bff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 116 | `0x562bff` | **CBRANCH** | `` | `(ram, 0x562b86, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x562c03` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 118 | `0x562c03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x562c08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x562c08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |