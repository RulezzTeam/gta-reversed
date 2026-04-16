# P-code Listing: `FUN_01244700`

> **Function:** `FUN_01244700` | **Entry:** `0x1244700` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01245730` | `0x1245730` | — | [method.md](../FUN_01245730_0x1245730/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1244707` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1245730, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1244710` | **CALL** | `` | `(ram, 0x113f1c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1244719` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |