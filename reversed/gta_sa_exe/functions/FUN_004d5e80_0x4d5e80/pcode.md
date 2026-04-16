# P-code Listing: `FUN_004d5e80`

> **Function:** `FUN_004d5e80` | **Entry:** `0x4d5e80` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005a8390` | `0x5a8390` | — | [method.md](../FUN_005a8390_0x5a8390/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_005a8270` | `0x5a8270` | — | [method.md](../FUN_005a8270_0x5a8270/method.md) | No |
| `FUN_00532350` | `0x532350` | — | [method.md](../FUN_00532350_0x532350/method.md) | No |
| `FUN_005b13f0` | `0x5b13f0` | — | [method.md](../FUN_005b13f0_0x5b13f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5e83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4d5e83` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4d5e8b` | **CALL** | `` | `(ram, 0x5a8390, 8), (register, 0x0, 4)` | Direct function call |
| 3 | `0x4d5e8b` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4d5e94` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1, 4), (const, 0x1c, 4)` | Direct function call |
| 5 | `0x4d5e94` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4d5e9b` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x4d5e9b` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4d5ea3` | **CALL** | `` | `(ram, 0x5a8270, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x4d5ea3` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x4d5eae` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0xb5f848, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x4d5eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4d5eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d5eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4d5eb7` | **CBRANCH** | `` | `(ram, 0x4d5ec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d5ebe` | **CALL** | `` | `(ram, 0x532350, 8), (unique, 0x10000060, 4)` | Direct function call |
| 16 | `0x4d5ebe` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d5ebe` | **COPY** | `(unique, 0x10000060, 4)` | `(const, 0x85eeb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d5ec3` | **CALL** | `` | `(ram, 0x5b13f0, 8)` | Direct function call |
| 19 | `0x4d5ec3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x4d5ec3` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d5ec3` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| 22 | `0x4d5ec3` | **MULTIEQUAL** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (ram, 0xb5f848, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |