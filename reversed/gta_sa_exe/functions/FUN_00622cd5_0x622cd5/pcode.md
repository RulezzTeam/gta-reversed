# P-code Listing: `FUN_00622cd5`

> **Function:** `FUN_00622cd5` | **Entry:** `0x622cd5` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622cdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x622ce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x622ce4` | **CBRANCH** | `` | `(ram, 0x622cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x622ce8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 4 | `0x622ced` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x622cef` | **CBRANCH** | `` | `(ram, 0x622cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x622cf2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x622cf2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x622cf7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x622cf7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x622cf8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x622d00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x622d10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 13 | `0x622d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x622d19` | **CBRANCH** | `` | `(ram, 0x622d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x622d1d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 16 | `0x622d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x622d24` | **CBRANCH** | `` | `(ram, 0x622cf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x622d26` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x622d2a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 20 | `0x622d2a` | **CBRANCH** | `` | `(ram, 0x622d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x622d2e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x622d32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |