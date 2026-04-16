# P-code Listing: `FUN_00605550`

> **Function:** `FUN_00605550` | **Entry:** `0x605550` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00544850` | `0x544850` | — | [method.md](../FUN_00544850_0x544850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605556` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x605556` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x605556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x605559` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x60555b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x60555f` | **CBRANCH** | `` | `(ram, 0x605582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x605563` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 7 | `0x605563` | **INDIRECT** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x605563` | **INDIRECT** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x605563` | **INDIRECT** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x605568` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x60556a` | **CBRANCH** | `` | `(ram, 0x605582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x60556e` | **CALL** | `(unique, 0x1000010a, 10)` | `(ram, 0x544850, 8)` | Direct function call |
| 13 | `0x60556e` | **INDIRECT** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60556e` | **INDIRECT** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60556e` | **INDIRECT** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60556e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x605573` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| | | | | | |
| 18 | `0x60557b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 19 | `0x60557e` | **CBRANCH** | `` | `(ram, 0x60558d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x605582` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| 21 | `0x605582` | **MULTIEQUAL** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4), (ram, 0x8d2380, 4), (ram, 0x8d2380, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x605582` | **MULTIEQUAL** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4), (ram, 0x8d2384, 4), (ram, 0x8d2384, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x605582` | **MULTIEQUAL** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4), (ram, 0x8d2388, 4), (ram, 0x8d2388, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x605588` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x605588` | **MULTIEQUAL** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4), (ram, 0x8d2380, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x605588` | **MULTIEQUAL** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4), (ram, 0x8d2384, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x605588` | **MULTIEQUAL** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4), (ram, 0x8d2388, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x60558a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 29 | `0x60558a` | **COPY** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4)` | Direct copy/assignment of a value |
| 30 | `0x60558a` | **COPY** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4)` | Direct copy/assignment of a value |
| 31 | `0x60558a` | **COPY** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x60558d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x60558f` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x60558f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x60558f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x605592` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x605594` | **CBRANCH** | `` | `(ram, 0x60559b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x605596` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x605596` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x605599` | **BRANCH** | `` | `(ram, 0x60559e, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x60559b` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x60559b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x60559e` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x60559e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x60559e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x60559e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6055a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x6055a3` | **CBRANCH** | `` | `(ram, 0x6055aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6055a5` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x6055a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6055a8` | **BRANCH** | `` | `(ram, 0x6055ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x6055aa` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x6055aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6055ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x6055ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6055af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 57 | `0x6055af` | **FLOAT_SUB** | `(unique, 0x10000023, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6055b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6055b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6055b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6055b4` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 62 | `0x6055b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6055b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6055b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6055ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6055ba` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 67 | `0x6055ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6055bf` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6055c3` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000023, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x6055c5` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000009f, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x6055c9` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008b, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6055cb` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6055cd` | **FLOAT_SQRT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Floating-point square root |
| | | | | | |
| 74 | `0x6055d5` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0x10000053, 4), (const, 0x3f333333, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x6055e1` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x6055e3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000067, 4)` | P-code operation |
| | | | | | |
| 77 | `0x6055e7` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d2384, 4)` | P-code operation |
| 78 | `0x6055e7` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 79 | `0x6055ed` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| 80 | `0x6055ed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6055f3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| 82 | `0x6055f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x6055f9` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x6055fb` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 85 | `0x605603` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4400, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x605606` | **CBRANCH** | `` | `(ram, 0x605588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x60560a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x60560c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000067, 4)` | P-code operation |
| | | | | | |
| 89 | `0x605610` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d2388, 4)` | P-code operation |
| 90 | `0x605610` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 91 | `0x605616` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| 92 | `0x605616` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x60561c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2380, 4)` | P-code operation |
| 94 | `0x60561c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x605622` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x605624` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 97 | `0x60562c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4400, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 98 | `0x60562f` | **CBRANCH** | `` | `(ram, 0x60563c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x605631` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 100 | `0x605631` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x605639` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 102 | `0x605639` | **COPY** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4)` | Direct copy/assignment of a value |
| 103 | `0x605639` | **COPY** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4)` | Direct copy/assignment of a value |
| 104 | `0x605639` | **COPY** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x60563f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 106 | `0x605646` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 107 | `0x605646` | **COPY** | `(ram, 0x8d2380, 4)` | `(ram, 0x8d2380, 4)` | Direct copy/assignment of a value |
| 108 | `0x605646` | **COPY** | `(ram, 0x8d2384, 4)` | `(ram, 0x8d2384, 4)` | Direct copy/assignment of a value |
| 109 | `0x605646` | **COPY** | `(ram, 0x8d2388, 4)` | `(ram, 0x8d2388, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |