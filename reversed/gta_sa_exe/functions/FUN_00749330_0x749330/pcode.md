# P-code Listing: `FUN_00749330`

> **Function:** `FUN_00749330` | **Entry:** `0x749330` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007491f0` | `0x7491f0` | — | [method.md](../FUN_007491f0_0x7491f0/method.md) | No |
| `FUN_007f0340` | `0x7f0340` | — | [method.md](../FUN_007f0340_0x7f0340/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007edd60` | `0x7edd60` | — | [method.md](../FUN_007edd60_0x7edd60/method.md) | No |
| `FUN_007edb30` | `0x7edb30` | — | [method.md](../FUN_007edb30_0x7edb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749330` | **COPY** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002b5, 4)` | Direct copy/assignment of a value |
| 1 | `0x749330` | **CAST** | `(unique, 0x100002b5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x749337` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002b9, 4), (const, 0x4c, 4)` | Integer addition |
| 3 | `0x749337` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x749337` | **CAST** | `(unique, 0x100002b9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x749337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x74933a` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002c1, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x74933a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x74933a` | **CAST** | `(unique, 0x100002c1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x74933a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x74933d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 11 | `0x74933d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x74933f` | **CBRANCH** | `` | `(ram, 0x74934a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x749342` | **CALL** | `` | `(ram, 0x7491f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x74934b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0340, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 15 | `0x749353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x749355` | **CBRANCH** | `` | `(ram, 0x749361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x749357` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c9, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x749357` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x749357` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x749357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x749357` | **CAST** | `(unique, 0x100002c9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x749357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x74935b` | **CBRANCH** | `` | `(ram, 0x749470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x749362` | **CALL** | `(unique, 0x100002d1, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 25 | `0x749362` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x749369` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4), (const, 0x1c, 4)` | Integer addition |
| 27 | `0x749369` | **CAST** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x74936d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4), (const, 0x2c, 4)` | Integer addition |
| 29 | `0x74936d` | **CAST** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x749372` | **CALL** | `` | `(ram, 0x7edd60, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 31 | `0x749377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x749377` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x74937d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000004e, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x749380` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 35 | `0x749380` | **SUBPIECE** | `(unique, 0x1000004e, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x749383` | **CBRANCH** | `` | `(ram, 0x749462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x749389` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x749389` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x74938c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x74938e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x74938e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x749393` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x749397` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x749399` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000014c, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x74939d` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x74939f` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x7493a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7493a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7493aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7493aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7493ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7493ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7493b2` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x7493b6` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7493b8` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x7493bc` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7493be` | **FLOAT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000184, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x7493ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7493ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7493cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7493cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7493d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7493d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7493d5` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x7493d9` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x7493db` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x1000022c, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x7493df` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x7493e1` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x10000208, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x7493f1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000200, 4), (unique, 0x10000190, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 70 | `0x7493fc` | **CBRANCH** | `` | `(ram, 0x749404, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7493fc` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x749402` | **BRANCH** | `` | `(ram, 0x749408, 1)` | Unconditional jump to target address |
| 73 | `0x749402` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x749408` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x74940a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000078, 4), (unique, 0x1000011c, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x749413` | **CBRANCH** | `` | `(ram, 0x74941b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x749421` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000200, 4), (unique, 0x10000190, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x74942c` | **CBRANCH** | `` | `(ram, 0x749438, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x74942c` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x749436` | **BRANCH** | `` | `(ram, 0x749440, 1)` | Unconditional jump to target address |
| 81 | `0x749436` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x749440` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x749445` | **CALL** | `(unique, 0x100002dd, 10)` | `(ram, 0x7edb30, 8), (stack, 0x4, 4)` | Direct function call |
| 84 | `0x749445` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x74944a` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002a1, 4), (const, 0x28, 4)` | Integer addition |
| 86 | `0x74944a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x74944a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 88 | `0x74944a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 89 | `0x74944a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x74944d` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002a1, 4), (const, 0x3, 4)` | Integer addition |
| 91 | `0x74944d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x74944d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x749453` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 94 | `0x749455` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002a1, 4), (const, 0x3, 4)` | Integer addition |
| 95 | `0x749455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 96 | `0x749455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x749458` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4), (const, 0x2c, 4)` | Integer addition |
| 98 | `0x749458` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x74945b` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002a1, 4), (const, 0x38, 4)` | Integer addition |
| 100 | `0x74945b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 101 | `0x74945b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 102 | `0x74945b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x749461` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x749462` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (const, 0x28, 4)` | Integer addition |
| 105 | `0x749462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x749462` | **CAST** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x749462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x749465` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (const, 0x38, 4)` | Integer addition |
| 109 | `0x749465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 110 | `0x749465` | **CAST** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 111 | `0x749465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x749468` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000307, 4), (const, 0x3, 4)` | Integer addition |
| 113 | `0x749468` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x749468` | **CAST** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 115 | `0x749468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x74946b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 117 | `0x74946d` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (const, 0x3, 4)` | Integer addition |
| 118 | `0x74946d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 119 | `0x74946d` | **CAST** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x74946d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x749470` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4), (const, 0x2c, 4)` | Integer addition |
| 122 | `0x749470` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 123 | `0x749470` | **CAST** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x749476` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |