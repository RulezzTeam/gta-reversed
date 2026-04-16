# P-code Listing: `FUN_005660b0`

> **Function:** `FUN_005660b0` | **Entry:** `0x5660b0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00738860` | `0x738860` | — | [method.md](../FUN_00738860_0x738860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5660b0` | **COPY** | `(unique, 0x10000045, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5660b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5660b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5660bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5660bd` | **CBRANCH** | `` | `(ram, 0x56612c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5660c7` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x5660d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5660d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5660d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5660d0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5660d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5660d3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x5660d3` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x5660d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x5660d3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5660d7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5660d8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5660de` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x5660e0` | **CBRANCH** | `` | `(ram, 0x566126, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5660e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5660e5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 21 | `0x5660e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5660e7` | **CBRANCH** | `` | `(ram, 0x566126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5660e9` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 24 | `0x5660e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5660e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5660f1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x5660f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5660f7` | **CBRANCH** | `` | `(ram, 0x566126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5660f9` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4), (const, 0x4cc, 4)` | Integer addition |
| 30 | `0x5660f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5660f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5660ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x566101` | **CBRANCH** | `` | `(ram, 0x566126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x566103` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x566106` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 36 | `0x566106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 37 | `0x566106` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x566106` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x56610c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x0, 4), (const, 0x4de, 4)` | Integer addition |
| 40 | `0x56610c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1f4, 2)` | Store value to memory address |
| 41 | `0x56610c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56610c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x566115` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (const, 0x4e0, 4)` | Integer addition |
| 44 | `0x566115` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x56611a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x56611c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x56611c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x56611e` | **CBRANCH** | `` | `(ram, 0x566126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x566121` | **CALL** | `` | `(ram, 0x571b70, 8), (register, 0x0, 4)` | Direct function call |
| 50 | `0x566121` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x566126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x566126` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x566128` | **CBRANCH** | `` | `(ram, 0x5660d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x56612c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x56612e` | **CALL** | `` | `(ram, 0x738860, 8)` | Direct function call |
| 56 | `0x56612e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x56612e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56612e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |