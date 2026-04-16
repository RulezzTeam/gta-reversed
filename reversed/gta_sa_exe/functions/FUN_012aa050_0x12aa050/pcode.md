# P-code Listing: `FUN_012aa050`

> **Function:** `FUN_012aa050` | **Entry:** `0x12aa050` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a7500` | `0x12a7500` | — | [method.md](../FUN_012a7500_0x12a7500/method.md) | No |
| `FUN_012a6af0` | `0x12a6af0` | — | [method.md](../FUN_012a6af0_0x12a6af0/method.md) | No |
| `FUN_012aa010` | `0x12aa010` | — | [method.md](../FUN_012aa010_0x12aa010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12aa05d` | **CBRANCH** | `` | `(ram, 0x12aa06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12aa05f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x12aa063` | **CBRANCH** | `` | `(ram, 0x12aa06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12aa068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 5 | `0x12aa068` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x12aa06b` | **CBRANCH** | `` | `(ram, 0x12aa074, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12aa06d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12aa06f` | **BRANCH** | `` | `(ram, 0x12aa108, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x12aa084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x12aa086` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x12aa08a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 12 | `0x12aa093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x12aa098` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | Signed integer less-than (<) |
| 14 | `0x12aa098` | **CBRANCH** | `` | `(ram, 0x12aa09e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 15 | `0x12aa098` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 16 | `0x12aa098` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x12aa09a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12aa09c` | **BRANCH** | `` | `(ram, 0x12aa108, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x12aa0a4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x12aa0a9` | **CALL** | `` | `(ram, 0x12a7500, 8)` | Direct function call |
| | | | | | |
| 21 | `0x12aa0ae` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12aa0b5` | **BRANCH** | `` | `(ram, 0x12aa0c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x12aa0ba` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x12aa0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x12aa0c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x12aa0c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 27 | `0x12aa0c8` | **CBRANCH** | `` | `(ram, 0x12aa106, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12aa0cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6af0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x12aa0d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x12aa0db` | **CBRANCH** | `` | `(ram, 0x12aa0e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x12aa0e6` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x12aa0ec` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000077, 4)` | Integer addition |
| 33 | `0x12aa0ec` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x12aa0ec` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x12aa0f4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12aa010, 8), (unique, 0x7400, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 36 | `0x12aa0fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x12aa0fe` | **CBRANCH** | `` | `(ram, 0x12aa104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x12aa106` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x12aa108` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12aa108` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x12aa108` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x12aa10b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x12aa10b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x12aa10b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |