# P-code Listing: `FUN_005d35a0`

> **Function:** `FUN_005d35a0` | **Entry:** `0x5d35a0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d35a2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d35a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5d35a7` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5d35a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5d35ad` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6600, 4), (const, 0x20, 4)` | Direct function call |
| 5 | `0x5d35ad` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5d35b2` | **LOAD** | `(unique, 0x10000072, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5d35b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d35b2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x5d35b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5d35ba` | **CBRANCH** | `` | `(ram, 0x5d35cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d35bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5d35bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5d35bf` | **CBRANCH** | `` | `(ram, 0x5d35cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5d35c1` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (const, 0x19, 4)` | Integer addition |
| 15 | `0x5d35c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5d35c1` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 17 | `0x5d35c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d35c4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x5d35c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5d35c6` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5d35cc` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x19, 4)` | Integer addition |
| 22 | `0x5d35cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 23 | `0x5d35cc` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d35cc` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 25 | `0x5d35cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d35cf` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5d35cf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5d35d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000086, 4), (const, 0x97d644, 4)` | Signed integer less-than (<) |
| 29 | `0x5d35d8` | **CBRANCH** | `` | `(ram, 0x5d35a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5d35d8` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5d35e1` | **COPY** | `(ram, 0x978678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5d35ea` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000005e, 4), (const, 0x2, 4)` | Direct function call |
| 33 | `0x5d35ea` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d35ea` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x978624, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5d35f6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000005a, 4), (const, 0x1, 4)` | Direct function call |
| 36 | `0x5d35f6` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d35f6` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x8a5f48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5d35fe` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5d3603` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d3608` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d3608` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d3608` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5d360b` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 44 | `0x5d360b` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5d3613` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5d3616` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5d3616` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5d3617` | **CBRANCH** | `` | `(ram, 0x5d3608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5d361a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5d361d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x5d361d` | **COPY** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |