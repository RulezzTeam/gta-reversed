# P-code Listing: `FUN_006f52d0`

> **Function:** `FUN_006f52d0` | **Entry:** `0x6f52d0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403751` | `0x403751` | — | [method.md](../FUN_00403751_0x403751/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f52d4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xb9, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x6f52d6` | **CBRANCH** | `` | `(ram, 0x6f52ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6f52da` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0x4, 1), (const, 0xd2, 1)` | Unsigned integer less-than (<) |
| 3 | `0x6f52da` | **CBRANCH** | `` | `(ram, 0x6f52ec, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6f52e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x403751, 8)` | Direct function call |
| 5 | `0x6f52e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x6f52ec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xbb14, 4)` | Integer addition |
| 7 | `0x6f52ec` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6f52f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |