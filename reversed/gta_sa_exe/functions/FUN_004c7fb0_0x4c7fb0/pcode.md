# P-code Listing: `FUN_004c7fb0`

> **Function:** `FUN_004c7fb0` | **Entry:** `0x4c7fb0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c7f80` | `0x4c7f80` | — | [method.md](../FUN_004c7f80_0x4c7f80/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7fbb` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x4c7fc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7f80, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 2 | `0x4c7fcf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407180, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x4c7fdb` | **INT_LEFT** | `(unique, 0xa3100, 1)` | `(unique, 0x10000056, 1), (const, 0x2, 1)` | Left bit shift |
| 4 | `0x4c7fdb` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 5 | `0x4c7fdb` | **INT_AND** | `(unique, 0x10000056, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x4c7fe1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x4c7fe4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x4c7fea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7f80, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4c7ff2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 10 | `0x4c7ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4c7ffd` | **CBRANCH** | `` | `(ram, 0x4c8025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4c7fff` | **INT_MULT** | `(register, 0x4, 1)` | `(unique, 0x10000051, 1), (const, 0x4, 1)` | Integer multiplication |
| | | | | | |
| 13 | `0x4c8008` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 14 | `0x4c8008` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 15 | `0x4c8008` | **SUBPIECE** | `(unique, 0x10000051, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x4c800b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x4c800e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x4c8020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8)` | Direct function call |
| 19 | `0x4c8020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x4c8025` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4c8029` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |