# P-code Listing: `FUN_004d4130`

> **Function:** `FUN_004d4130` | **Entry:** `0x4d4130` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004cf980` | `0x4cf980` | — | [method.md](../FUN_004cf980_0x4cf980/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d4131` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d4133` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x63e7, 4)` | Integer addition |
| 2 | `0x4d4133` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4d4133` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4d4133` | **MULTIEQUAL** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (ram, 0xb5eb50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4d413a` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 6 | `0x4d413a` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d413a` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4d4142` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x4d4149` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 10 | `0x4d4149` | **CBRANCH** | `` | `(ram, 0x4d4133, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d4150` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d4154` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea2c, 4)` | Signed integer less-than (<) |
| 13 | `0x4d4154` | **CBRANCH** | `` | `(ram, 0x4d4175, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d4160` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d4160` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d4160` | **MULTIEQUAL** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (ram, 0xb5eb50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4d4162` | **CALL** | `` | `(ram, 0x4cf980, 8)` | Direct function call |
| 18 | `0x4d4162` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d4162` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4d416c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x4d4172` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb4ea2c, 4)` | Signed integer less-than (<) |
| 22 | `0x4d4172` | **CBRANCH** | `` | `(ram, 0x4d4160, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4d4175` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d4175` | **MULTIEQUAL** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (ram, 0xb5eb50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4d417c` | **CALL** | `` | `(ram, 0x8214bd, 8), (ram, 0xb5eb50, 4)` | Direct function call |
| 26 | `0x4d417c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x4d417c` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d417c` | **COPY** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4)` | Direct copy/assignment of a value |
| 29 | `0x4d417c` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d417c` | **COPY** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |