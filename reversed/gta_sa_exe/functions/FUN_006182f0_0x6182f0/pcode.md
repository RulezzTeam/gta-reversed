# P-code Listing: `FUN_006182f0`

> **Function:** `FUN_006182f0` | **Entry:** `0x6182f0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_006339b0` | `0x6339b0` | — | [method.md](../FUN_006339b0_0x6339b0/method.md) | No |
| `FUN_00633c40` | `0x633c40` | — | [method.md](../FUN_00633c40_0x633c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6182ff` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 1 | `0x618308` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2 | `0x61830c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6339b0, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x618311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x618313` | **CBRANCH** | `` | `(ram, 0x618321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61831c` | **CALL** | `` | `(ram, 0x633c40, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x618321` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |