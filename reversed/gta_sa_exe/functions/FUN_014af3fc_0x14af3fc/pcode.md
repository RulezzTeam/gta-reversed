# P-code Listing: `FUN_014af3fc`

> **Function:** `FUN_014af3fc` | **Entry:** `0x14af3fc` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b03bc` | `0x14b03bc` | — | [method.md](../FUN_014b03bc_0x14b03bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14af407` | **INT_REM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 1 | `0x14af40d` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x14af415` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x14af418` | **CBRANCH** | `` | `(ram, 0x14af420, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14af41d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14af420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x14af423` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x14af42e` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 8 | `0x14af431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x14af433` | **CBRANCH** | `` | `(ram, 0x14af445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14af43a` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer division |
| | | | | | |
| 11 | `0x14af43d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x14af443` | **BRANCH** | `` | `(ram, 0x14af450, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x14af44a` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer division |
| | | | | | |
| 14 | `0x14af450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14af453` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x14af45a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x14af45f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x14af461` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x14af46a` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x14af470` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x14af472` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 22 | `0x14af472` | **CBRANCH** | `` | `(ram, 0x14af47b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14af474` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14af479` | **BRANCH** | `` | `(ram, 0x14af4c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x14af487` | **CALL** | `` | `(ram, 0x14b03bc, 8), (stack, 0xc, 4), (stack, 0x4, 4), (s...` | Direct function call |
| | | | | | |
| 26 | `0x14af492` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 27 | `0x14af498` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14af49f` | **BRANCH** | `` | `(ram, 0x14af4aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x14af4a4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x14af4aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x14af4ad` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x14af4b0` | **CBRANCH** | `` | `(ram, 0x14af4bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14af4b5` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 34 | `0x14af4b5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14af4b8` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x14af4bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 37 | `0x14af4bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14af4c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x14af4c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |