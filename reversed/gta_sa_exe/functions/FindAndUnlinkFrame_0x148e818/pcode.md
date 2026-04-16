# P-code Listing: `_FindAndUnlinkFrame`

> **Function:** `_FindAndUnlinkFrame` | **Entry:** `0x148e818` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `0x148f9df` | — | [method.md](../FUN_0148f9df_0x148f9df/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FrameInfo * | FrameInfo | [doc](../../types/structs/FrameInfo/FrameInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e821` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x10014964, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148e823` | **CBRANCH** | `` | `(ram, 0x148e82e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x148e823` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x10014964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148e825` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x148e825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 5 | `0x148e825` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148e828` | **COPY** | `(ram, 0x10014964, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| 7 | `0x148e828` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148e82d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x148e82d` | **COPY** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x148e830` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x148e835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 12 | `0x148e835` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148e837` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x148e839` | **CBRANCH** | `` | `(ram, 0x148e84a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x148e839` | **COPY** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x148e840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 17 | `0x148e840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x148e840` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148e840` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| 20 | `0x148e840` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x148e843` | **CBRANCH** | `` | `(ram, 0x148e835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148e845` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 23 | `0x148e845` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x148e845` | **INDIRECT** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148e845` | **COPY** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148e84a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x148e84a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 28 | `0x148e84a` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x148e84d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x148e84d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (unique, 0x17...` | Store value to memory address |
| 31 | `0x148e84d` | **INDIRECT** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148e84d` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x148e850` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x148e850` | **COPY** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4)` | Direct copy/assignment of a value |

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