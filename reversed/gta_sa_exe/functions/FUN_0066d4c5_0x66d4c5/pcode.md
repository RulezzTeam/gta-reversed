# P-code Listing: `FUN_0066d4c5`

> **Function:** `FUN_0066d4c5` | **Entry:** `0x66d4c5` | **Total ops:** 59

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
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d4c5` | **INT_EQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x66d4c5` | **CBRANCH** | `` | `(ram, 0x66d545, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66d4c5` | **BOOL_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000025, 1), (unique, 0x18a00, 1)` | Boolean AND |
| 3 | `0x66d4c5` | **BOOL_NEGATE** | `(unique, 0x10000025, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4 | `0x66d4cd` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x10000065, 4)` | Integer subtraction |
| 5 | `0x66d4cd` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x66d4d3` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x66d4d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66d4d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x66d4e4` | **BRANCH** | `` | `(ram, 0x66d4f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x66d4f0` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4), (unique, 0x1000006d, 4)` | Integer addition |
| 11 | `0x66d4f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x66d4f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x66d4f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x66d4f0` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 15 | `0x66d4f0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x66d4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x66d4f6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x66d4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x66d4f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x66d4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x66d4fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x66d4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x66d4fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x66d501` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x66d501` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x66d50a` | **INT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4)` | Integer subtraction |
| 27 | `0x66d50a` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x66d50c` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x66d510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x66d510` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000061, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x66d512` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000040, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66d512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x66d515` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x66d516` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x66d518` | **CBRANCH** | `` | `(ram, 0x66d510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x66d51a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x66d51d` | **INT_2COMP** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000079, 4)` | Two's complement negation (unary minus) |
| 38 | `0x66d51d` | **INT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4)` | Integer subtraction |
| 39 | `0x66d51d` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x66d51f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x8, 4), (unique, 0x10000044, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66d51f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000005c, 4)` | Integer addition |
| 42 | `0x66d51f` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000004c, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x66d51f` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x66d522` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x66d522` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x66d524` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000081, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x66d524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 48 | `0x66d524` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x66d527` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x66d528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x66d52a` | **CBRANCH** | `` | `(ram, 0x66d522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x66d530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x66d532` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x66d533` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x66d536` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x66d53f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 57 | `0x66d53f` | **CBRANCH** | `` | `(ram, 0x66d4e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x66d548` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |