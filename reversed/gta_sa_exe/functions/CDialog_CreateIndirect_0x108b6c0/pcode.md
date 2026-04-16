# P-code Listing: `CreateIndirect`

> **Function:** `CreateIndirect` | **Entry:** `0x108b6c0` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CDialog` |
| **Qualified namespace** | `CDialog` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108b590` | `0x108b590` | — | [method.md](../FUN_0108b590_0x108b590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| DLGTEMPLATE * | DLGTEMPLATE | [doc](../../types/structs/DLGTEMPLATE/DLGTEMPLATE.md) |
| CWnd * | CWnd | [doc](../../types/structs/CWnd/CWnd.md) |
| CDialog * | CDialog | [doc](../../types/structs/CDialog/CDialog.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b6d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108b590, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 1 | `0x108b6e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |