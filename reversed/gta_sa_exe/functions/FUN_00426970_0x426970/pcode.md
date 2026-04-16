# P-code Listing: `FUN_00426970`

> **Function:** `FUN_00426970` | **Entry:** `0x426970` | **Total ops:** 140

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
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426978` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Integer addition |
| 1 | `0x426978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x426978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 3 | `0x426978` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x426984` | **CBRANCH** | `` | `(ram, 0x426998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x426988` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 6 | `0x426990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x426992` | **CBRANCH** | `` | `(ram, 0x426bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x426998` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Integer addition |
| 9 | `0x426998` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x426998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer inequality comparison (!=) |
| 11 | `0x426998` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x42699f` | **CBRANCH** | `` | `(ram, 0x4269ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4269a1` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0x8, 4), (const, 0x41c, 4)` | Integer addition |
| 14 | `0x4269a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4269a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4269a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4269a7` | **CBRANCH** | `` | `(ram, 0x426bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4269ad` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x4269ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4269ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4269b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4269b3` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x4269b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4269b6` | **CBRANCH** | `` | `(ram, 0x4269bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4269b8` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x4269b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4269bb` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4269bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4269bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4269bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4269be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4269c0` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x4269c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4269c3` | **CBRANCH** | `` | `(ram, 0x4269c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4269c5` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4269c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4269c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x4269c8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4269ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x4269cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 41 | `0x4269cc` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x4269cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 43 | `0x4269d6` | **CBRANCH** | `` | `(ram, 0x4269db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4269d8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4269db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x4269db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x4269dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4269e0` | **CBRANCH** | `` | `(ram, 0x4269e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4269e2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 50 | `0x4269e5` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x4269e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4269e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4269e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4269ec` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x4269ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4269ec` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 57 | `0x4269ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4269f9` | **CALL** | `(unique, 0x10000268, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000030, 4), (unique, 0x1...` | Direct function call |
| 59 | `0x4269f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000268, 10)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4269fe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 61 | `0x426a09` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x426a11` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x426a15` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x426a17` | **FLOAT_SQRT** | `(unique, 0x10000064, 4)` | `(unique, 0x1000005c, 4)` | Floating-point square root |
| | | | | | |
| 65 | `0x426a19` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000064, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 66 | `0x426a24` | **CBRANCH** | `` | `(ram, 0x426bab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x426a2a` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 68 | `0x426a2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x426a2a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x426a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x426a2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x426a2e` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x426a2e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000229, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x426a35` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x426a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x426a35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x426a38` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 78 | `0x426a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x426a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x426a3f` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x426a45` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000078, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x426a4b` | **FLOAT_DIV** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000064, 4)` | Floating-point division |
| | | | | | |
| 83 | `0x426a57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 84 | `0x426a57` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x426a59` | **FLOAT_LESS** | `(unique, 0x10000231, 1)` | `(unique, 0x10000232, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x426a64` | **CBRANCH** | `` | `(ram, 0x426a83, 1), (unique, 0x10000231, 1)` | Conditional branch based on boolean condition |
| 87 | `0x426a64` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x426a70` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000232, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x426a8b` | **FLOAT_LESS** | `(unique, 0x1000021d, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000021e, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x426a8e` | **CBRANCH** | `` | `(ram, 0x426aa3, 1), (unique, 0x1000021d, 1)` | Conditional branch based on boolean condition |
| 91 | `0x426a8e` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000232, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x426a90` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000021e, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x426aa3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x426aae` | **CBRANCH** | `` | `(ram, 0x426ab2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x426ab0` | **FLOAT_NEG** | `(unique, 0x100000c0, 4)` | `(unique, 0x1000021e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 96 | `0x426ab2` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000021e, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x426ab6` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000006c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x426ac0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000bc, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x426ac9` | **CBRANCH** | `` | `(ram, 0x426b05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x426acf` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (unique, 0x100000f8, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x426ad3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000104, 4)` | Store value to memory address |
| | | | | | |
| 102 | `0x426ad5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000104, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 103 | `0x426ae0` | **CBRANCH** | `` | `(ram, 0x426b05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x426ae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x426ae4` | **BRANCH** | `` | `(ram, 0x426af0, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x426af0` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x426af0` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x426af6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000118, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x426b01` | **CBRANCH** | `` | `(ram, 0x426af0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x426b03` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000118, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x426b0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 112 | `0x426b0d` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x426b0f` | **FLOAT_LESS** | `(unique, 0x10000236, 1)` | `(unique, 0x10000237, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x426b1a` | **CBRANCH** | `` | `(ram, 0x426b33, 1), (unique, 0x10000236, 1)` | Conditional branch based on boolean condition |
| 115 | `0x426b1a` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x426b20` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000237, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x426b3b` | **FLOAT_LESS** | `(unique, 0x10000222, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000223, 4)` | Floating-point less-than |
| | | | | | |
| 118 | `0x426b3e` | **CBRANCH** | `` | `(ram, 0x426b53, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| 119 | `0x426b3e` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x426b40` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0x10000223, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x426b53` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x426b5e` | **CBRANCH** | `` | `(ram, 0x426b62, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x426b60` | **FLOAT_NEG** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000223, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 124 | `0x426b62` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000148, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| 125 | `0x426b62` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x426b6b` | **CBRANCH** | `` | `(ram, 0x426bad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x426b71` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x100000f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x426b75` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000017c, 4)` | Store value to memory address |
| | | | | | |
| 129 | `0x426b7f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000017c, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x426b82` | **CBRANCH** | `` | `(ram, 0x426bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x426b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x426b86` | **BRANCH** | `` | `(ram, 0x426b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x426b90` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(unique, 0xa900, 4), (unique, 0x10000194, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x426b90` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x426b9e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000194, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x426ba1` | **CBRANCH** | `` | `(ram, 0x426b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x426ba4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000194, 4)` | Store value to memory address |
| | | | | | |
| 138 | `0x426baa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 139 | `0x426bb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |