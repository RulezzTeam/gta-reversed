# P-code Listing: `FUN_004d7f60`

> **Function:** `FUN_004d7f60` | **Entry:** `0x4d7f60` | **Total ops:** 43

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
| 0 | `0x4d7f67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4d7f69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d7f69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4d7f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4d7f6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4d7f7f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 6 | `0x4d7f7f` | **INDIRECT** | `(ram, 0x8ac258, 4)` | `(ram, 0x8ac258, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d7f7f` | **INDIRECT** | `(ram, 0x8ac25c, 4)` | `(ram, 0x8ac25c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d7f7f` | **INDIRECT** | `(ram, 0x8ac260, 4)` | `(ram, 0x8ac260, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4d7f88` | **FLOAT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x4d7f8c` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4d7f92` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x4d7fa0` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8ac258, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 13 | `0x4d7fab` | **CBRANCH** | `` | `(ram, 0x4d7fbe, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d7fb1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000019, 4), (ram, 0x8ac258, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x4d7fbc` | **CBRANCH** | `` | `(ram, 0x4d7fc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4d7fbe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x4d7fc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 18 | `0x4d7fc7` | **COPY** | `(ram, 0x8ac258, 4)` | `(ram, 0x8ac258, 4)` | Direct copy/assignment of a value |
| 19 | `0x4d7fc7` | **COPY** | `(ram, 0x8ac25c, 4)` | `(ram, 0x8ac25c, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d7fc7` | **COPY** | `(ram, 0x8ac260, 4)` | `(ram, 0x8ac260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d7fcc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000019, 4), (ram, 0x8ac25c, 4)` | Floating-point less-than |
| 22 | `0x4d7fcc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000019, 4), (ram, 0x8ac25c, 4)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x4d7fd4` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4d7fd7` | **CBRANCH** | `` | `(ram, 0x4d7fe3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4d7fd9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ac260, 4)` | P-code operation |
| | | | | | |
| 26 | `0x4d7fe2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 27 | `0x4d7fe2` | **COPY** | `(ram, 0x8ac258, 4)` | `(ram, 0x8ac258, 4)` | Direct copy/assignment of a value |
| 28 | `0x4d7fe2` | **COPY** | `(ram, 0x8ac25c, 4)` | `(ram, 0x8ac25c, 4)` | Direct copy/assignment of a value |
| 29 | `0x4d7fe2` | **COPY** | `(ram, 0x8ac260, 4)` | `(ram, 0x8ac260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4d7fe3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ac258, 4)` | P-code operation |
| | | | | | |
| 31 | `0x4d7fe9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000019, 4)` | P-code operation |
| 32 | `0x4d7fe9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x4d7fed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ac258, 4)` | P-code operation |
| | | | | | |
| 34 | `0x4d7ff3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8ac25c, 4)` | P-code operation |
| 35 | `0x4d7ff3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x4d7ff9` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 37 | `0x4d7ffb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ac260, 4)` | P-code operation |
| 38 | `0x4d7ffb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4d8004` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 40 | `0x4d8004` | **COPY** | `(ram, 0x8ac258, 4)` | `(ram, 0x8ac258, 4)` | Direct copy/assignment of a value |
| 41 | `0x4d8004` | **COPY** | `(ram, 0x8ac25c, 4)` | `(ram, 0x8ac25c, 4)` | Direct copy/assignment of a value |
| 42 | `0x4d8004` | **COPY** | `(ram, 0x8ac260, 4)` | `(ram, 0x8ac260, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |