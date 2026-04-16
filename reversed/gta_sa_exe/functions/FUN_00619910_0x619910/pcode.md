# P-code Listing: `FUN_00619910`

> **Function:** `FUN_00619910` | **Entry:** `0x619910` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_00822394` | `0x822394` | — | [method.md](../FUN_00822394_0x822394/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619913` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x619913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x619913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x619918` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x619918` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x61991f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x61991f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x619922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x619924` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x619924` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x619926` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 27 | `0x619926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x619926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x619929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x619929` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x619929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x61992c` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 41 | `0x61992c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x61992c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x61992f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61992f` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61992f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x619938` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 55 | `0x619938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x619938` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(ram, 0x8d2e0c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x619938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x619944` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x619944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x619944` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(ram, 0x8d2e10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x619944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x619947` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000ab, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x61994f` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 64 | `0x61994f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x61994f` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(ram, 0x8d2e14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 66 | `0x61994f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x619952` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000af, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x619960` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x619963` | **CBRANCH** | `` | `(ram, 0x61996f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x619965` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x61996d` | **BRANCH** | `` | `(ram, 0x619988, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x619973` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b3, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 73 | `0x61997e` | **CBRANCH** | `` | `(ram, 0x619988, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x619980` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x619988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000b3, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x61998f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 77 | `0x619992` | **CALL** | `(unique, 0x1000019a, 10)` | `(ram, 0x822394, 8), (unique, 0xaa00, 8)` | Direct function call |
| 78 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x619992` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x619992` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x619997` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 89 | `0x619997` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x6199a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6199a6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x42b40000, 4)` | P-code operation |
| 92 | `0x6199a6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x6199ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x6199b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 95 | `0x6199b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 96 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6199b1` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x6199b9` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(ram, 0x8d2e0c, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x6199c7` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(ram, 0x8d2e10, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x6199d5` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(ram, 0x8d2e14, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x6199dd` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 109 | `0x6199dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x6199dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6199e0` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 112 | `0x6199e8` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 113 | `0x6199e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6199e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6199eb` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e8, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x6199f3` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 117 | `0x6199f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6199f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6199f6` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0x100000f4, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x6199fe` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 121 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6199fe` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6199fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000048, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6199fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000054, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6199fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000060, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x619a0e` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(ram, 0x8d2e1c, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x619a19` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(ram, 0x8d2e18, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x619a1d` | **FLOAT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x619a25` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(ram, 0x8d2e20, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x619a29` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000104, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x619a33` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000108, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 139 | `0x619a36` | **CBRANCH** | `` | `(ram, 0x619a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x619a3a` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x619a40` | **BRANCH** | `` | `(ram, 0x619a57, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x619a42` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000108, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x619a4d` | **CBRANCH** | `` | `(ram, 0x619a57, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x619a51` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x619a57` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000108, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x619a5a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000010c, 4)` | P-code operation |
| | | | | | |
| 147 | `0x619a5d` | **CALL** | `(unique, 0x100001b0, 10)` | `(ram, 0x822394, 8), (unique, 0xaa00, 8)` | Direct function call |
| 148 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x619a5d` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x619a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x619a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x619a5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x619a5d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x619a62` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 162 | `0x619a62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x619a6b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 164 | `0x619a6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 165 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x619a6b` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x619a73` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(ram, 0x8d2e04, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x619a7d` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(ram, 0x8d2e00, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x619a81` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000141, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x619a89` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(ram, 0x8d2e08, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x619a8d` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x619a8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 180 | `0x619a9a` | **CBRANCH** | `` | `(ram, 0x619aa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x619a9c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 182 | `0x619a9e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 183 | `0x619a9e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 184 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x619a9e` | **INDIRECT** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x619aa3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x619aa3` | **COPY** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4)` | Direct copy/assignment of a value |
| 195 | `0x619aa3` | **COPY** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4)` | Direct copy/assignment of a value |
| 196 | `0x619aa3` | **COPY** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4)` | Direct copy/assignment of a value |
| 197 | `0x619aa3` | **COPY** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4)` | Direct copy/assignment of a value |
| 198 | `0x619aa3` | **COPY** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4)` | Direct copy/assignment of a value |
| 199 | `0x619aa3` | **COPY** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4)` | Direct copy/assignment of a value |
| 200 | `0x619aa3` | **COPY** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4)` | Direct copy/assignment of a value |
| 201 | `0x619aa3` | **COPY** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4)` | Direct copy/assignment of a value |
| 202 | `0x619aa3` | **COPY** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x619aa9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x619aa9` | **COPY** | `(ram, 0x8d2e00, 4)` | `(ram, 0x8d2e00, 4)` | Direct copy/assignment of a value |
| 205 | `0x619aa9` | **COPY** | `(ram, 0x8d2e04, 4)` | `(ram, 0x8d2e04, 4)` | Direct copy/assignment of a value |
| 206 | `0x619aa9` | **COPY** | `(ram, 0x8d2e08, 4)` | `(ram, 0x8d2e08, 4)` | Direct copy/assignment of a value |
| 207 | `0x619aa9` | **COPY** | `(ram, 0x8d2e0c, 4)` | `(ram, 0x8d2e0c, 4)` | Direct copy/assignment of a value |
| 208 | `0x619aa9` | **COPY** | `(ram, 0x8d2e10, 4)` | `(ram, 0x8d2e10, 4)` | Direct copy/assignment of a value |
| 209 | `0x619aa9` | **COPY** | `(ram, 0x8d2e14, 4)` | `(ram, 0x8d2e14, 4)` | Direct copy/assignment of a value |
| 210 | `0x619aa9` | **COPY** | `(ram, 0x8d2e18, 4)` | `(ram, 0x8d2e18, 4)` | Direct copy/assignment of a value |
| 211 | `0x619aa9` | **COPY** | `(ram, 0x8d2e1c, 4)` | `(ram, 0x8d2e1c, 4)` | Direct copy/assignment of a value |
| 212 | `0x619aa9` | **COPY** | `(ram, 0x8d2e20, 4)` | `(ram, 0x8d2e20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |