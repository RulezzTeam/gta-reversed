# P-code Listing: `FUN_00506e10`

> **Function:** `FUN_00506e10` | **Entry:** `0x506e10` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9540` | `0x4d9540` | — | [method.md](../FUN_004d9540_0x4d9540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x506e10` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x506e1f` | **INT2FLOAT** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2 | `0x506e23` | **FLOAT_MULT** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000011, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x506e2c` | **CALL** | `` | `(ram, 0x4d9540, 8), (unique, 0x1000000d, 4)` | Direct function call |
| | | | | | |
| 4 | `0x506e31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |