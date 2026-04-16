# P-code Listing: `CAtlComModule`

> **Function:** `CAtlComModule` | **Entry:** `0x148db79` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAtlComModule` |
| **Qualified namespace** | `ATL::CAtlComModule` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `CComCriticalSection` | `0x1489c1c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_CComCriticalSection_0x1489c1c/method.md) | No |
| `Init` | `0x1489c3c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_Init_0x1489c3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| CAtlComModule * | CAtlComModule | [doc](../../types/structs/CAtlComModule/CAtlComModule.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148db7d` | **PTRADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148db7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148db82` | **CALL** | `` | `(ram, 0x1489c1c, 8), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x148db82` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148db89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001f, 4), (const, 0x28, 4)` | Store value to memory address |
| 5 | `0x148db89` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148db89` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148db8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x148db8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000023, 4), (const, 0x100...` | Store value to memory address |
| 9 | `0x148db8f` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148db8f` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148db96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x148db96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000027, 4), (const, 0x100...` | Store value to memory address |
| 13 | `0x148db96` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148db96` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x148db9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x148db9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4), (const, 0x100...` | Store value to memory address |
| 17 | `0x148db9d` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148db9d` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148dba4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489c3c, 8), (unique, 0x6600, 4)` | Direct function call |
| 20 | `0x148dba4` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x148dba9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x148dbab` | **CBRANCH** | `` | `(ram, 0x148dbb4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x148dbad` | **COPY** | `(ram, 0x10014840, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x148dbb4` | **MULTIEQUAL** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (ram, 0x10014840, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x148dbb5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148dbb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x148dbb8` | **COPY** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |