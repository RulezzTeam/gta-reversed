# P-code Listing: `CreateIndirect`

> **Function:** `CreateIndirect` | **Entry:** `0x14abb5c` | **Total ops:** 2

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
| `FUN_014aba5c` | `0x14aba5c` | — | [method.md](../FUN_014aba5c_0x14aba5c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CDialog * | CDialog | [doc](../../types/structs/CDialog/CDialog.md) |
| DLGTEMPLATE * | DLGTEMPLATE | [doc](../../types/structs/DLGTEMPLATE/DLGTEMPLATE.md) |
| CWnd * | CWnd | [doc](../../types/structs/CWnd/CWnd.md) |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14abb74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aba5c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 1 | `0x14abb7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |