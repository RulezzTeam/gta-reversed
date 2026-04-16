# P-code Listing: `CComCritSecLock<class_ATL::CComCriticalSection>`

> **Function:** `CComCritSecLock<class_ATL::CComCriticalSection>` | **Entry:** `0x148ae4c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CComCritSecLock<class_ATL::CComCriticalSection>` |
| **Qualified namespace** | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148aebc` | `0x148aebc` | — | [method.md](../FUN_0148aebc_0x148aebc/method.md) | No |
| `FUN_01489bec` | `0x1489bec` | — | [method.md](../FUN_01489bec_0x1489bec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CComCritSecLock<class_ATL::CComCriticalSection> * | CComCritSecLock<class_ATL::CComCriticalSection> | [doc](../../types/structs/CComCritSecLock_class_ATL_CComCriticalSection/CComCritSecLock_class_ATL_CComCriticalSection.md) |
| int | int | — |
| CComCriticalSection * | CComCriticalSection | [doc](../../types/structs/CComCriticalSection/CComCriticalSection.md) |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ae5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x148ae5b` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148ae60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x148ae60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x148ae6a` | **CBRANCH** | `` | `(ram, 0x148ae86, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148ae6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148aebc, 8)` | Direct function call |
| | | | | | |
| 6 | `0x148ae77` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x148ae7b` | **CBRANCH** | `` | `(ram, 0x148ae86, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148ae81` | **CALL** | `` | `(ram, 0x1489bec, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x148ae86` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x148ae8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |