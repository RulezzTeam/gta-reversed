# P-code Listing: `FUN_00661290`

> **Function:** `FUN_00661290` | **Entry:** `0x661290` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006182b0` | `0x6182b0` | — | [method.md](../FUN_006182b0_0x6182b0/method.md) | No |
| `FUN_006182f0` | `0x6182f0` | — | [method.md](../FUN_006182f0_0x6182f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66129d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6182b0, 8), (const, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6612a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6612a4` | **CBRANCH** | `` | `(ram, 0x6612b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6612b3` | **CALL** | `` | `(ram, 0x6182f0, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 4 | `0x6612b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |