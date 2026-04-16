# P-code Listing: `FUN_004e69f0`

> **Function:** `FUN_004e69f0` | **Entry:** `0x4e69f0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00504f80` | `0x504f80` | — | [method.md](../FUN_00504f80_0x504f80/method.md) | No |
| `FUN_00503b20` | `0x503b20` | — | [method.md](../FUN_00503b20_0x503b20/method.md) | No |
| `FUN_00503690` | `0x503690` | — | [method.md](../FUN_00503690_0x503690/method.md) | No |
| `FUN_00503910` | `0x503910` | — | [method.md](../FUN_00503910_0x503910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e69f0` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1 | `0x4e69f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e69f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e69f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4e69f9` | **CBRANCH** | `` | `(ram, 0x4e6a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e69fb` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 6 | `0x4e69fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e69fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e6a01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4e6a03` | **CBRANCH** | `` | `(ram, 0x4e6a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e6a05` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 11 | `0x4e6a05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e6a05` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4e6a05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e6a0c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x4e6a10` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 16 | `0x4e6a10` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 17 | `0x4e6a10` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e6a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4e6a19` | **CBRANCH** | `` | `(ram, 0x4e6a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e6a31` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 21 | `0x4e6a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4e6a3d` | **CALL** | `` | `(ram, 0x504f80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 23 | `0x4e6a44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x4e6a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x4e6a4c` | **CALL** | `` | `(ram, 0x503b20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 26 | `0x4e6a53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x4e6a58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x4e6a5b` | **CALL** | `` | `(ram, 0x503690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 29 | `0x4e6a62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x4e6a67` | **CALL** | `` | `(ram, 0x503910, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 31 | `0x4e6a6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |