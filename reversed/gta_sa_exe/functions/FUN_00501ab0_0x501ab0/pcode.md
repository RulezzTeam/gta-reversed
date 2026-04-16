# P-code Listing: `FUN_00501ab0`

> **Function:** `FUN_00501ab0` | **Entry:** `0x501ab0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004faa80` | `0x4faa80` | — | [method.md](../FUN_004faa80_0x4faa80/method.md) | No |
| `FUN_004fa7c0` | `0x4fa7c0` | — | [method.md](../FUN_004fa7c0_0x4fa7c0/method.md) | No |
| `FUN_00500dc0` | `0x500dc0` | — | [method.md](../FUN_00500dc0_0x500dc0/method.md) | No |
| `FUN_00500f50` | `0x500f50` | — | [method.md](../FUN_00500f50_0x500f50/method.md) | No |
| `FUN_004f92c0` | `0x4f92c0` | — | [method.md](../FUN_004f92c0_0x4f92c0/method.md) | No |
| `FUN_005002c0` | `0x5002c0` | — | [method.md](../FUN_005002c0_0x5002c0/method.md) | No |
| `FUN_004f8b00` | `0x4f8b00` | — | [method.md](../FUN_004f8b00_0x4f8b00/method.md) | No |
| `FUN_004f8f10` | `0x4f8f10` | — | [method.md](../FUN_004f8f10_0x4f8f10/method.md) | No |
| `FUN_004f8940` | `0x4f8940` | — | [method.md](../FUN_004f8940_0x4f8940/method.md) | No |
| `FUN_00501270` | `0x501270` | — | [method.md](../FUN_00501270_0x501270/method.md) | No |
| `FUN_004fae20` | `0x4fae20` | — | [method.md](../FUN_004fae20_0x4fae20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501ab6` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x501ab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x501ab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x501ab9` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x501ab9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x501ab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x501ad6` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 7 | `0x501ae0` | **CALL** | `` | `(ram, 0x4faa80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x501ae7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x501aed` | **CALL** | `` | `(ram, 0x4fa7c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x501af4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x501b00` | **CALL** | `` | `(ram, 0x500dc0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x501b07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x501b0d` | **CALL** | `` | `(ram, 0x500f50, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x501b15` | **CALL** | `` | `(ram, 0x4f92c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x501b1d` | **CALL** | `` | `(ram, 0x5002c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x501b24` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x501b2a` | **CALL** | `` | `(ram, 0x4f8b00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 18 | `0x501b32` | **CALL** | `` | `(ram, 0x4f8f10, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x501b3a` | **CALL** | `` | `(ram, 0x4f8940, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x501b42` | **CALL** | `` | `(ram, 0x5002c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 21 | `0x501b50` | **CALL** | `` | `(ram, 0x501270, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x501b58` | **CALL** | `` | `(ram, 0x4f92c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x501b5d` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x501b5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x501b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x501b60` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 27 | `0x501b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x501b60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x501b63` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x501b65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x501b67` | **CBRANCH** | `` | `(ram, 0x501b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x501b6c` | **CALL** | `` | `(ram, 0x4fae20, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 33 | `0x501b73` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x501b79` | **CALL** | `` | `(ram, 0x4f8b00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 35 | `0x501b81` | **CALL** | `` | `(ram, 0x4f92c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 36 | `0x501b88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |