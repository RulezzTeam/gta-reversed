# P-code Listing: `FUN_00416450`

> **Function:** `FUN_00416450` | **Entry:** `0x416450` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416450` | **COPY** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x416459` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x416460` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 3 | `0x416460` | **FLOAT_SUB** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x416466` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x416466` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x416469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x416469` | **FLOAT_SUB** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8 | `0x416469` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x416470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x416470` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x416473` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x416473` | **FLOAT_SUB** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x416473` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x41647a` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000031, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x416482` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000015, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x416486` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000035, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x41648c` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000025, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x416490` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x416492` | **FLOAT_SQRT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000049, 4)` | Floating-point square root |
| | | | | | |
| 20 | `0x416494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x416494` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x416494` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x41649b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x41649b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x41649e` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0x10000055, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x4164aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x4164b5` | **CBRANCH** | `` | `(ram, 0x4164bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4164b5` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x1000016f, 4)` | Direct copy/assignment of a value |
| 29 | `0x4164b5` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4164b7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4164bf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000016b, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4164c7` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | Floating-point multiplication |
| 33 | `0x4164c7` | **CAST** | `(unique, 0x10000173, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x4164c7` | **CAST** | `(unique, 0x10000177, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4164cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 36 | `0x4164cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000095, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x4164d6` | **CBRANCH** | `` | `(ram, 0x41659f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4164e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4164e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 40 | `0x4164e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4164e0` | **CAST** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4164e8` | **CBRANCH** | `` | `(ram, 0x41659f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4164f2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 44 | `0x4164fb` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000015, 4), (unique, 0x1000017f, 4)` | Floating-point multiplication |
| 45 | `0x4164fb` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x416509` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000183, 4)` | Floating-point multiplication |
| 47 | `0x416509` | **CAST** | `(unique, 0x10000183, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x41650d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000167, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x416514` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x416517` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| 51 | `0x416517` | **CAST** | `(unique, 0x10000187, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x41651f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000167, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x416522` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b1, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x41652c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x41652c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x41652f` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d5, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x416539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x416539` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x41653c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100000c5, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x41653e` | **FLOAT_SUB** | `(unique, 0x10000109, 4)` | `(unique, 0xa900, 4), (unique, 0x100000fd, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x416546` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x416546` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x416551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 64 | `0x416551` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x416558` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x41655b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 67 | `0x416561` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x416561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x416568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x416568` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x41656b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000018b, 4)` | Load value from memory address |
| 72 | `0x41656b` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x41656e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x416571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018f, 4), (unique, 0x17...` | Store value to memory address |
| 75 | `0x416571` | **CAST** | `(unique, 0x1000018f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x416574` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x12, 4)` | Integer addition |
| 77 | `0x416574` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x416574` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| 79 | `0x416574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x416577` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019b, 4), (const, 0x22, 4)` | Integer addition |
| 81 | `0x416577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 82 | `0x416577` | **CAST** | `(unique, 0x1000019b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 83 | `0x416577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x41657a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4)` | Load value from memory address |
| 85 | `0x41657a` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x41657d` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (const, 0x23, 4)` | Integer addition |
| 87 | `0x41657d` | **CAST** | `(unique, 0x100001a7, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 88 | `0x41657d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x416580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 90 | `0x416583` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001af, 4), (const, 0x12, 4)` | Integer addition |
| 91 | `0x416583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x416583` | **CAST** | `(unique, 0x100001af, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 93 | `0x416583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x416586` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4), (const, 0x25, 4)` | Integer addition |
| 95 | `0x416586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 96 | `0x416586` | **CAST** | `(unique, 0x100001b7, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 97 | `0x416586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x416592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 99 | `0x416592` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x416596` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000095, 4)` | Store value to memory address |
| | | | | | |
| 101 | `0x416598` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x41659e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 103 | `0x4165a1` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4165a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |