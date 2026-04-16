# P-code Listing: `FUN_01093260`

> **Function:** `FUN_01093260` | **Entry:** `0x1093260` | **Total ops:** 47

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109326c` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x109326c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x109326c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x109326c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1093270` | **CBRANCH** | `` | `(ram, 0x1093279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1093272` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1093277` | **BRANCH** | `` | `(ram, 0x10932ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x109327c` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x109327c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x109327c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1093285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1093287` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x1093287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x1093287` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x1093287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1093290` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 16 | `0x1093292` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1093294` | **CBRANCH** | `` | `(ram, 0x109329d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1093296` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x109329b` | **BRANCH** | `` | `(ram, 0x10932ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x109329d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x10932a4` | **BRANCH** | `` | `(ram, 0x10932bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x10932a9` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x10932a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x10932a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x10932b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x10932b4` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x10932b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x10932b4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x10932b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x10932b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 31 | `0x10932bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x10932c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 33 | `0x10932c3` | **CBRANCH** | `` | `(ram, 0x10932e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x10932c8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x10932cf` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 36 | `0x10932d6` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x10932d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x10932d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x10932df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x10932e3` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x10932e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x10932e3` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x8, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x10932e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x10932e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x10932ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x10932ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SREM** | Signed integer remainder / modulo |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |