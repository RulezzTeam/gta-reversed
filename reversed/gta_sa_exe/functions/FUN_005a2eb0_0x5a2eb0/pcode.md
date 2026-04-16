# P-code Listing: `FUN_005a2eb0`

> **Function:** `FUN_005a2eb0` | **Entry:** `0x5a2eb0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055d220` | `0x55d220` | — | [method.md](../FUN_0055d220_0x55d220/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a2ebd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55d220, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5a2ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5a2ecb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3 | `0x5a2ecd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5a2ed5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5a2ed7` | **CBRANCH** | `` | `(ram, 0x5a2edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a2ed9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a2edc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x5a2eeb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42a00000, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x5a2eee` | **CBRANCH** | `` | `(ram, 0x5a2ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5a2ef0` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5a2ef8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5a2f00` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x5a2f0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5a2f0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000083, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 15 | `0x5a2f0c` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a2f0f` | **FLOAT_DIV** | `(unique, 0x1000003e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000003a, 4)` | Floating-point division |
| | | | | | |
| 17 | `0x5a2f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5a2f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000087, 4), (stack, 0x18, 4)` | Store value to memory address |
| 19 | `0x5a2f19` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a2f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5a2f20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (stack, 0x28, 4)` | Store value to memory address |
| 22 | `0x5a2f20` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a2f23` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x34, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x5a2f28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5a2f28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4), (stack, 0x8, 4)` | Store value to memory address |
| 26 | `0x5a2f28` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5a2f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5a2f2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000093, 4), (stack, 0x24, 4)` | Store value to memory address |
| 29 | `0x5a2f2f` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5a2f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5a2f3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000097, 4), (stack, 0x20, 4)` | Store value to memory address |
| 32 | `0x5a2f3a` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a2f41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5a2f41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 35 | `0x5a2f41` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5a2f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5a2f44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x5a2f47` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5a2f49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5a2f49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (unique, 0x10...` | Store value to memory address |
| 41 | `0x5a2f49` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5a2f50` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5a2f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5a2f54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (unique, 0x10...` | Store value to memory address |
| 45 | `0x5a2f54` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5a2f57` | **INT2FLOAT** | `(unique, 0x1000005e, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 47 | `0x5a2f5b` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000005e, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x5a2f61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5a2f61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (unique, 0x10...` | Store value to memory address |
| 50 | `0x5a2f61` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5a2f64` | **INT2FLOAT** | `(unique, 0x1000006a, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 52 | `0x5a2f68` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000006a, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x5a2f6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5a2f6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ab, 4), (unique, 0x10...` | Store value to memory address |
| 55 | `0x5a2f6e` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5a2f71` | **INT2FLOAT** | `(unique, 0x1000006e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 57 | `0x5a2f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5a2f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000af, 4), (unique, 0x10...` | Store value to memory address |
| 59 | `0x5a2f75` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5a2f79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |