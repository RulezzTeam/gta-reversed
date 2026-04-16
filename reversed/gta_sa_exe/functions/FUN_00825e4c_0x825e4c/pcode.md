# P-code Listing: `FUN_00825e4c`

> **Function:** `FUN_00825e4c` | **Entry:** `0x825e4c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008322d0` | `0x8322d0` | — | [method.md](../FUN_008322d0_0x8322d0/method.md) | No |
| `__cintrindisp1` | `0x8312fe` | — | [method.md](../cintrindisp1_0x8312fe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825e4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x825e53` | **CBRANCH** | `` | `(ram, 0x825e91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x825e61` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x825e66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x825e74` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 5 | `0x825e78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x825e7c` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 7 | `0x825e80` | **CBRANCH** | `` | `(ram, 0x825e91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x825e82` | **CALL** | `` | `(ram, 0x8322d0, 8)` | Direct function call |
| 9 | `0x825e82` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x825e82` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x825e82` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 12 | `0x825e82` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x825e82` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x825e96` | **CALL** | `` | `(ram, 0x8312fe, 8)` | Direct function call |
| 15 | `0x825e96` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x825e96` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x825e96` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 18 | `0x825e96` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x825e96` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |