# P-code Listing: `FUN_006ee080`

> **Function:** `FUN_006ee080` | **Entry:** `0x6ee080` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ecf00` | `0x6ecf00` | — | [method.md](../FUN_006ecf00_0x6ecf00/method.md) | No |
| `FUN_006e8ed0` | `0x6e8ed0` | — | [method.md](../FUN_006e8ed0_0x6e8ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d37f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6ee093` | **CBRANCH** | `` | `(ram, 0x6ee134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6ee09b` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x6ee0a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x6ee0a2` | **CBRANCH** | `` | `(ram, 0x6ee134, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6ee11c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 6 | `0x6ee123` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 7 | `0x6ee127` | **CALL** | `` | `(ram, 0x6ecf00, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 8 | `0x6ee127` | **INDIRECT** | `(ram, 0x8d37f4, 1)` | `(ram, 0x8d37f4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6ee133` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x6ee133` | **COPY** | `(ram, 0x8d37f4, 1)` | `(ram, 0x8d37f4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6ee1ac` | **CALL** | `` | `(ram, 0x6e8ed0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 12 | `0x6ee1ac` | **INDIRECT** | `(ram, 0x8d37f4, 1)` | `(ram, 0x8d37f4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x6ee22a` | **CALL** | `` | `(ram, 0x6e8ed0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 14 | `0x6ee22a` | **INDIRECT** | `(ram, 0x8d37f4, 1)` | `(ram, 0x8d37f4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6ee236` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x6ee236` | **COPY** | `(ram, 0x8d37f4, 1)` | `(ram, 0x8d37f4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |