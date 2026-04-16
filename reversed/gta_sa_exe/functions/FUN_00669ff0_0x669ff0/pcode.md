# P-code Listing: `FUN_00669ff0`

> **Function:** `FUN_00669ff0` | **Entry:** `0x669ff0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669ff0` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| 1 | `0x669ff0` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x669ffb` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x669ffb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x669ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x669fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x66a004` | **CBRANCH** | `` | `(ram, 0x66a068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x66a006` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x66a009` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x66a009` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x66a009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| 11 | `0x66a009` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x66a009` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x66a010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x66a012` | **CBRANCH** | `` | `(ram, 0x66a068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x66a014` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x66a014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x66a014` | **CAST** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x66a014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x66a017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x66a019` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x66a019` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x66a01c` | **CBRANCH** | `` | `(ram, 0x66a021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x66a01e` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x66a01e` | **CAST** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x66a01e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x66a021` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x66a02b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x66a037` | **CALL** | `(unique, 0x10000110, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 29 | `0x66a037` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66a03c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x66a03e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 32 | `0x66a03e` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x66a040` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x66a040` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x66a043` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x66a043` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x66a043` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x66a046` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x66a046` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x66a049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x66a049` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x66a049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x66a04e` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x66a052` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x66a054` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x66a058` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x66a05a` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x66a066` | **BRANCH** | `` | `(ram, 0x66a070, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x66a068` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x66a070` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x66a070` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x66a070` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000004c, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x66a070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x66a074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x66a079` | **CBRANCH** | `` | `(ram, 0x66a0d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x66a07b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x66a07e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x66a07e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x66a07e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| 60 | `0x66a07e` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x66a07e` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x66a085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x66a087` | **CBRANCH** | `` | `(ram, 0x66a0d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x66a089` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x100000ec, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x66a089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x66a089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x66a08c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x66a08e` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x66a08e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x66a091` | **CBRANCH** | `` | `(ram, 0x66a096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x66a093` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x100000ec, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x66a093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x66a096` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x66a0a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x66a0ac` | **CALL** | `(unique, 0x10000128, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 76 | `0x66a0ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x66a0b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x66a0b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 79 | `0x66a0b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x66a0b3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 81 | `0x66a0b3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x66a0b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x66a0b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 84 | `0x66a0b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x66a0b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x66a0b8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 87 | `0x66a0b8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 88 | `0x66a0b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x66a0bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x66a0bb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 91 | `0x66a0bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x66a0be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x66a0be` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 94 | `0x66a0be` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 95 | `0x66a0be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x66a0c3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x66a0c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x66a0c9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 99 | `0x66a0cd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x66a0cf` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 101 | `0x66a0d7` | **BRANCH** | `` | `(ram, 0x66a0df, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x66a0d9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x497423f0, 4)` | P-code operation |
| | | | | | |
| 103 | `0x66a0df` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 104 | `0x66a0df` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 105 | `0x66a0df` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x66a0eb` | **CBRANCH** | `` | `(ram, 0x66a0f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x66a0ef` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 108 | `0x66a0f3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x66a0f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |