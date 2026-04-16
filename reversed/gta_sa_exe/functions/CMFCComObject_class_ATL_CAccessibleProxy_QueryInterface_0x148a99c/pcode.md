# P-code Listing: `QueryInterface`

> **Function:** `QueryInterface` | **Entry:** `0x148a99c` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CMFCComObject<class_ATL::CAccessibleProxy>` |
| **Qualified namespace** | `CMFCComObject<class_ATL::CAccessibleProxy>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_InternalQueryInterface` | `0x148a9bc` | ATL::CAccessibleProxy | [method.md](../ATL_CAccessibleProxy_InternalQueryInterface_0x148a9bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _GUID * | _GUID | [doc](../../types/structs/GUID/GUID.md) |
| void * * | void | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a9aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a9bc, 8), (unique, 0x10000020, 4), (unique, 0x...` | Direct function call |
| 1 | `0x148a9aa` | **CAST** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2 | `0x148a9aa` | **CAST** | `(unique, 0x10000024, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148a9b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |