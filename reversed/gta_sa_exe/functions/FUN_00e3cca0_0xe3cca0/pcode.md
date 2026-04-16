# P-code Listing: `FUN_00e3cca0`

> **Function:** `FUN_00e3cca0` | **Entry:** `0xe3cca0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3cca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xe3ccad` | **CBRANCH** | `` | `(ram, 0xe3ccb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xe3ccaf` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xe3ccb1` | **BRANCH** | `` | `(ram, 0xe3cda9, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xe3ccb6` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xe3ccbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0xe3ccc2` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0xe3ccc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0xe3ccc2` | **CALLIND** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 9 | `0xe3ccc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| 10 | `0xe3ccc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xe3ccc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0xe3cccc` | **CBRANCH** | `` | `(ram, 0xe3ccd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xe3ccce` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xe3ccd0` | **BRANCH** | `` | `(ram, 0xe3cda9, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0xe3ccd8` | **LOAD** | `(unique, 0x10000100, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0xe3ccd8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0xe3ccdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 18 | `0xe3ccdd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 19 | `0xe3cce2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0xe3cce6` | **CBRANCH** | `` | `(ram, 0xe3cda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0xe3ccf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0xe3cd05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 23 | `0xe3cd16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0xe3cd1a` | **CBRANCH** | `` | `(ram, 0xe3cda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0xe3cd23` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0xe3cd23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xe3cd28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 28 | `0xe3cd28` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 29 | `0xe3cd32` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0xe3cd32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0xe3cd32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0xe3cd3b` | **LOAD** | `(unique, 0x1000010c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0xe3cd3b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xe3cd3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 35 | `0xe3cd3d` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 36 | `0xe3cd4b` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 37 | `0xe3cd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0xe3cd63` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0xe3cd63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0xe3cd63` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 41 | `0xe3cd63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0xe3cd72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 43 | `0xe3cd7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0xe3cd8c` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 45 | `0xe3cd9e` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 46 | `0xe3cda9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0xe3cdac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |