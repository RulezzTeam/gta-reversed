# P-code Listing: `_InternalQueryInterface`

> **Function:** `_InternalQueryInterface` | **Entry:** `0x1489fbc` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAccessibleProxy` |
| **Qualified namespace** | `ATL::CAccessibleProxy` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_GetEntries` | `0x148a13c` | ATL::CAccessibleProxy | [method.md](../ATL_CAccessibleProxy_GetEntries_0x148a13c/method.md) | No |
| `FUN_01489fec` | `0x1489fec` | — | [method.md](../FUN_01489fec_0x1489fec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CAccessibleProxy * | CAccessibleProxy | [doc](../../types/structs/CAccessibleProxy/CAccessibleProxy.md) |
| _GUID * | _GUID | [doc](../../types/structs/GUID/GUID.md) |
| void * * | void | — |
| _ATL_INTMAP_ENTRY * | _ATL_INTMAP_ENTRY | [doc](../../types/structs/ATL_INTMAP_ENTRY/ATL_INTMAP_ENTRY.md) |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489fcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a13c, 8)` | Direct function call |
| 1 | `0x1489fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1489fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1489fd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489fec, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 4 | `0x1489fdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |