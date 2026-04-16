# P-code Listing: `FUN_00539860`

> **Function:** `FUN_00539860` | **Entry:** `0x539860` | **Total ops:** 432

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539861` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x539863` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x539863` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x539866` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x53986b` | **BRANCH** | `` | `(ram, 0x539870, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x539870` | **LOAD** | `(unique, 0x100004d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x539870` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x539870` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x539870` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x539870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x539873` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100004fe, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x539873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x539873` | **CAST** | `(unique, 0x100004fe, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x539875` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x539877` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000502, 4), (const, 0x2, 4)` | Bitwise AND |
| 15 | `0x539877` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x539877` | **CAST** | `(unique, 0x10000502, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x539879` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53987b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x53987b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x53987e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x539887` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x539889` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x539889` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x53988c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 25 | `0x53988c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 26 | `0x539892` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x539895` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x539897` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x539899` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x5398a2` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5398a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x5398a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 33 | `0x5398a6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x5398ac` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5398af` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5398b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5398b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5398b4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 39 | `0x5398bd` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5398bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5398bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5398c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 43 | `0x5398c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 44 | `0x5398c8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5398cb` | **CBRANCH** | `` | `(ram, 0x5398ce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5398cd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5398ce` | **LOAD** | `(unique, 0x100004d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5398ce` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5398ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5398d1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000506, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x5398d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5398d1` | **CAST** | `(unique, 0x10000506, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5398d3` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5398d5` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000050a, 4), (const, 0x2, 4)` | Bitwise AND |
| 55 | `0x5398d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x5398d5` | **CAST** | `(unique, 0x1000050a, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5398d7` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5398d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5398d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5398dc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x5398e5` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5398e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5398e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5398ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 65 | `0x5398ea` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 66 | `0x5398f0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x5398f3` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5398f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5398f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5398f8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x539901` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x539903` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x539903` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x539906` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 75 | `0x539906` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 76 | `0x53990c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x53990f` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x539911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x539911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x539914` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 81 | `0x53991d` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x53991f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x53991f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x539922` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 85 | `0x539922` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 86 | `0x539928` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x53992b` | **CBRANCH** | `` | `(ram, 0x53992e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x53992d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 89 | `0x53992e` | **LOAD** | `(unique, 0x100004da, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x53992e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x53992e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x539931` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000050e, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x539931` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x539931` | **CAST** | `(unique, 0x1000050e, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x539933` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x539935` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000512, 4), (const, 0x2, 4)` | Bitwise AND |
| 97 | `0x539935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x539935` | **CAST** | `(unique, 0x10000512, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x539937` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x539939` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x539939` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x53993c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x539945` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x539947` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x539947` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x53994a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 107 | `0x53994a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 108 | `0x539950` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x539953` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x539955` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x539955` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x539958` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 113 | `0x539961` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x539963` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x539963` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x539966` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 117 | `0x539966` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 118 | `0x53996c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x53996f` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x539971` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x539971` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x539974` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 123 | `0x53997d` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x53997f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x53997f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x539982` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 127 | `0x539982` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 128 | `0x539988` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x53998b` | **CBRANCH** | `` | `(ram, 0x53998e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x53998d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x53998e` | **LOAD** | `(unique, 0x100004de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x53998e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x53998e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x539991` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000516, 4), (const, 0x1, 4)` | Bitwise AND |
| 135 | `0x539991` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x539991` | **CAST** | `(unique, 0x10000516, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x539993` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x539995` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000051a, 4), (const, 0x2, 4)` | Bitwise AND |
| 139 | `0x539995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x539995` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x539997` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x539999` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x539999` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x53999c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 145 | `0x5399a5` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5399a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5399a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5399aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 149 | `0x5399aa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x5399b0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x5399b3` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5399b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x5399b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x5399b8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 155 | `0x5399c1` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5399c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x5399c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x5399c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 159 | `0x5399c6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 160 | `0x5399cc` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x5399cf` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5399d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5399d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5399d4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x5399dd` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5399df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5399df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5399e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 169 | `0x5399e2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 170 | `0x5399e8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x5399eb` | **CBRANCH** | `` | `(ram, 0x5399ee, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5399ed` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x5399ee` | **LOAD** | `(unique, 0x100004e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x5399ee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5399ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x5399f4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000051e, 4), (const, 0x1, 4)` | Bitwise AND |
| 177 | `0x5399f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x5399f4` | **CAST** | `(unique, 0x1000051e, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5399f6` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5399f8` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000522, 4), (const, 0x2, 4)` | Bitwise AND |
| 181 | `0x5399f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x5399f8` | **CAST** | `(unique, 0x10000522, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5399fa` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5399fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x5399fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x539a02` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 187 | `0x539a0b` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x539a0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x539a0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x539a13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 191 | `0x539a13` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 192 | `0x539a19` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x539a1c` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x539a1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x539a1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x539a24` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 197 | `0x539a2d` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x539a2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x539a2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x539a35` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 201 | `0x539a35` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 202 | `0x539a3b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x539a3e` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x539a40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x539a40` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x539a46` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x539a4f` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x539a51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x539a51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x539a57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 211 | `0x539a57` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 212 | `0x539a5d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x539a60` | **CBRANCH** | `` | `(ram, 0x539a63, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x539a62` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x539a63` | **LOAD** | `(unique, 0x100004e6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x539a63` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x539a63` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x539a69` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000526, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x539a69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x539a69` | **CAST** | `(unique, 0x10000526, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x539a6b` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x539a6d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000052a, 4), (const, 0x2, 4)` | Bitwise AND |
| 223 | `0x539a6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x539a6d` | **CAST** | `(unique, 0x1000052a, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x539a6f` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x539a71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x539a71` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x539a77` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 229 | `0x539a80` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x539a82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x539a82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x539a88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 233 | `0x539a88` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 234 | `0x539a8e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x539a91` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x539a93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x539a93` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x539a99` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 239 | `0x539aa2` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x539aa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x539aa4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x539aaa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 243 | `0x539aaa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 244 | `0x539ab0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x539ab3` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x539ab5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x539ab5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x539abb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 249 | `0x539ac4` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x539ac6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x539ac6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x539acc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 253 | `0x539acc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 254 | `0x539ad2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x539ad5` | **CBRANCH** | `` | `(ram, 0x539ad8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x539ad7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 257 | `0x539ad8` | **LOAD** | `(unique, 0x100004ea, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x539ad8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x539ad8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x539ade` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000052e, 4), (const, 0x1, 4)` | Bitwise AND |
| 261 | `0x539ade` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x539ade` | **CAST** | `(unique, 0x1000052e, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x539ae0` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x539ae2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000532, 4), (const, 0x2, 4)` | Bitwise AND |
| 265 | `0x539ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x539ae2` | **CAST** | `(unique, 0x10000532, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x539ae4` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x539ae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x539ae6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x539aec` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 271 | `0x539af5` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x539af7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x539af7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x539afd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 275 | `0x539afd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 276 | `0x539b03` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x539b06` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x539b08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x539b08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x539b0e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 281 | `0x539b17` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x539b19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x539b19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x539b1f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 285 | `0x539b1f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 286 | `0x539b25` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x539b28` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x539b2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x539b2a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x539b30` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 291 | `0x539b39` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x539b3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x539b3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x539b41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 295 | `0x539b41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 296 | `0x539b47` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x539b4a` | **CBRANCH** | `` | `(ram, 0x539b4d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x539b4c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x539b4d` | **LOAD** | `(unique, 0x100004ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x539b4d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x539b4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x539b53` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000536, 4), (const, 0x1, 4)` | Bitwise AND |
| 303 | `0x539b53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x539b53` | **CAST** | `(unique, 0x10000536, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x539b55` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x539b57` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000053a, 4), (const, 0x2, 4)` | Bitwise AND |
| 307 | `0x539b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x539b57` | **CAST** | `(unique, 0x1000053a, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x539b59` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x539b5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x539b5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x539b61` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 313 | `0x539b6a` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x539b6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x539b6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x539b72` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 317 | `0x539b72` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 318 | `0x539b78` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x539b7b` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x539b7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x539b7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x539b83` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 323 | `0x539b8c` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x539b8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x539b8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x539b94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 327 | `0x539b94` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 328 | `0x539b9a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x539b9d` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x539b9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x539b9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x539ba5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 333 | `0x539bae` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x539bb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x539bb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x539bb6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 337 | `0x539bb6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 338 | `0x539bbc` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x539bbf` | **CBRANCH** | `` | `(ram, 0x539bc2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x539bc1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 341 | `0x539bc2` | **LOAD** | `(unique, 0x100004f2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x539bc2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x539bc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x539bc8` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000053e, 4), (const, 0x1, 4)` | Bitwise AND |
| 345 | `0x539bc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x539bc8` | **CAST** | `(unique, 0x1000053e, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x539bca` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x539bcc` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000542, 4), (const, 0x2, 4)` | Bitwise AND |
| 349 | `0x539bcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x539bcc` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x539bce` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x539bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x539bd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x539bd6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 355 | `0x539bdf` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x539be1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x539be1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x539be7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 359 | `0x539be7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 360 | `0x539bed` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x539bf0` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x539bf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x539bf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x539bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 365 | `0x539c01` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x539c03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x539c03` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x539c09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 369 | `0x539c09` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 370 | `0x539c0f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x539c12` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x539c14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 373 | `0x539c14` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x539c1a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 375 | `0x539c23` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x539c25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x539c25` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x539c2b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 379 | `0x539c2b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 380 | `0x539c31` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x539c34` | **CBRANCH** | `` | `(ram, 0x539c37, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x539c36` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 383 | `0x539c37` | **LOAD** | `(unique, 0x100004f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 384 | `0x539c37` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x539c37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x539c3d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000546, 4), (const, 0x1, 4)` | Bitwise AND |
| 387 | `0x539c3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 388 | `0x539c3d` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x539c3f` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x539c41` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000054a, 4), (const, 0x2, 4)` | Bitwise AND |
| 391 | `0x539c41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 392 | `0x539c41` | **CAST** | `(unique, 0x1000054a, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x539c43` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x539c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x539c45` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x59, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x539c4b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 397 | `0x539c54` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x539c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x539c56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x59, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x539c5c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 401 | `0x539c5c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 402 | `0x539c62` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x539c65` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x539c67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x539c67` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x539c6d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 407 | `0x539c76` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x539c78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x539c78` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x539c7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 411 | `0x539c7e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 412 | `0x539c84` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x539c87` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x539c89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x539c89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x539c8f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 417 | `0x539c98` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x539c9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 419 | `0x539c9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x539ca0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 421 | `0x539ca0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 422 | `0x539ca6` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x539ca9` | **CBRANCH** | `` | `(ram, 0x539cac, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x539cab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 425 | `0x539cac` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x539cac` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x539cb2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 428 | `0x539cb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x539cb3` | **CBRANCH** | `` | `(ram, 0x539870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x539cb9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x539cbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |