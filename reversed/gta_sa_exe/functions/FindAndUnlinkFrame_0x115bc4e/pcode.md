# P-code Listing: `_FindAndUnlinkFrame`

> **Function:** `_FindAndUnlinkFrame` | **Entry:** `0x115bc4e` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x115fb00` | — | [method.md](../inconsistency_0x115fb00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FrameInfo * | FrameInfo | [doc](../../types/structs/FrameInfo/FrameInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115bc57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x1422838, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115bc59` | **CBRANCH** | `` | `(ram, 0x115bc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x115bc59` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x1422838, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115bc5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x115bc5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 5 | `0x115bc5b` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x115bc5e` | **COPY** | `(ram, 0x1422838, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| 7 | `0x115bc5e` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x115bc63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x115bc63` | **COPY** | `(ram, 0x1422838, 4)` | `(ram, 0x1422838, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x115bc66` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x115bc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 12 | `0x115bc6b` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115bc6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x115bc6f` | **CBRANCH** | `` | `(ram, 0x115bc80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x115bc6f` | **COPY** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x115bc76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 17 | `0x115bc76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x115bc76` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115bc76` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| 20 | `0x115bc76` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x115bc79` | **CBRANCH** | `` | `(ram, 0x115bc6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115bc7b` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 23 | `0x115bc7b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x115bc7b` | **INDIRECT** | `(ram, 0x1422838, 4)` | `(ram, 0x1422838, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115bc7b` | **COPY** | `(ram, 0x1422838, 4)` | `(ram, 0x1422838, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x115bc80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x115bc80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 28 | `0x115bc80` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x115bc83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x115bc83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (unique, 0x17...` | Store value to memory address |
| 31 | `0x115bc83` | **INDIRECT** | `(ram, 0x1422838, 4)` | `(ram, 0x1422838, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115bc83` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115bc86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x115bc86` | **COPY** | `(ram, 0x1422838, 4)` | `(ram, 0x1422838, 4)` | Direct copy/assignment of a value |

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