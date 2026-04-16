# P-code Listing: `FUN_0043c900`

> **Function:** `FUN_0043c900` | **Entry:** `0x43c900` | **Total ops:** 400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0043c660` | `0x43c660` | — | [method.md](../FUN_0043c660_0x43c660/method.md) | No |
| `FUN_0043c880` | `0x43c880` | — | [method.md](../FUN_0043c880_0x43c880/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c900` | **COPY** | `(unique, 0x10000cd7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1 | `0x43c900` | **COPY** | `(unique, 0x10000cdb, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x43c90f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x43c912` | **CBRANCH** | `` | `(ram, 0x43c91e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x43c914` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x43c91c` | **BRANCH** | `` | `(ram, 0x43c937, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x43c922` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x43c92d` | **CBRANCH** | `` | `(ram, 0x43c937, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x43c92f` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x43c937` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x43c946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x43c946` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x43c949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x43c950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x43c950` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x43c954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x43c95b` | **CALL** | `(unique, 0x10000cff, 10)` | `(ram, 0x43c660, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 17 | `0x43c95b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43c95b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43c95b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43c95b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43c95b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43c95b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x43c960` | **FLOAT2FLOAT** | `(unique, 0x10000d09, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 24 | `0x43c960` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000d09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x43c964` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x43c964` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x43c96a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x43c96e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 29 | `0x43c96e` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x43c972` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x43c972` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x43c972` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x43c975` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000a6, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x43c977` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 35 | `0x43c982` | **CBRANCH** | `` | `(ram, 0x43c98e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x43c984` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x43c98c` | **BRANCH** | `` | `(ram, 0x43c9ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x43c98e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x43c991` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 40 | `0x43c991` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x43c993` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x43c995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x43c995` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x43c998` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x43c998` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x43c998` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x43c99b` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x43c99d` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006a, 4), (unique, 0x100000e2, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x43c9a5` | **FLOAT_DIV** | `(unique, 0x10000086, 4)` | `(const, 0xbf800000, 4), (unique, 0x100000a2, 4)` | Floating-point division |
| | | | | | |
| 50 | `0x43c9a7` | **FLOAT_MULT** | `(unique, 0x10000d0d, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| 51 | `0x43c9a7` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000d0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x43c9ad` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x43c9b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x43c9b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x43c9b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x43c9ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 57 | `0x43c9ba` | **FLOAT_MULT** | `(unique, 0x100004a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x43c9bc` | **FLOAT_NEG** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004a6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x43c9c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x43c9c0` | **FLOAT_MULT** | `(unique, 0x10000472, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x43c9c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x43c9c3` | **FLOAT_NEG** | `(unique, 0x1000046e, 4)` | `(unique, 0x10000472, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 63 | `0x43c9c5` | **FLOAT_SUB** | `(unique, 0x1000046a, 4)` | `(unique, 0x100004a2, 4), (unique, 0x1000046e, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x43c9c7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000046a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 65 | `0x43c9d2` | **CBRANCH** | `` | `(ram, 0x43c9e2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x43c9da` | **COPY** | `(unique, 0x10000446, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x43c9e0` | **BRANCH** | `` | `(ram, 0x43ca01, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x43c9e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x43c9e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 70 | `0x43c9e4` | **FLOAT_SUB** | `(unique, 0x100004c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x43c9e7` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x100004c6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x43c9e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x43c9e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x43c9ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x43c9ec` | **FLOAT_SUB** | `(unique, 0x100004ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x43c9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x43c9ef` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x43c9f1` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0x1000011a, 4), (unique, 0x100004b6, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x43c9f9` | **FLOAT_DIV** | `(unique, 0x1000044a, 4)` | `(const, 0xbf800000, 4), (unique, 0x1000046a, 4)` | Floating-point division |
| | | | | | |
| 80 | `0x43c9fb` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000044a, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x43ca01` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x10000446, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x43ca0d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000d11, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 83 | `0x43ca0d` | **CAST** | `(unique, 0x10000d11, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x43ca10` | **CBRANCH** | `` | `(ram, 0x43ccc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x43ca1e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x43ca21` | **CBRANCH** | `` | `(ram, 0x43ccc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x43ca2b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d37, 4), (unique, 0x10000142, 4)` | Floating-point less-than |
| 88 | `0x43ca2b` | **CAST** | `(unique, 0x10000d37, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x43ca32` | **CBRANCH** | `` | `(ram, 0x43ca3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x43ca32` | **COPY** | `(unique, 0x10000cf7, 4)` | `(unique, 0x10000d3b, 4)` | Direct copy/assignment of a value |
| 91 | `0x43ca32` | **CAST** | `(unique, 0x10000d3b, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x43ca38` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x43ca3c` | **BRANCH** | `` | `(ram, 0x43ca42, 1)` | Unconditional jump to target address |
| 94 | `0x43ca3c` | **COPY** | `(unique, 0x10000cf3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x43ca42` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000cf3, 4), (unique, 0x10000cf7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x43ca48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x10000d3f, 4)` | Floating-point less-than |
| 97 | `0x43ca48` | **CAST** | `(unique, 0x10000d3f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x43ca51` | **CBRANCH** | `` | `(ram, 0x43ca5b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x43ca53` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x43ca5b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x43ca5f` | **FLOAT_SUB** | `(unique, 0x10000d4b, 4)` | `(unique, 0x10000d43, 4), (unique, 0x10000d47, 4)` | Floating-point subtraction |
| 102 | `0x43ca5f` | **CAST** | `(unique, 0x10000d43, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 103 | `0x43ca5f` | **CAST** | `(unique, 0x10000d47, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 104 | `0x43ca5f` | **CAST** | `(unique, 0x100004ee, 4)` | `(unique, 0x10000d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x43ca67` | **FLOAT_SUB** | `(unique, 0x10000166, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000d4f, 4)` | Floating-point subtraction |
| 106 | `0x43ca67` | **CAST** | `(unique, 0x10000d4f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x43ca6f` | **FLOAT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x10000d53, 4), (unique, 0x10000d57, 4)` | Floating-point addition |
| 108 | `0x43ca6f` | **CAST** | `(unique, 0x10000d53, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 109 | `0x43ca6f` | **CAST** | `(unique, 0x10000d57, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x43ca75` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x43ca77` | **FLOAT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000d5b, 4)` | Floating-point addition |
| 112 | `0x43ca77` | **CAST** | `(unique, 0x10000d5b, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x43ca7f` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0x1000041e, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x43ca87` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d5f, 4), (unique, 0x10000422, 4)` | Floating-point less-than-or-equal |
| 115 | `0x43ca87` | **CAST** | `(unique, 0x10000d5f, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x43ca90` | **CBRANCH** | `` | `(ram, 0x43cadc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x43ca9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| 118 | `0x43ca9a` | **FLOAT_MULT** | `(unique, 0x100004fa, 4)` | `(unique, 0x10000422, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x43caa0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x43caa0` | **FLOAT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000422, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 121 | `0x43caa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x43caa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x43caa7` | **FLOAT_MULT** | `(unique, 0x10000546, 4)` | `(unique, 0x10000422, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x43caa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x43cab0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 126 | `0x43cab0` | **FLOAT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x100004fa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x43cabb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x43cabb` | **FLOAT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x1000051e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x43cabb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x43caca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x43caca` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x10000546, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x43caca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x43cacd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x1000050e, 4)` | Store value to memory address |
| | | | | | |
| 134 | `0x43cad7` | **BRANCH** | `` | `(ram, 0x43cdf5, 1)` | Unconditional jump to target address |
| 135 | `0x43cad7` | **COPY** | `(unique, 0x10000ceb, 4)` | `(unique, 0x10000d97, 4)` | Direct copy/assignment of a value |
| 136 | `0x43cad7` | **CAST** | `(unique, 0x10000d97, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x43cae0` | **FLOAT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000d63, 4)` | Floating-point addition |
| 138 | `0x43cae0` | **CAST** | `(unique, 0x10000d63, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x43caee` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000055e, 4), (unique, 0x10000422, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 140 | `0x43caf1` | **CBRANCH** | `` | `(ram, 0x43cc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x43caf7` | **FLOAT_SUB** | `(unique, 0x10000572, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000d6b, 4)` | Floating-point subtraction |
| 142 | `0x43caf7` | **CAST** | `(unique, 0x10000d6b, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x43cafb` | **FLOAT_DIV** | `(unique, 0x10000576, 4)` | `(unique, 0x10000572, 4), (unique, 0x10000432, 4)` | Floating-point division |
| | | | | | |
| 144 | `0x43cb03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| 145 | `0x43cb03` | **FLOAT_MULT** | `(unique, 0x100009f2, 4)` | `(unique, 0x10000d6f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 146 | `0x43cb03` | **CAST** | `(unique, 0x10000d6f, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x43cb09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x43cb09` | **FLOAT_MULT** | `(unique, 0x10000952, 4)` | `(unique, 0x10000d73, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 149 | `0x43cb09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x43cb09` | **CAST** | `(unique, 0x10000d73, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x43cb10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x43cb10` | **FLOAT_MULT** | `(unique, 0x10000a16, 4)` | `(unique, 0x10000d77, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x43cb10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x43cb10` | **CAST** | `(unique, 0x10000d77, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x43cb19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 156 | `0x43cb19` | **FLOAT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x100009f2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x43cb20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x43cb20` | **FLOAT_ADD** | `(unique, 0x10000936, 4)` | `(unique, 0x10000952, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 159 | `0x43cb20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x43cb27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x43cb27` | **FLOAT_ADD** | `(unique, 0x10000812, 4)` | `(unique, 0x10000a16, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 162 | `0x43cb27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x43cb2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 164 | `0x43cb2c` | **FLOAT_MULT** | `(unique, 0x100003f2, 4)` | `(unique, 0x10000166, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x43cb30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x43cb30` | **FLOAT_MULT** | `(unique, 0x100003ca, 4)` | `(unique, 0x10000166, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x43cb30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x43cb35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x43cb35` | **FLOAT_MULT** | `(unique, 0x100003be, 4)` | `(unique, 0x10000166, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 170 | `0x43cb35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x43cb3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x43cb3e` | **FLOAT_SUB** | `(unique, 0x10000406, 4)` | `(unique, 0xa900, 4), (unique, 0x100003f2, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x43cb44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x43cb44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x43cb47` | **FLOAT_SUB** | `(unique, 0x100003e2, 4)` | `(unique, 0xa900, 4), (unique, 0x100003ca, 4)` | Floating-point subtraction |
| | | | | | |
| 176 | `0x43cb51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x43cb51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x43cb54` | **FLOAT_SUB** | `(unique, 0x10000a22, 4)` | `(unique, 0xa900, 4), (unique, 0x100003be, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x43cb5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| 180 | `0x43cb5e` | **FLOAT_MULT** | `(unique, 0x1000096a, 4)` | `(unique, 0x10000576, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x43cb62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x43cb62` | **FLOAT_MULT** | `(unique, 0x100008ae, 4)` | `(unique, 0x10000576, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 183 | `0x43cb62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x43cb67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x43cb67` | **FLOAT_MULT** | `(unique, 0x100008a2, 4)` | `(unique, 0x10000576, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x43cb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x43cb70` | **FLOAT_MULT** | `(unique, 0x1000097e, 4)` | `(unique, 0x1000096a, 4), (unique, 0x10000d7b, 4)` | Floating-point multiplication |
| 188 | `0x43cb70` | **CAST** | `(unique, 0x10000d7b, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x43cb78` | **FLOAT_MULT** | `(unique, 0x100008c6, 4)` | `(unique, 0x100008ae, 4), (unique, 0x10000d7f, 4)` | Floating-point multiplication |
| 190 | `0x43cb78` | **CAST** | `(unique, 0x10000d7f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x43cb80` | **FLOAT_MULT** | `(unique, 0x10000a2e, 4)` | `(unique, 0x100008a2, 4), (unique, 0x10000d83, 4)` | Floating-point multiplication |
| 192 | `0x43cb80` | **CAST** | `(unique, 0x10000d83, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x43cb8c` | **FLOAT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x1000097e, 4), (unique, 0x10000a06, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x43cb94` | **FLOAT_ADD** | `(unique, 0x100008da, 4)` | `(unique, 0x100008c6, 4), (unique, 0x10000936, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x43cb9e` | **FLOAT_ADD** | `(unique, 0x100007b2, 4)` | `(unique, 0x10000a2e, 4), (unique, 0x10000812, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x43cbaa` | **FLOAT_SUB** | `(unique, 0x10000606, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000576, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x43cbb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 198 | `0x43cbb0` | **FLOAT_MULT** | `(unique, 0x1000085e, 4)` | `(unique, 0x10000606, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x43cbb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x43cbb4` | **FLOAT_MULT** | `(unique, 0x10000852, 4)` | `(unique, 0x10000606, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 201 | `0x43cbb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x43cbbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x43cbbd` | **FLOAT_MULT** | `(unique, 0x10000846, 4)` | `(unique, 0x10000606, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 204 | `0x43cbbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x43cbc8` | **FLOAT_MULT** | `(unique, 0x10000876, 4)` | `(unique, 0x1000085e, 4), (unique, 0x10000d87, 4)` | Floating-point multiplication |
| 206 | `0x43cbc8` | **CAST** | `(unique, 0x10000d87, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x43cbd0` | **FLOAT_MULT** | `(unique, 0x10000a46, 4)` | `(unique, 0x10000852, 4), (unique, 0x10000d8b, 4)` | Floating-point multiplication |
| 208 | `0x43cbd0` | **CAST** | `(unique, 0x10000d8b, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x43cbd8` | **FLOAT_MULT** | `(unique, 0x10000a6e, 4)` | `(unique, 0x10000846, 4), (unique, 0x10000d8f, 4)` | Floating-point multiplication |
| 210 | `0x43cbd8` | **CAST** | `(unique, 0x10000d8f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x43cbe4` | **FLOAT_SUB** | `(unique, 0x1000088a, 4)` | `(unique, 0x10000406, 4), (unique, 0x10000876, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x43cbee` | **FLOAT_SUB** | `(unique, 0x10000a5e, 4)` | `(unique, 0x100003e2, 4), (unique, 0x10000a46, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x43cbfc` | **FLOAT_SUB** | `(unique, 0x10000a7a, 4)` | `(unique, 0x10000a22, 4), (unique, 0x10000a6e, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x43cc08` | **FLOAT_MULT** | `(unique, 0x100006fe, 4)` | `(unique, 0x10000a3a, 4), (unique, 0x10000606, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x43cc12` | **FLOAT_MULT** | `(unique, 0x1000070a, 4)` | `(unique, 0x100008da, 4), (unique, 0x10000606, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x43cc1a` | **FLOAT_MULT** | `(unique, 0x1000071a, 4)` | `(unique, 0x100007b2, 4), (unique, 0x10000606, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x43cc24` | **FLOAT_MULT** | `(unique, 0x10000662, 4)` | `(unique, 0x1000088a, 4), (unique, 0x10000576, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x43cc2a` | **FLOAT_MULT** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000a5e, 4), (unique, 0x10000576, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x43cc30` | **FLOAT_MULT** | `(unique, 0x10000672, 4)` | `(unique, 0x10000a7a, 4), (unique, 0x10000576, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x43cc38` | **FLOAT_ADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x10000662, 4), (unique, 0x100006fe, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x43cc44` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100006aa, 4)` | Store value to memory address |
| | | | | | |
| 222 | `0x43cc46` | **FLOAT_ADD** | `(unique, 0x1000068e, 4)` | `(unique, 0x1000066a, 4), (unique, 0x1000070a, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x43cc56` | **FLOAT_ADD** | `(unique, 0x10000746, 4)` | `(unique, 0x10000672, 4), (unique, 0x1000071a, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x43cc58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 225 | `0x43cc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x43cc65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 227 | `0x43cc65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x43cc6a` | **BRANCH** | `` | `(ram, 0x43cdfb, 1)` | Unconditional jump to target address |
| 229 | `0x43cc6a` | **COPY** | `(unique, 0x10000ce3, 4)` | `(unique, 0x10000d93, 4)` | Direct copy/assignment of a value |
| 230 | `0x43cc6a` | **CAST** | `(unique, 0x10000d93, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x43cc6f` | **FLOAT_SUB** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000422, 4), (unique, 0x1000041e, 4)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x43cc79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 233 | `0x43cc79` | **FLOAT_MULT** | `(unique, 0x100009c2, 4)` | `(unique, 0x1000056e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x43cc7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x43cc7d` | **FLOAT_MULT** | `(unique, 0x100009b6, 4)` | `(unique, 0x1000056e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 236 | `0x43cc7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x43cc86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x43cc86` | **FLOAT_MULT** | `(unique, 0x100009aa, 4)` | `(unique, 0x1000056e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 239 | `0x43cc86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x43cc8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 241 | `0x43cc8d` | **FLOAT_ADD** | `(unique, 0x100009da, 4)` | `(unique, 0x100009c2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x43cc9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x43cc9b` | **FLOAT_ADD** | `(unique, 0x10000a86, 4)` | `(unique, 0x100009b6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 244 | `0x43cc9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x43ccaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x43ccaa` | **FLOAT_ADD** | `(unique, 0x10000a92, 4)` | `(unique, 0x100009aa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 247 | `0x43ccaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x43ccad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100009da, 4)` | Store value to memory address |
| | | | | | |
| 249 | `0x43ccaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 250 | `0x43ccaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x43ccba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 252 | `0x43ccba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x43ccbd` | **BRANCH** | `` | `(ram, 0x43cdfb, 1)` | Unconditional jump to target address |
| 254 | `0x43ccbd` | **COPY** | `(unique, 0x10000ce7, 4)` | `(unique, 0x10000d67, 4)` | Direct copy/assignment of a value |
| 255 | `0x43ccbd` | **CAST** | `(unique, 0x10000d67, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x43ccc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x43cccb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x43cccf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 259 | `0x43cccf` | **FLOAT_SUB** | `(unique, 0x10000a9e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 260 | `0x43ccd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x43ccd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x43ccd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x43ccd6` | **FLOAT_SUB** | `(unique, 0x10000ae6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 264 | `0x43ccd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x43ccdb` | **FLOAT_MULT** | `(unique, 0x10000aae, 4)` | `(unique, 0x10000a9e, 4), (unique, 0x10000a9e, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x43ccdf` | **FLOAT_MULT** | `(unique, 0x10000ad2, 4)` | `(unique, 0x10000ae6, 4), (unique, 0x10000ae6, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x43cce1` | **FLOAT_ADD** | `(unique, 0x10000aba, 4)` | `(unique, 0x10000ad2, 4), (unique, 0x10000aae, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x43cce5` | **FLOAT_SQRT** | `(unique, 0x10000ac6, 4)` | `(unique, 0x10000aba, 4)` | Floating-point square root |
| | | | | | |
| 269 | `0x43ccf3` | **FLOAT_SUB** | `(unique, 0x10000b0a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000d15, 4)` | Floating-point subtraction |
| 270 | `0x43ccf3` | **CAST** | `(unique, 0x10000d15, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x43ccf7` | **FLOAT_DIV** | `(unique, 0x10000b0e, 4)` | `(unique, 0x10000ac6, 4), (unique, 0x10000b0a, 4)` | Floating-point division |
| | | | | | |
| 272 | `0x43cd03` | **FLOAT_MULT** | `(unique, 0x10000b1e, 4)` | `(unique, 0x10000b0e, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x43cd10` | **CALL** | `(unique, 0x10000d19, 10)` | `(ram, 0x43c880, 8), (unique, 0x10000b1e, 4), (unique, 0x1...` | Direct function call |
| 274 | `0x43cd10` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43cd10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43cd10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x43cd10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x43cd10` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43cd10` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d19, 10)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x43cd17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| 281 | `0x43cd17` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 282 | `0x43cd17` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x43cd1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x43cd1e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 285 | `0x43cd1e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 286 | `0x43cd1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x43cd23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x43cd23` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 289 | `0x43cd23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 290 | `0x43cd23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x43cd26` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 292 | `0x43cd2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 293 | `0x43cd2c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x43cd2c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 295 | `0x43cd2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 296 | `0x43cd33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x43cd33` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 298 | `0x43cd33` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 299 | `0x43cd33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x43cd3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x43cd3a` | **FLOAT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 302 | `0x43cd3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x43cd43` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000ac6, 4)` | P-code operation |
| 304 | `0x43cd43` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 305 | `0x43cd49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 306 | `0x43cd49` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 307 | `0x43cd49` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x43cd4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x43cd4d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 310 | `0x43cd4d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 311 | `0x43cd4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x43cd50` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 313 | `0x43cd56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x43cd56` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 315 | `0x43cd56` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 316 | `0x43cd56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x43cd59` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 318 | `0x43cd5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 319 | `0x43cd5d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 320 | `0x43cd5d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 321 | `0x43cd5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 322 | `0x43cd67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x43cd67` | **FLOAT_ADD** | `(unique, 0x10000b42, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 324 | `0x43cd67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x43cd72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x43cd72` | **FLOAT_ADD** | `(unique, 0x10000b4e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 327 | `0x43cd72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x43cd7f` | **FLOAT_SUB** | `(unique, 0x10000b5a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000d23, 4)` | Floating-point subtraction |
| 329 | `0x43cd7f` | **CAST** | `(unique, 0x10000d23, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x43cd87` | **FLOAT_MULT** | `(unique, 0x10000b5e, 4)` | `(unique, 0x10000b5a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x43cd93` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000b5a, 4)` | P-code operation |
| 332 | `0x43cd93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x43cd9b` | **FLOAT_MULT** | `(unique, 0x10000b6e, 4)` | `(unique, 0x10000b36, 4), (unique, 0x10000b5a, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x43cd9f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x43cdab` | **FLOAT_MULT** | `(unique, 0x10000b9e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d27, 4)` | Floating-point multiplication |
| 336 | `0x43cdab` | **CAST** | `(unique, 0x10000d27, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x43cdaf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000b42, 4)` | P-code operation |
| | | | | | |
| 338 | `0x43cdb3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000d2b, 4)` | P-code operation |
| 339 | `0x43cdb3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 340 | `0x43cdb3` | **CAST** | `(unique, 0x10000d2b, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x43cdbb` | **FLOAT_MULT** | `(unique, 0x10000bc2, 4)` | `(unique, 0x10000b4e, 4), (unique, 0x10000d2f, 4)` | Floating-point multiplication |
| 342 | `0x43cdbb` | **CAST** | `(unique, 0x10000d2f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x43cdc5` | **FLOAT_ADD** | `(unique, 0x10000bb2, 4)` | `(unique, 0x10000b9e, 4), (unique, 0x10000b5e, 4)` | Floating-point addition |
| | | | | | |
| 344 | `0x43cdd1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000bb2, 4)` | Store value to memory address |
| | | | | | |
| 345 | `0x43cdd3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 346 | `0x43cdd5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 347 | `0x43cde1` | **FLOAT_ADD** | `(unique, 0x10000b8e, 4)` | `(unique, 0x10000bc2, 4), (unique, 0x10000b6e, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x43cdef` | **COPY** | `(unique, 0x1000041a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x43cdef` | **COPY** | `(unique, 0x10000cef, 4)` | `(unique, 0x10000d33, 4)` | Direct copy/assignment of a value |
| 350 | `0x43cdef` | **CAST** | `(unique, 0x10000d33, 4)` | `(unique, 0x10000ac6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x43cdf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 352 | `0x43cdf5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000b8e, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x43cdf5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000536, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x43cdf5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x43cdf5` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000041a, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x43cdf5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000ceb, 4), (unique, 0x10000cef, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x43cdf5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100004ee, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x43cdf5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x43cdf5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x43cdf5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x43cdf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x43cdf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 363 | `0x43cdf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x43cdf8` | **COPY** | `(unique, 0x10000cdf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x43cdfb` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000166, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x43cdfb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000cdf, 4), (unique, 0x10000ce3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x43cdfb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100004ee, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x43cdfb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x43cdfb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x43cdfb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x43ce05` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x43ce0d` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000d9b, 4), (unique, 0x1000019e, 4)` | Floating-point addition |
| 373 | `0x43ce0d` | **CAST** | `(unique, 0x10000d9b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x43ce0f` | **FLOAT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (unique, 0x10000d9f, 4)` | Floating-point addition |
| 375 | `0x43ce0f` | **CAST** | `(unique, 0x10000d9f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x43ce13` | **INT2FLOAT** | `(unique, 0x10000206, 4)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 377 | `0x43ce17` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000206, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x43ce21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cdb, 4)` | Load value from memory address |
| 379 | `0x43ce21` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x43ce25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd7, 4)` | Load value from memory address |
| 381 | `0x43ce25` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x1000027a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x43ce27` | **FLOAT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000262, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x43ce29` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x10000256, 4), (unique, 0x100001ae, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x43ce2b` | **FLOAT_DIV** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001fe, 4)` | Floating-point division |
| | | | | | |
| 385 | `0x43ce2d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x100001f2, 4)` | Store value to memory address |
| | | | | | |
| 386 | `0x43ce33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x43ce33` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 388 | `0x43ce33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x43ce38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x43ce38` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000027a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 391 | `0x43ce38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x43ce3e` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000022a, 4), (unique, 0x1000021e, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x43ce40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 394 | `0x43ce40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x43ce4a` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000212, 4), (unique, 0x100001ae, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x43ce4c` | **FLOAT_DIV** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001fe, 4)` | Floating-point division |
| | | | | | |
| 397 | `0x43ce4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 398 | `0x43ce4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x43ce5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SQRT** | Floating-point square root |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |