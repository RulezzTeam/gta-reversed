# P-code Listing: `FUN_00464f50`

> **Function:** `FUN_00464f50` | **Entry:** `0x464f50` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x464f61` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x464f68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x464f6d` | **CBRANCH** | `` | `(ram, 0x464fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x464f6f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x464f75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x464f78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x464f7d` | **CBRANCH** | `` | `(ram, 0x464fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x464f7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x464f85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x464f88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x464f8d` | **CBRANCH** | `` | `(ram, 0x464fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x464f8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x464f95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x464f98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x464f9d` | **CBRANCH** | `` | `(ram, 0x464fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x464f9f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x464fa5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x464fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x464fad` | **CBRANCH** | `` | `(ram, 0x464fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x464faf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x464fb5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |