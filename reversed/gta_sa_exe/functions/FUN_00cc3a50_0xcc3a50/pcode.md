# P-code Listing: `FUN_00cc3a50`

> **Function:** `FUN_00cc3a50` | **Entry:** `0xcc3a50` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3a56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc3a5a` | **CBRANCH** | `` | `(ram, 0xcc3a62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3a5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc3a60` | **CBRANCH** | `` | `(ram, 0xcc3a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3a62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcc3a64` | **BRANCH** | `` | `(ram, 0xcc3b22, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xcc3a69` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xcc3a70` | **BRANCH** | `` | `(ram, 0xcc3a7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0xcc3a72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xcc3a75` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0xcc3a7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0xcc3a81` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 12 | `0xcc3a81` | **CBRANCH** | `` | `(ram, 0xcc3b1d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc3a8a` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 14 | `0xcc3a8a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc3a8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0xcc3aa1` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 17 | `0xcc3aa1` | **CBRANCH** | `` | `(ram, 0xcc3aaf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcc3aa7` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer addition |
| | | | | | |
| 19 | `0xcc3aad` | **BRANCH** | `` | `(ram, 0xcc3b0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0xcc3ab6` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 21 | `0xcc3ab6` | **CBRANCH** | `` | `(ram, 0xcc3acd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcc3abf` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0xf, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 23 | `0xcc3abf` | **CBRANCH** | `` | `(ram, 0xcc3acd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0xcc3ac5` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer addition |
| | | | | | |
| 25 | `0xcc3acb` | **BRANCH** | `` | `(ram, 0xcc3b0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0xcc3ad4` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| 27 | `0xcc3ad4` | **CBRANCH** | `` | `(ram, 0xcc3aeb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xcc3add` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x14, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 29 | `0xcc3add` | **CBRANCH** | `` | `(ram, 0xcc3aeb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0xcc3ae3` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer addition |
| | | | | | |
| 31 | `0xcc3ae9` | **BRANCH** | `` | `(ram, 0xcc3b0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0xcc3af2` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 33 | `0xcc3af2` | **CBRANCH** | `` | `(ram, 0xcc3b09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0xcc3afb` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x1f, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 35 | `0xcc3afb` | **CBRANCH** | `` | `(ram, 0xcc3b09, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xcc3b01` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer addition |
| | | | | | |
| 37 | `0xcc3b07` | **BRANCH** | `` | `(ram, 0xcc3b0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0xcc3b10` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 39 | `0xcc3b10` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xcc3b16` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 41 | `0xcc3b1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0xcc3b22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0xcc3b22` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0xcc3b25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0xcc3b25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |