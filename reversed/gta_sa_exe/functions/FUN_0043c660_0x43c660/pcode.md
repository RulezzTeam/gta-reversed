# P-code Listing: `FUN_0043c660`

> **Function:** `FUN_0043c660` | **Entry:** `0x43c660` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00412a30` | `0x412a30` | — | [method.md](../FUN_00412a30_0x412a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c664` | **FLOAT_MULT** | `(unique, 0x10000009, 4)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x43c66c` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x43c670` | **FLOAT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000009, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x43c676` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Floating-point less-than |
| 4 | `0x43c676` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 5 | `0x43c67e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x43c681` | **CBRANCH** | `` | `(ram, 0x43c68a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x43c683` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3eaaaaaa, 4)` | P-code operation |
| | | | | | |
| 8 | `0x43c689` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 9 | `0x43c696` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x10000011, 4)` | Floating-point less-than |
| | | | | | |
| 10 | `0x43c699` | **CBRANCH** | `` | `(ram, 0x43c6ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x43c6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x43c6a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x43c6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x43c6b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x43c6b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x43c6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x43c6bd` | **CALL** | `(unique, 0x1000007f, 10)` | `(ram, 0x412a30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 18 | `0x43c6bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000007f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x43c6c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 20 | `0x43c6c2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 21 | `0x43c6c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 22 | `0x43c6c4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 23 | `0x43c6c4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x43c6c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x43c6c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 26 | `0x43c6c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x43c6cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x43c6cc` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 29 | `0x43c6cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 30 | `0x43c6cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x43c6d3` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x43c6d7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x43c6d9` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x43c6dd` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10)` | Floating-point square root |
| | | | | | |
| 35 | `0x43c6e1` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 36 | `0x43c6e3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3eaaaaaa, 4)` | P-code operation |
| 37 | `0x43c6e3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x43c6e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 39 | `0x43c6ea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000011, 4)` | P-code operation |
| | | | | | |
| 40 | `0x43c6ee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fb6db6e, 4)` | P-code operation |
| 41 | `0x43c6ee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x43c6f4` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 43 | `0x43c6f4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x43c6fa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3eaaaaaa, 4)` | P-code operation |
| 45 | `0x43c6fa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x43c700` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |