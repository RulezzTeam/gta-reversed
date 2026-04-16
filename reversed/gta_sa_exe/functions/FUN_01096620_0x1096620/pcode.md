# P-code Listing: `FUN_01096620`

> **Function:** `FUN_01096620` | **Entry:** `0x1096620` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01096640` | `0x1096640` | — | [method.md](../FUN_01096640_0x1096640/method.md) | No |
| `FUN_010964f0` | `0x10964f0` | — | [method.md](../FUN_010964f0_0x10964f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1096627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1096640, 8), (stack, 0x4, 1)` | Direct function call |
| | | | | | |
| 1 | `0x1096630` | **CALL** | `` | `(ram, 0x10964f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1096639` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |