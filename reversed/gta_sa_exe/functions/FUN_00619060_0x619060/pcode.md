# P-code Listing: `FUN_00619060`

> **Function:** `FUN_00619060` | **Entry:** `0x619060` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d0e90` | `0x5d0e90` | — | [method.md](../FUN_005d0e90_0x5d0e90/method.md) | No |
| `FUN_00744fb0` | `0x744fb0` | — | [method.md](../FUN_00744fb0_0x744fb0/method.md) | No |
| `FUN_00618f50` | `0x618f50` | — | [method.md](../FUN_00618f50_0x618f50/method.md) | No |
| `FUN_005d13e0` | `0x5d13e0` | — | [method.md](../FUN_005d13e0_0x5d13e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619060` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x619066` | **CALL** | `` | `(ram, 0x5d0e90, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x619066` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x61906b` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x619075` | **CALL** | `` | `(ram, 0x744fb0, 8)` | Direct function call |
| 5 | `0x619075` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x61907a` | **CALL** | `` | `(ram, 0x618f50, 8)` | Direct function call |
| 7 | `0x61907a` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x619081` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d13e0, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x619081` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x619089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x61908e` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 12 | `0x619090` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x619093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 14 | `0x619093` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |