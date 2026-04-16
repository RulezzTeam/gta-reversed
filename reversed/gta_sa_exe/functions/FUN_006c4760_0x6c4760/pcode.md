# P-code Listing: `FUN_006c4760`

> **Function:** `FUN_006c4760` | **Entry:** `0x6c4760` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4769` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x6c4774` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f99999a, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x6c477a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 3 | `0x6c477a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x6c4781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf00000...` | Store value to memory address |
| 5 | `0x6c4781` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6c4788` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x6c478f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xbf99999a, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x6c4795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 9 | `0x6c4795` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6c479c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf00000...` | Store value to memory address |
| 11 | `0x6c479c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6c47a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x6c47aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f99999a, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x6c47b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 15 | `0x6c47b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6c47b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf00000...` | Store value to memory address |
| 17 | `0x6c47b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6c47be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x6c47c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xbf99999a, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x6c47cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 21 | `0x6c47cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6c47d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf00000...` | Store value to memory address |
| 23 | `0x6c47d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6c47d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x6c47e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x6c47e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x6c47e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6c47e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6c47e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6c47ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |