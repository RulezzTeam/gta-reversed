# P-code Listing: `FUN_005cc950`

> **Function:** `FUN_005cc950` | **Entry:** `0x5cc950` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cc959` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5cc959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5cc959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cc95f` | **LOAD** | `(unique, 0x10000099, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x5cc95f` | **CALLIND** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x5cc95f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| 6 | `0x5cc95f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5cc963` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5cc96c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5cc971` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5cc979` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Integer addition |
| 11 | `0x5cc979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 12 | `0x5cc979` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5cc979` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5cc97f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5cc97f` | **CBRANCH** | `` | `(ram, 0x5cc981, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cc97f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x5cc97f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5cc97f` | **BRANCH** | `` | `(ram, 0x5cc97f, 1)` | Unconditional jump to target address |
| 19 | `0x5cc97f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5cc97f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5cc97f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5cc97f` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5cc981` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 24 | `0x5cc981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x5cc981` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x5cc981` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5cc981` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 28 | `0x5cc981` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5cc984` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5cc98a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 31 | `0x5cc98a` | **CBRANCH** | `` | `(ram, 0x5cc981, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5cc995` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5cc99b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| 34 | `0x5cc99b` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5cc9a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5cc9a0` | **CBRANCH** | `` | `(ram, 0x5cc9a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5cc9a0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x5cc9a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 39 | `0x5cc9a0` | **BRANCH** | `` | `(ram, 0x5cc9a0, 1)` | Unconditional jump to target address |
| 40 | `0x5cc9a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5cc9a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5cc9a0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5cc9a0` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5cc9a2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5cc9a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5cc9a9` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5cc9af` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5cc9af` | **CBRANCH** | `` | `(ram, 0x5cc9b1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5cc9af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x5cc9af` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x5cc9af` | **BRANCH** | `` | `(ram, 0x5cc9af, 1)` | Unconditional jump to target address |
| 52 | `0x5cc9af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5cc9af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5cc9af` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5cc9af` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5cc9b1` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Integer addition |
| 57 | `0x5cc9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5cc9b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5cc9b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x140, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5cc9bd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 61 | `0x5cc9bd` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 62 | `0x5cc9bd` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5cc9c2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x5cc9c2` | **CBRANCH** | `` | `(ram, 0x5cc9c4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5cc9c2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x5cc9c2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 67 | `0x5cc9c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 68 | `0x5cc9c2` | **BRANCH** | `` | `(ram, 0x5cc9c2, 1)` | Unconditional jump to target address |
| 69 | `0x5cc9c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5cc9c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5cc9c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5cc9c2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5cc9c2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5cc9c2` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 75 | `0x5cc9c2` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5cc9c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |