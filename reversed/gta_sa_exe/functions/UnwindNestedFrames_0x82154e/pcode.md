# P-code Listing: `_UnwindNestedFrames`

> **Function:** `_UnwindNestedFrames` | **Entry:** `0x82154e` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `RtlUnwind` | `0x836afc` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_RtlUnwind_0x836afc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| void * | void | — |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82154e` | **COPY** | `(unique, 0x1000004c, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x821572` | **CALL** | `` | `(ram, 0x836afc, 8), (stack, 0x4, 4), (const, 0x821577, 4)...` | Direct function call |
| 2 | `0x821572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x821572` | **CAST** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x82157a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x82157a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 6 | `0x82157a` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82157d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x821583` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x821583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (register, 0x...` | Store value to memory address |
| 10 | `0x821583` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x821583` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x821590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (ram, 0xffdff...` | Store value to memory address |
| 13 | `0x821590` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x821592` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82159d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x82159d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |