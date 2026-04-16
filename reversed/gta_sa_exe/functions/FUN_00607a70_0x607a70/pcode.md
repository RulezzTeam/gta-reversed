# P-code Listing: `FUN_00607a70`

> **Function:** `FUN_00607a70` | **Entry:** `0x607a70` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_006043a0` | `0x6043a0` | — | [method.md](../FUN_006043a0_0x6043a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607a75` | **CALL** | `` | `(ram, 0x4684f0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x607a75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x607a7c` | **CALL** | `` | `(ram, 0x6043a0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| | | | | | |
| 3 | `0x607a81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |