# P-code Listing: `FUN_0082ed15`

> **Function:** `FUN_0082ed15` | **Entry:** `0x82ed15` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| undefined * | undefined | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ed15` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82ed1f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82ed21` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82ed23` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x82ed23` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x82ed23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| 6 | `0x82ed23` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82ed23` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x82ed23` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x82ed23` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x7200, 4), (const, 0x1c, 4)` | Integer addition |
| 10 | `0x82ed23` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82ed27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x82ed27` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x82ed2c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x82ed2c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4), (unique, 0x6a00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x82ed2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000097, 4)` | Load value from memory address |
| 16 | `0x82ed2c` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x82ed31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x82ed31` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x82ed36` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 20 | `0x82ed38` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x82ed39` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x82ed3e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 23 | `0x82ed3e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 24 | `0x82ed42` | **CBRANCH** | `` | `(ram, 0x82ed23, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82ed44` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x82ed46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x18, 4)` | Direct function call |
| 27 | `0x82ed46` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x82ed4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x82ed50` | **CBRANCH** | `` | `(ram, 0x82ed8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82ed54` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x82ed54` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x82ed56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3a, 1)` | Store value to memory address |
| 33 | `0x82ed56` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x82ed56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008f, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x82ed56` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82ed56` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x82ed59` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x82ed59` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4), (unique, 0x6a00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x82ed59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4)` | Load value from memory address |
| 40 | `0x82ed59` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x82ed5c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x82ed5e` | **CALL** | `(unique, 0x1000009f, 4)` | `(ram, 0x826590, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 43 | `0x82ed5e` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x82ed5e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x82ed64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 46 | `0x82ed64` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x82ed69` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x82ed6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3a, 1)` | Store value to memory address |
| 49 | `0x82ed6b` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x82ed6e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x82ed6e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000087, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 52 | `0x82ed6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4)` | Load value from memory address |
| 53 | `0x82ed6e` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7200, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x82ed6e` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x82ed72` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x82ed74` | **CALL** | `(unique, 0x100000a7, 4)` | `(ram, 0x826590, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 57 | `0x82ed74` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82ed74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x82ed7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x82ed7a` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x82ed82` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x82ed84` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x82ed85` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x82ed88` | **CBRANCH** | `` | `(ram, 0x82ed56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82ed8a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x82ed8a` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x82ed8d` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x82ed8f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x82ed93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x82ed93` | **COPY** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |