# P-code Listing: `_ATL_COM_MODULE70`

> **Function:** `_ATL_COM_MODULE70` | **Entry:** `0x148ba5c` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `_ATL_COM_MODULE70` |
| **Qualified namespace** | `ATL::_ATL_COM_MODULE70` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `CComCriticalSection` | `0x1489c1c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_CComCriticalSection_0x1489c1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _ATL_COM_MODULE70 * | _ATL_COM_MODULE70 | [doc](../../types/structs/ATL_COM_MODULE70/ATL_COM_MODULE70.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ba66` | **PTRADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148ba66` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148ba69` | **CALL** | `` | `(ram, 0x1489c1c, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x148ba6e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148ba74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |