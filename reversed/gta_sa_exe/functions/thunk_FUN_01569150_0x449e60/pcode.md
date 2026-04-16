# P-code Listing: `thunk_FUN_01569150`

> **Function:** `thunk_FUN_01569150` | **Entry:** `0x449e60` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004486c0` | `0x4486c0` | — | [method.md](../FUN_004486c0_0x4486c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569150` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1569155` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1569157` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000001f, 4)` | Load value from memory address |
| 3 | `0x1569157` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer inequality comparison (!=) |
| 4 | `0x1569157` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1569157` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x1569157` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1569157` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1569157` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1569157` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x1569157` | **CAST** | `(unique, 0x1000001f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156915a` | **CBRANCH** | `` | `(ram, 0x1569161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156915c` | **CALL** | `` | `(ram, 0x4486c0, 8)` | Direct function call |
| 13 | `0x156915c` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156915c` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156915c` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156915c` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156915c` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x156915c` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1569161` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1569161` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1569161` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1569161` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1569161` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156916d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000023, 4), (const, 0x96ea78, 4)` | Signed integer less-than (<) |
| 25 | `0x156916d` | **CBRANCH** | `` | `(ram, 0x1569157, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 26 | `0x156916d` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156916f` | **COPY** | `(ram, 0x96c01c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1569175` | **COPY** | `(ram, 0x96c020, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156917b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x156917b` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 31 | `0x156917b` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |