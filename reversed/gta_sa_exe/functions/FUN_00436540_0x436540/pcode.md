# P-code Listing: `FUN_00436540`

> **Function:** `FUN_00436540` | **Entry:** `0x436540` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `0x422590` | — | [method.md](../thunk_FUN_01567ad0_0x422590/method.md) | No |
| `FUN_00401284` | `0x401284` | — | [method.md](../FUN_00401284_0x401284/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43654a` | **CALL** | `` | `(ram, 0x422590, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x436550` | **CALL** | `` | `(ram, 0x401284, 8)` | Direct function call |
| 2 | `0x436550` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |