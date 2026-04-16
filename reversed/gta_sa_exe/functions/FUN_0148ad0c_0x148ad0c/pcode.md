# P-code Listing: `FUN_0148ad0c`

> **Function:** `FUN_0148ad0c` | **Entry:** `0x148ad0c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014898cc` | `0x14898cc` | — | [method.md](../FUN_014898cc_0x14898cc/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ad19` | **CALL** | `` | `(ram, 0x14898cc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148ad24` | **CALL** | `` | `(ram, 0x14898cc, 8)` | Direct function call |
| | | | | | |
| 2 | `0x148ad2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |