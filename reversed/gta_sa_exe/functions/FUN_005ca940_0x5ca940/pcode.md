# P-code Listing: `FUN_005ca940`

> **Function:** `FUN_005ca940` | **Entry:** `0x5ca940` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca949` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 1 | `0x5ca949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5ca949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5ca94f` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x5ca94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5ca94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5ca952` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 7 | `0x5ca952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5ca952` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5ca960` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 10 | `0x5ca960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5ca960` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ca96a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5ca96e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 14 | `0x5ca96e` | **CBRANCH** | `` | `(ram, 0x5caa86, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5ca974` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x5ca974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5ca978` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x5ca978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5ca984` | **BRANCH** | `` | `(ram, 0x5ca992, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5ca992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5ca992` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5ca992` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5ca992` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5ca992` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5ca995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 26 | `0x5ca995` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x5ca999` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 28 | `0x5ca999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x5ca999` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer division |
| 30 | `0x5ca999` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5ca9a3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x5ca9a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5ca9a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5ca9a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x5ca9a6` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x5ca9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x5ca9a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5ca9a9` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 39 | `0x5ca9a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5ca9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5ca9b0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x5ca9b0` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x5ca9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x5ca9b0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5ca9b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x5ca9b5` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5ca9bc` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x5ca9c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 49 | `0x5ca9c1` | **CBRANCH** | `` | `(ram, 0x5ca9f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5ca9c5` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c6, 4)` | Integer subtraction |
| 51 | `0x5ca9c5` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ca9c7` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4)` | Integer subtraction |
| 53 | `0x5ca9c7` | **CAST** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 54 | `0x5ca9c7` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5ca9cf` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5ca9d3` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (register, 0x14, 4)` | Integer addition |
| 57 | `0x5ca9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x5ca9d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000096, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5ca9d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5ca9d3` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 61 | `0x5ca9d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5ca9da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x5ca9dc` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0xc, 4), (unique, 0x100000da, 4)` | Integer addition |
| 64 | `0x5ca9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x5ca9dc` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 66 | `0x5ca9dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5ca9e3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5ca9e6` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x5ca9e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x5ca9eb` | **CBRANCH** | `` | `(ram, 0x5ca9d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5ca9f5` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x5ca9fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000060, 4)` | Signed integer less-than (<) |
| 73 | `0x5ca9fa` | **CBRANCH** | `` | `(ram, 0x5caa3b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5caa02` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x5caa05` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 76 | `0x5caa08` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x5caa0d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5caa10` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Integer subtraction |
| 79 | `0x5caa10` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5caa12` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x5caa12` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 82 | `0x5caa12` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5caa15` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000ea, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 84 | `0x5caa15` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5caa17` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x5caa20` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (register, 0xc, 4)` | Integer addition |
| 87 | `0x5caa20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x5caa20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5caa20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5caa20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000064, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5caa20` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x5caa20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5caa23` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (unique, 0x100000f6, 4)` | Integer addition |
| 94 | `0x5caa23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x5caa23` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 96 | `0x5caa23` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5caa26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x5caa28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 99 | `0x5caa2a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5caa2d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5caa30` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x5caa30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x5caa31` | **CBRANCH** | `` | `(ram, 0x5caa20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5caa3d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 105 | `0x5caa3d` | **CBRANCH** | `` | `(ram, 0x5caa5a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5caa4a` | **INT_2COMP** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 107 | `0x5caa4a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000081, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5caa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 109 | `0x5caa50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5caa50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x5caa52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 112 | `0x5caa54` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5caa57` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x5caa57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x5caa58` | **CBRANCH** | `` | `(ram, 0x5caa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5caa66` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 117 | `0x5caa66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5caa66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5caa69` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x5caa6a` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5caa6d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5caa7e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 123 | `0x5caa7e` | **CBRANCH** | `` | `(ram, 0x5ca986, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5caa8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |