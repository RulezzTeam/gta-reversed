# P-code Listing: `FUN_01489bac`

> **Function:** `FUN_01489bac` | **Entry:** `0x1489bac` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `CComCriticalSection` | `0x1489c1c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_CComCriticalSection_0x1489c1c/method.md) | No |
| `Init` | `0x1489c3c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_Init_0x1489c3c/method.md) | No |
| `FUN_01489bec` | `0x1489bec` | — | [method.md](../FUN_01489bec_0x1489bec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| CComCriticalSection * | CComCriticalSection | [doc](../../types/structs/CComCriticalSection/CComCriticalSection.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489bb8` | **CALL** | `` | `(ram, 0x1489c1c, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1489bc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489c3c, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1489bc8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x1489bcc` | **CBRANCH** | `` | `(ram, 0x1489bd7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1489bd2` | **CALL** | `` | `(ram, 0x1489bec, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1489bd7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1489bdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |