# P-code Listing: `FUN_0041d350`

> **Function:** `FUN_0041d350` | **Entry:** `0x41d350` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0041ce30` | `0x41ce30` | — | [method.md](../FUN_0041ce30_0x41ce30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d361` | **CALL** | `` | `(ram, 0x41ce30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 1 | `0x41d368` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 2 | `0x41d368` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x41d368` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41d36e` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x41d36e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x41d36e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x41d371` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x41d377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x41d379` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 10 | `0x41d379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 11 | `0x41d379` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x41d37f` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 13 | `0x41d37f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 1)` | Store value to memory address |
| 14 | `0x41d37f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x41d386` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x41d386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x41d389` | **CBRANCH** | `` | `(ram, 0x41d3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x41d38b` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x41d38b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x41d38e` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x41d38e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x41d393` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 23 | `0x41d398` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 24 | `0x41d39b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 25 | `0x41d39e` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x41d39e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x41d39e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x41d39e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x41d39e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x41d39e` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x41d39e` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x41d39e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x41d3a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x41d3a1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 35 | `0x41d3a1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 36 | `0x41d3a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x41d3a4` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x41d3a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x41d3a4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 40 | `0x41d3a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x41d3a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x41d3a7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 43 | `0x41d3a7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 44 | `0x41d3a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x41d3aa` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x41d3ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000025, 4)` | Load value from memory address |
| 47 | `0x41d3ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 48 | `0x41d3ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 49 | `0x41d3ae` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 50 | `0x41d3ae` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x41d3b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000029, 4)` | Load value from memory address |
| 52 | `0x41d3b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 53 | `0x41d3b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 54 | `0x41d3b2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 55 | `0x41d3b2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x41d3b6` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x41d3b9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 58 | `0x41d3bb` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 59 | `0x41d3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 60 | `0x41d3be` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x41d3be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x41d3c3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 63 | `0x41d3c6` | **BRANCH** | `` | `(ram, 0x41d39e, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |