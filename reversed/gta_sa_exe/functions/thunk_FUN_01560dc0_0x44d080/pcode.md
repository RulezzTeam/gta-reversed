# P-code Listing: `thunk_FUN_01560dc0`

> **Function:** `thunk_FUN_01560dc0` | **Entry:** `0x44d080` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560dc3` | **COPY** | `(ram, 0x96f02c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1560dca` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x3568, 4)` | Integer addition |
| 2 | `0x1560dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x1560dca` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1560dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1560dd0` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x3c6c, 4)` | Integer addition |
| 6 | `0x1560dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x1560dd0` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1560dd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1560dd6` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 10 | `0x1560dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1560ddc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1560de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x1560de1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1560de1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1560de1` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1560de1` | **MULTIEQUAL** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (ram, 0x96f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1560de1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1560de7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x1560de7` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1560de9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x1560de9` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1560de9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1560def` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x1560def` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1560def` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1560df5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x1560df5` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1560df5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xd8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x1560dfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x1560dfb` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1560dfb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x1560e01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x1560e01` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1560e01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1560e07` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x1560e0a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x1560e0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1560e0b` | **CBRANCH** | `` | `(ram, 0x1560de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1560e0d` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x3548, 4)` | Integer addition |
| 40 | `0x1560e0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1560e13` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1560e18` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1560e1b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x1560e1b` | **CBRANCH** | `` | `(ram, 0x1560e1d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1560e1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x1560e1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 47 | `0x1560e1b` | **BRANCH** | `` | `(ram, 0x1560e1b, 1)` | Unconditional jump to target address |
| 48 | `0x1560e1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1560e1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1560e1b` | **INDIRECT** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1560e1b` | **MULTIEQUAL** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4), (ram, 0x96f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1560e1b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1560e1b` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1560e1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x1560e1f` | **COPY** | `(ram, 0x96f02c, 4)` | `(ram, 0x96f02c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |