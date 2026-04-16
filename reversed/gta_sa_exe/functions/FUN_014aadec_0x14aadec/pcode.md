# P-code Listing: `FUN_014aadec`

> **Function:** `FUN_014aadec` | **Entry:** `0x14aadec` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `0x14aad8c` | — | [method.md](../FID_conflict_dtor_logic_error_0x14aad8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aadf6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x41857c, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x14aadff` | **CALL** | `` | `(ram, 0x14aad8c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x14aae07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |