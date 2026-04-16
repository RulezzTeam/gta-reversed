# P-code Listing: `FUN_014b3ace`

> **Function:** `FUN_014b3ace` | **Entry:** `0x14b3ace` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `0x14b0c92` | — | [method.md](../FindAndUnlinkFrame_0x14b0c92/method.md) | No |
| `IsExceptionObjectToBeDestroyed` | `0x14b0c77` | — | [method.md](../IsExceptionObjectToBeDestroyed_0x14b0c77/method.md) | No |
| `__abnormal_termination` | `0x14b0dce` | — | [method.md](../abnormal_termination_0x14b0dce/method.md) | No |
| `___DestructExceptionObject` | `0x14b3926` | — | [method.md](../DestructExceptionObject_0x14b3926/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3ace` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1 | `0x14b3ace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14b3ace` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b3ad1` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x14b3ad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x14b3ad1` | **INDIRECT** | `(ram, 0x41c7bc, 4)` | `(ram, 0x41c7bc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b3ad1` | **INDIRECT** | `(ram, 0x41c7c0, 4)` | `(ram, 0x41c7c0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14b3ad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b3ad4` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 9 | `0x14b3ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x14b3ad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b3ad7` | **CALL** | `` | `(ram, 0x14b0c92, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x14b3ad7` | **INDIRECT** | `(ram, 0x41c7bc, 4)` | `(ram, 0x41c7bc, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b3ad7` | **INDIRECT** | `(ram, 0x41c7c0, 4)` | `(ram, 0x41c7c0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x14b3add` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 15 | `0x14b3add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x14b3add` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b3ae5` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 18 | `0x14b3ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x14b3ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14b3aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x14b3aed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x14b3af3` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14b3af5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x14b3af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x14b3af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x14b3af9` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b3afb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x14b3afb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x14b3afe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14b3b03` | **CBRANCH** | `` | `(ram, 0x14b3b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14b3b05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14b3b0a` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b3b0c` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 34 | `0x14b3b0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x14b3b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x14b3b0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14b3b10` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14b3b12` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 39 | `0x14b3b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x14b3b12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x14b3b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14b3b16` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b3b18` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x14b3b18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x14b3b18` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14b3b1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0c77, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x14b3b1b` | **INDIRECT** | `(ram, 0x41c7bc, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b3b1b` | **INDIRECT** | `(ram, 0x41c7c0, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14b3b21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x14b3b23` | **CBRANCH** | `` | `(ram, 0x14b3b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b3b25` | **CALL** | `` | `(ram, 0x14b0dce, 8)` | Direct function call |
| 52 | `0x14b3b25` | **INDIRECT** | `(ram, 0x41c7bc, 4)` | `(ram, 0x41c7bc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14b3b25` | **INDIRECT** | `(ram, 0x41c7c0, 4)` | `(ram, 0x41c7c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x14b3b2c` | **CALL** | `` | `(ram, 0x14b3926, 8)` | Direct function call |
| 55 | `0x14b3b2c` | **INDIRECT** | `(ram, 0x41c7bc, 4)` | `(ram, 0x41c7bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14b3b2c` | **INDIRECT** | `(ram, 0x41c7c0, 4)` | `(ram, 0x41c7c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14b3b33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x14b3b33` | **COPY** | `(ram, 0x41c7bc, 4)` | `(ram, 0x41c7bc, 4)` | Direct copy/assignment of a value |
| 59 | `0x14b3b33` | **MULTIEQUAL** | `(ram, 0x41c7bc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b3b33` | **COPY** | `(ram, 0x41c7c0, 4)` | `(ram, 0x41c7c0, 4)` | Direct copy/assignment of a value |
| 61 | `0x14b3b33` | **MULTIEQUAL** | `(ram, 0x41c7c0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |