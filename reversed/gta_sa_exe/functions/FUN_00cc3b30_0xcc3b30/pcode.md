# P-code Listing: `FUN_00cc3b30`

> **Function:** `FUN_00cc3b30` | **Entry:** `0xcc3b30` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3b36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc3b3a` | **CBRANCH** | `` | `(ram, 0xcc3b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3b3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc3b40` | **CBRANCH** | `` | `(ram, 0xcc3b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3b42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcc3b44` | **BRANCH** | `` | `(ram, 0xcc3c1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xcc3b49` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xcc3b50` | **BRANCH** | `` | `(ram, 0xcc3b5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0xcc3b52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xcc3b55` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0xcc3b5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0xcc3b61` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 12 | `0xcc3b61` | **CBRANCH** | `` | `(ram, 0xcc3c1a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc3b6a` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 14 | `0xcc3b6a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc3b6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0xcc3b79` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 17 | `0xcc3b79` | **CBRANCH** | `` | `(ram, 0xcc3b8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcc3b82` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 19 | `0xcc3b82` | **CBRANCH** | `` | `(ram, 0xcc3b8e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcc3b88` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 21 | `0xcc3b8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0xcc3b95` | **INT_LESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x32, 1)` | Unsigned integer less-than (<) |
| 23 | `0xcc3b95` | **CBRANCH** | `` | `(ram, 0xcc3bac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0xcc3b9e` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (stack, 0xfffffffffffffff7, 1)` | Unsigned integer less-than (<) |
| 25 | `0xcc3b9e` | **CBRANCH** | `` | `(ram, 0xcc3bac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0xcc3ba4` | **INT_SUB** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x32, 1)` | Integer subtraction |
| | | | | | |
| 27 | `0xcc3baa` | **BRANCH** | `` | `(ram, 0xcc3c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0xcc3bb3` | **INT_LESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x41, 1)` | Unsigned integer less-than (<) |
| 29 | `0xcc3bb3` | **CBRANCH** | `` | `(ram, 0xcc3bca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0xcc3bbc` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x48, 1), (stack, 0xfffffffffffffff7, 1)` | Unsigned integer less-than (<) |
| 31 | `0xcc3bbc` | **CBRANCH** | `` | `(ram, 0xcc3bca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0xcc3bc2` | **INT_SUB** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x39, 1)` | Integer subtraction |
| | | | | | |
| 33 | `0xcc3bc8` | **BRANCH** | `` | `(ram, 0xcc3c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0xcc3bd1` | **INT_LESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4a, 1)` | Unsigned integer less-than (<) |
| 35 | `0xcc3bd1` | **CBRANCH** | `` | `(ram, 0xcc3be8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xcc3bda` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x4e, 1), (stack, 0xfffffffffffffff7, 1)` | Unsigned integer less-than (<) |
| 37 | `0xcc3bda` | **CBRANCH** | `` | `(ram, 0xcc3be8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0xcc3be0` | **INT_SUB** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3a, 1)` | Integer subtraction |
| | | | | | |
| 39 | `0xcc3be6` | **BRANCH** | `` | `(ram, 0xcc3c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0xcc3bef` | **INT_LESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x50, 1)` | Unsigned integer less-than (<) |
| 41 | `0xcc3bef` | **CBRANCH** | `` | `(ram, 0xcc3c06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0xcc3bf8` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x5a, 1), (stack, 0xfffffffffffffff7, 1)` | Unsigned integer less-than (<) |
| 43 | `0xcc3bf8` | **CBRANCH** | `` | `(ram, 0xcc3c06, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0xcc3bfe` | **INT_SUB** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3b, 1)` | Integer subtraction |
| | | | | | |
| 45 | `0xcc3c04` | **BRANCH** | `` | `(ram, 0xcc3c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0xcc3c0d` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 47 | `0xcc3c0d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0xcc3c13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 49 | `0xcc3c1a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0xcc3c1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0xcc3c1f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0xcc3c22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0xcc3c22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |