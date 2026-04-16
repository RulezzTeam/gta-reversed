# P-code Listing: `_UnwindNestedFrames`

> **Function:** `_UnwindNestedFrames` | **Entry:** `0x14b09aa` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b62e0` | `0x14b62e0` | — | [method.md](../FUN_014b62e0_0x14b62e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b09aa` | **COPY** | `(unique, 0x10000031, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b09ce` | **CALL** | `` | `(ram, 0x14b62e0, 8), (stack, 0x4, 4), (const, 0x410197, 4...` | Direct function call |
| 2 | `0x14b09ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x14b09d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x14b09d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000035, 4)` | Load value from memory address |
| 5 | `0x14b09d6` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14b09d9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x14b09df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x14b09df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (register, 0x...` | Store value to memory address |
| 9 | `0x14b09df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b09df` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b09ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4), (ram, 0xffdff...` | Store value to memory address |
| 12 | `0x14b09ec` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b09ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000031, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14b09f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x14b09f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |