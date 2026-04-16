# P-code Listing: `FUN_006a04e0`

> **Function:** `FUN_006a04e0` | **Entry:** `0x6a04e0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c20e0` | `0x6c20e0` | — | [method.md](../FUN_006c20e0_0x6c20e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a04e3` | **CALL** | `` | `(ram, 0x6c20e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6a04e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x3f000000...` | Store value to memory address |
| | | | | | |
| 2 | `0x6a04f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |