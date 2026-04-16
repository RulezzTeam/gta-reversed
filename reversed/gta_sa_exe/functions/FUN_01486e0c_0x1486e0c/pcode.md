# P-code Listing: `FUN_01486e0c`

> **Function:** `FUN_01486e0c` | **Entry:** `0x1486e0c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CRegKey * | CRegKey | [doc](../../types/structs/CRegKey/CRegKey.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486e16` | **CALL** | `` | `(ram, 0x1486ebc, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1486e1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |