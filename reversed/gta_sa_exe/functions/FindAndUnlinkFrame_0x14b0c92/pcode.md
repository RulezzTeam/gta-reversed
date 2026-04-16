# P-code Listing: `_FindAndUnlinkFrame`

> **Function:** `_FindAndUnlinkFrame` | **Entry:** `0x14b0c92` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x14b4094` | — | [method.md](../inconsistency_0x14b4094/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FrameInfo * | FrameInfo | [doc](../../types/structs/FrameInfo/FrameInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0c9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x41c66c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b0c9d` | **CBRANCH** | `` | `(ram, 0x14b0ca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14b0c9d` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b0c9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x14b0c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 5 | `0x14b0c9f` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14b0ca2` | **COPY** | `(ram, 0x41c66c, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| 7 | `0x14b0ca2` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b0ca7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x14b0ca7` | **COPY** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14b0caa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14b0caf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 12 | `0x14b0caf` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b0cb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14b0cb3` | **CBRANCH** | `` | `(ram, 0x14b0cc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x14b0cb3` | **COPY** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14b0cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 17 | `0x14b0cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x14b0cba` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14b0cba` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| 20 | `0x14b0cba` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14b0cbd` | **CBRANCH** | `` | `(ram, 0x14b0caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b0cbf` | **CALL** | `` | `(ram, 0x14b4094, 8)` | Direct function call |
| 23 | `0x14b0cbf` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x14b0cbf` | **INDIRECT** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b0cbf` | **COPY** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14b0cc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x14b0cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 28 | `0x14b0cc4` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14b0cc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x14b0cc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (unique, 0x17...` | Store value to memory address |
| 31 | `0x14b0cc7` | **INDIRECT** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b0cc7` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14b0cca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x14b0cca` | **COPY** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |