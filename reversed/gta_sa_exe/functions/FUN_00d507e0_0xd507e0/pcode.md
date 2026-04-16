# P-code Listing: `FUN_00d507e0`

> **Function:** `FUN_00d507e0` | **Entry:** `0xd507e0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d51020` | `0xd51020` | — | [method.md](../FUN_00d51020_0xd51020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd507e0` | **INT_EQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0xd507e0` | **CBRANCH** | `` | `(ram, 0xd5082b, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 2 | `0xd507e0` | **BOOL_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x10000033, 1), (unique, 0x18a00, 1)` | Boolean AND |
| 3 | `0xd507e0` | **BOOL_NEGATE** | `(unique, 0x10000033, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4 | `0xd50811` | **CALL** | `` | `(ram, 0xd51020, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 5 | `0xd50825` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0xd5085a` | **CALL** | `` | `(ram, 0xd51020, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 7 | `0xd5086e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |