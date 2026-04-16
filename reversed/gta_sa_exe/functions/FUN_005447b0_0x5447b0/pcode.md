# P-code Listing: `FUN_005447b0`

> **Function:** `FUN_005447b0` | **Entry:** `0x5447b0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005603b0` | `0x5603b0` | — | [method.md](../FUN_005603b0_0x5603b0/method.md) | No |
| `FUN_00560390` | `0x560390` | — | [method.md](../FUN_00560390_0x560390/method.md) | No |
| `FUN_005603a0` | `0x5603a0` | — | [method.md](../FUN_005603a0_0x5603a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5447b3` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 1 | `0x5447b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5447b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5447bd` | **CALL** | `(unique, 0x10000024, 10)` | `(ram, 0x5603b0, 8)` | Direct function call |
| 4 | `0x5447bd` | **INDIRECT** | `(ram, 0x8cd7b8, 4)` | `(ram, 0x8cd7b8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c518, 4)` | `(ram, 0xb7c518, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c51c, 4)` | `(ram, 0xb7c51c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c520, 4)` | `(ram, 0xb7c520, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c528, 4)` | `(ram, 0xb7c528, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c52c, 4)` | `(ram, 0xb7c52c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5447bd` | **INDIRECT** | `(ram, 0xb7c530, 4)` | `(ram, 0xb7c530, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5447bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000024, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5447c2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 13 | `0x5447c6` | **CALL** | `(unique, 0x1000002e, 10)` | `(ram, 0x560390, 8)` | Direct function call |
| 14 | `0x5447c6` | **INDIRECT** | `(ram, 0x8cd7b8, 4)` | `(ram, 0x8cd7b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c518, 4)` | `(ram, 0xb7c518, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c51c, 4)` | `(ram, 0xb7c51c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c520, 4)` | `(ram, 0xb7c520, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c528, 4)` | `(ram, 0xb7c528, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c52c, 4)` | `(ram, 0xb7c52c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5447c6` | **INDIRECT** | `(ram, 0xb7c530, 4)` | `(ram, 0xb7c530, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5447c6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000002e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5447cb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 23 | `0x5447cb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 24 | `0x5447cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 25 | `0x5447d3` | **CALL** | `(unique, 0x10000038, 10)` | `(ram, 0x5603a0, 8)` | Direct function call |
| 26 | `0x5447d3` | **INDIRECT** | `(ram, 0x8cd7b8, 4)` | `(ram, 0x8cd7b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c518, 4)` | `(ram, 0xb7c518, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c51c, 4)` | `(ram, 0xb7c51c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c520, 4)` | `(ram, 0xb7c520, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c528, 4)` | `(ram, 0xb7c528, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c52c, 4)` | `(ram, 0xb7c52c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5447d3` | **INDIRECT** | `(ram, 0xb7c530, 4)` | `(ram, 0xb7c530, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5447d3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000038, 10)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5447d8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 35 | `0x5447d8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 36 | `0x5447e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5447e2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3eaaaa9f, 4)` | P-code operation |
| 38 | `0x5447e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5447e8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 40 | `0x5447e8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 41 | `0x5447ec` | **CBRANCH** | `` | `(ram, 0x54483c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5447ee` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7c520, 4)` | P-code operation |
| | | | | | |
| 43 | `0x5447f4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb7c51c, 4)` | P-code operation |
| 44 | `0x5447f4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 45 | `0x5447fa` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb7c518, 4)` | P-code operation |
| 46 | `0x5447fa` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x544800` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3aab5601, 4)` | P-code operation |
| 48 | `0x544800` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x544806` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cd7b8, 4)` | P-code operation |
| 50 | `0x544806` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x54480c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 52 | `0x544812` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cd7b8, 4)` | P-code operation |
| 53 | `0x544812` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x544818` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 55 | `0x54481a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x54481c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7c530, 4)` | P-code operation |
| | | | | | |
| 57 | `0x544822` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb7c52c, 4)` | P-code operation |
| 58 | `0x544822` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 59 | `0x544828` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb7c528, 4)` | P-code operation |
| 60 | `0x544828` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 61 | `0x54482e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3aab5601, 4)` | P-code operation |
| 62 | `0x54482e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x544834` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cd7b8, 4)` | P-code operation |
| 64 | `0x544834` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x54483a` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 66 | `0x54483c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x54483f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 68 | `0x54483f` | **COPY** | `(ram, 0x8cd7b8, 4)` | `(ram, 0x8cd7b8, 4)` | Direct copy/assignment of a value |
| 69 | `0x54483f` | **COPY** | `(ram, 0xb7c518, 4)` | `(ram, 0xb7c518, 4)` | Direct copy/assignment of a value |
| 70 | `0x54483f` | **COPY** | `(ram, 0xb7c51c, 4)` | `(ram, 0xb7c51c, 4)` | Direct copy/assignment of a value |
| 71 | `0x54483f` | **COPY** | `(ram, 0xb7c520, 4)` | `(ram, 0xb7c520, 4)` | Direct copy/assignment of a value |
| 72 | `0x54483f` | **COPY** | `(ram, 0xb7c528, 4)` | `(ram, 0xb7c528, 4)` | Direct copy/assignment of a value |
| 73 | `0x54483f` | **COPY** | `(ram, 0xb7c52c, 4)` | `(ram, 0xb7c52c, 4)` | Direct copy/assignment of a value |
| 74 | `0x54483f` | **COPY** | `(ram, 0xb7c530, 4)` | `(ram, 0xb7c530, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |