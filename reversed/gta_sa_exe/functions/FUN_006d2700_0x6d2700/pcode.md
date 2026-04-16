# P-code Listing: `FUN_006d2700`

> **Function:** `FUN_006d2700` | **Entry:** `0x6d2700` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d271a` | `0x6d271a` | — | [method.md](../FUN_006d271a_0x6d271a/method.md) | No |
| `FUN_00401ea2` | `0x401ea2` | — | [method.md](../FUN_00401ea2_0x401ea2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d2707` | **CBRANCH** | `` | `(ram, 0x6d2736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d270e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6d2711` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d2711` | **CALL** | `` | `(ram, 0x6d271a, 8), (register, 0x18, 4)` | Direct function call |
| 5 | `0x6d2711` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 6 | `0x6d2715` | **CALL** | `` | `(ram, 0x401ea2, 8)` | Direct function call |
| 7 | `0x6d2715` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 8 | `0x6d2737` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |