# P-code Listing: `FUN_0146bdb9`

> **Function:** `FUN_0146bdb9` | **Entry:** `0x146bdb9` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `0x1468c00` | — | [method.md](../FindAndUnlinkFrame_0x1468c00/method.md) | No |
| `IsExceptionObjectToBeDestroyed` | `0x1468be5` | — | [method.md](../IsExceptionObjectToBeDestroyed_0x1468be5/method.md) | No |
| `FUN_01468d3e` | `0x1468d3e` | — | [method.md](../FUN_01468d3e_0x1468d3e/method.md) | No |
| `___DestructExceptionObject` | `0x146bc11` | — | [method.md](../DestructExceptionObject_0x146bc11/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146bdb9` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1 | `0x146bdb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x146bdb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x146bdbc` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x146bdbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x146bdbc` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146bdbc` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146bdbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x146bdbf` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 9 | `0x146bdbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x146bdbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146bdc2` | **CALL** | `` | `(ram, 0x1468c00, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x146bdc2` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146bdc2` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x146bdc8` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 15 | `0x146bdc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x146bdc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x146bdd0` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 18 | `0x146bdd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x146bdd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x146bdd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x146bdd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x146bdde` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146bde0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x146bde0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x146bde0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x146bde4` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x146bde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x146bde6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x146bde9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x146bdee` | **CBRANCH** | `` | `(ram, 0x146bdf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x146bdf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x146bdf5` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146bdf7` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 34 | `0x146bdf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x146bdf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x146bdf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x146bdfb` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x146bdfd` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 39 | `0x146bdfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x146bdfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x146bdfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x146be01` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146be03` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x146be03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x146be03` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x146be06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468be5, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x146be06` | **INDIRECT** | `(ram, 0x427730, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146be06` | **INDIRECT** | `(ram, 0x427734, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x146be0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x146be0e` | **CBRANCH** | `` | `(ram, 0x146be1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146be10` | **CALL** | `` | `(ram, 0x1468d3e, 8)` | Direct function call |
| 52 | `0x146be10` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146be10` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x146be17` | **CALL** | `` | `(ram, 0x146bc11, 8)` | Direct function call |
| 55 | `0x146be17` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146be17` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x146be1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x146be1e` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 59 | `0x146be1e` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146be1e` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 61 | `0x146be1e` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |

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