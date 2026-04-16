# P-code Listing: `FUN_0146122c`

> **Function:** `FUN_0146122c` | **Entry:** `0x146122c` | **Total ops:** 30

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146123b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146123f` | **CBRANCH** | `` | `(ram, 0x1461248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1461241` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1461246` | **BRANCH** | `` | `(ram, 0x14612be, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1461248` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x146124f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1461253` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1461260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1461268` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 9 | `0x1461268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1461268` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 11 | `0x1461268` | **INDIRECT** | `(stack, 0xfffffffffffffce6, 1)` | `(stack, 0xfffffffffffffce6, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1461268` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1461268` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1461268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1461271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1461278` | **CBRANCH** | `` | `(ram, 0x1461282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1461286` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 18 | `0x1461286` | **CBRANCH** | `` | `(ram, 0x14612b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146128f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffce6, 1), (const, 0xaa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1461295` | **CBRANCH** | `` | `(ram, 0x14612a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14612a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 22 | `0x14612a2` | **BRANCH** | `` | `(ram, 0x14612b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x14612aa` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xffffff6a, 4)` | Integer addition |
| | | | | | |
| 24 | `0x14612b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x14612b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14612b7` | **BRANCH** | `` | `(ram, 0x14612be, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x14612b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14612be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x14612c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |