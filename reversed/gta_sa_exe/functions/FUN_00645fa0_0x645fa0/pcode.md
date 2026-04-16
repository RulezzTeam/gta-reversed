# P-code Listing: `FUN_00645fa0`

> **Function:** `FUN_00645fa0` | **Entry:** `0x645fa0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645fa0` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x645fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x645fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x645faf` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x645fb6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x163, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x645fbc` | **BRANCH** | `` | `(ram, 0x645fd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x645fbe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x165, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x645fc4` | **BRANCH** | `` | `(ram, 0x645fd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x645fc6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x164, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x645fcc` | **BRANCH** | `` | `(ram, 0x645fd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x645fce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x166, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x645fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x645ff3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 13 | `0x645ffc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x645ffe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |