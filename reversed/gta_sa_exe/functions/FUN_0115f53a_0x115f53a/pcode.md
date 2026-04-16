# P-code Listing: `FUN_0115f53a`

> **Function:** `FUN_0115f53a` | **Entry:** `0x115f53a` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `0x115bc4e` | — | [method.md](../FindAndUnlinkFrame_0x115bc4e/method.md) | No |
| `IsExceptionObjectToBeDestroyed` | `0x115bc33` | — | [method.md](../IsExceptionObjectToBeDestroyed_0x115bc33/method.md) | No |
| `__abnormal_termination` | `0x115bd8a` | — | [method.md](../abnormal_termination_0x115bd8a/method.md) | No |
| `___DestructExceptionObject` | `0x115f392` | — | [method.md](../DestructExceptionObject_0x115f392/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f53a` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1 | `0x115f53a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115f53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115f53d` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x115f53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x115f53d` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115f53d` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115f53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x115f540` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 9 | `0x115f540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x115f540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x115f543` | **CALL** | `` | `(ram, 0x115bc4e, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x115f543` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115f543` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x115f549` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 15 | `0x115f549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x115f549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x115f551` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 18 | `0x115f551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x115f551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x115f559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x115f559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x115f55f` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x115f561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x115f561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x115f561` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x115f565` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x115f567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x115f567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x115f56a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x115f56f` | **CBRANCH** | `` | `(ram, 0x115f578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x115f571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x115f576` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x115f578` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 34 | `0x115f578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x115f578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x115f578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x115f57c` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x115f57e` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 39 | `0x115f57e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x115f57e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x115f57e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x115f582` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x115f584` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x115f584` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x115f584` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x115f587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115bc33, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x115f587` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115f587` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x115f58d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x115f58f` | **CBRANCH** | `` | `(ram, 0x115f59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115f591` | **CALL** | `` | `(ram, 0x115bd8a, 8)` | Direct function call |
| 52 | `0x115f591` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x115f591` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x115f598` | **CALL** | `` | `(ram, 0x115f392, 8)` | Direct function call |
| 55 | `0x115f598` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115f598` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x115f59f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x115f59f` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 59 | `0x115f59f` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115f59f` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 61 | `0x115f59f` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |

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