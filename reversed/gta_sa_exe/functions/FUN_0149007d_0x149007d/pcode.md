# P-code Listing: `FUN_0149007d`

> **Function:** `FUN_0149007d` | **Entry:** `0x149007d` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `0x148e818` | — | [method.md](../FindAndUnlinkFrame_0x148e818/method.md) | No |
| `IsExceptionObjectToBeDestroyed` | `0x148e7fd` | — | [method.md](../IsExceptionObjectToBeDestroyed_0x148e7fd/method.md) | No |
| `FUN_0148e066` | `0x148e066` | — | [method.md](../FUN_0148e066_0x148e066/method.md) | No |
| `___DestructExceptionObject` | `0x148fed5` | — | [method.md](../DestructExceptionObject_0x148fed5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149007d` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1 | `0x149007d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x149007d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1490080` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x1490080` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x1490080` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1490080` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1490080` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1490083` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 9 | `0x1490083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1490083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1490086` | **CALL** | `` | `(ram, 0x148e818, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x1490086` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1490086` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x149008c` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 15 | `0x149008c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x149008c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1490094` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 18 | `0x1490094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1490094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x149009c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x149009c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x14900a2` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14900a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x14900a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x14900a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x14900a8` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14900aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x14900aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x14900ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14900b2` | **CBRANCH** | `` | `(ram, 0x14900bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14900b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14900b9` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14900bb` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 34 | `0x14900bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x14900bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x14900bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14900bf` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14900c1` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 39 | `0x14900c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x14900c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x14900c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14900c5` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14900c7` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x14900c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x14900c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14900ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148e7fd, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x14900ca` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14900ca` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14900d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x14900d2` | **CBRANCH** | `` | `(ram, 0x14900e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14900d4` | **CALL** | `` | `(ram, 0x148e066, 8)` | Direct function call |
| 52 | `0x14900d4` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14900d4` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x14900db` | **CALL** | `` | `(ram, 0x148fed5, 8)` | Direct function call |
| 55 | `0x14900db` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14900db` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14900e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x14900e2` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 59 | `0x14900e2` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14900e2` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 61 | `0x14900e2` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |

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