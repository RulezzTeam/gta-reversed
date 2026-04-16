# P-code Listing: `FUN_005a8120`

> **Function:** `FUN_005a8120` | **Entry:** `0x5a8120` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7fb0` | `0x5a7fb0` | — | [method.md](../FUN_005a7fb0_0x5a7fb0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8123` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7fb0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5a812f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x1000008f, 4)` | Direct function call |
| 2 | `0x5a812f` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x85a508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5a813b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x10000093, 4)` | Direct function call |
| 4 | `0x5a813b` | **COPY** | `(unique, 0x10000093, 4)` | `(const, 0x86720c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5a8143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5a8148` | **CBRANCH** | `` | `(ram, 0x5a816b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a814c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5a8153` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x18, 4), (const, 0x12, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5a8158` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5a815f` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 11 | `0x5a816a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x5a816b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5a8171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5a8174` | **CBRANCH** | `` | `(ram, 0x5a8191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5a8179` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4), (const, 0x12, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5a817e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5a8185` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 18 | `0x5a8190` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5a8192` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5a8197` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5a819e` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 22 | `0x5a81a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |