# P-code Listing: `FUN_007457c0`

> **Function:** `FUN_007457c0` | **Entry:** `0x7457c0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2c, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7457ca` | **CALLOTHER** | `(unique, 0x10000018, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x7457ca` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 2 | `0x7457ca` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 3 | `0x7457ca` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7457ca` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7457d1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Unsigned integer less-than (<) |
| 6 | `0x7457d1` | **CBRANCH** | `` | `(ram, 0x7457df, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7457d8` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x7457d8` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7457d8` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 10 | `0x7457d8` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7457dd` | **BRANCH** | `` | `(ram, 0x7457e4, 1)` | Unconditional jump to target address |
| 12 | `0x7457dd` | **COPY** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7457e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7457e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7457e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000014, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7457eb` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 17 | `0x7457eb` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |