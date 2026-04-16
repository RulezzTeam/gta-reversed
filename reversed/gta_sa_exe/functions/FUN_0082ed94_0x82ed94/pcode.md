# P-code Listing: `FUN_0082ed94`

> **Function:** `FUN_0082ed94` | **Entry:** `0x82ed94` | **Total ops:** 69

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
| undefined1 * | undefined1 | — |
| char * | char | — |
| int | int | — |
| undefined * | undefined | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ed94` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82ed99` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82eda6` | **PTRADD** | `(unique, 0x100000af, 4)` | `(ram, 0x8e36c0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x82eda6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x82eda9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x82edb0` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x82edb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82edb0` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x82edb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x82edb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x82edb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x82edb0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82edb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x82edb3` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x82edb8` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x82edb8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x82edbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x82edbc` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x82edc1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x82edc5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 20 | `0x82edc5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 21 | `0x82edc9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x82edcc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x82edcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x82edd3` | **CBRANCH** | `` | `(ram, 0x82edb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82edd5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x82edd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x82edd7` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x82edde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x82ede4` | **CBRANCH** | `` | `(ram, 0x82ee21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82ede8` | **PTRADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000a7, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x82ede8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x82edeb` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 33 | `0x82edeb` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x82edec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3a, 1)` | Store value to memory address |
| 35 | `0x82edec` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x87300, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x82edec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ab, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x82edec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x82edec` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82edec` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x82edef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x82edef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x82edf2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x82edf4` | **CALL** | `(unique, 0x100000bf, 4)` | `(ram, 0x826590, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 44 | `0x82edf4` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x82edf4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82edfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 47 | `0x82edfa` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x82edff` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x82ee01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3a, 1)` | Store value to memory address |
| 50 | `0x82ee01` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x82ee04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x82ee06` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x82ee08` | **CALL** | `(unique, 0x100000c3, 4)` | `(ram, 0x826590, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 54 | `0x82ee08` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82ee08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x82ee0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 57 | `0x82ee0e` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x82ee16` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x82ee18` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x82ee1b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x82ee1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x82ee1c` | **CBRANCH** | `` | `(ram, 0x82edec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x82ee1e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x82ee1e` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x82ee21` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x82ee21` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x82ee28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x82ee28` | **COPY** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |