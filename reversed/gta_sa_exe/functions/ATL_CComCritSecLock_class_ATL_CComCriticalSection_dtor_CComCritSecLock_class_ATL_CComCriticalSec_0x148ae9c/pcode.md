# P-code Listing: `~CComCritSecLock<class_ATL::CComCriticalSection>`

> **Function:** `~CComCritSecLock<class_ATL::CComCriticalSection>` | **Entry:** `0x148ae9c` | **Total ops:** 6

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
| `FUN_0148aefc` | `0x148aefc` | — | [method.md](../FUN_0148aefc_0x148aefc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CComCritSecLock<class_ATL::CComCriticalSection> * | CComCritSecLock<class_ATL::CComCriticalSection> | [doc](../../types/structs/CComCritSecLock_class_ATL_CComCriticalSection/CComCritSecLock_class_ATL_CComCriticalSection.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148aea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148aea6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x148aeaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x148aeac` | **CBRANCH** | `` | `(ram, 0x148aeb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148aeb1` | **CALL** | `` | `(ram, 0x148aefc, 8)` | Direct function call |
| | | | | | |
| 5 | `0x148aeb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |