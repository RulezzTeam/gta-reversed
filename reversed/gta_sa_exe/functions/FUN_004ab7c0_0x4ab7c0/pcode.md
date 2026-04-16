# P-code Listing: `FUN_004ab7c0`

> **Function:** `FUN_004ab7c0` | **Entry:** `0x4ab7c0` | **Total ops:** 64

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ab7c6` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4ab7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4ab7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4ab7c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4ab7cd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4ab7d1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4ab7d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4ab7dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x4ab7dd` | **CBRANCH** | `` | `(ram, 0x4ab83b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ab7dd` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4ab7e2` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x4ab7e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ab7e5` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 13 | `0x4ab7e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4ab7e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4ab7e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4ab7e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4ab7e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4ab7e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4ab7eb` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x4ab7eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4ab7eb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x4ab7eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4ab7ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x4ab7f4` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x4ab7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4ab7f4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x4ab7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4ab7f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4ab7fe` | **CBRANCH** | `` | `(ram, 0x4ab806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4ab802` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x4ab802` | **CBRANCH** | `` | `(ram, 0x4ab821, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4ab802` | **COPY** | `(unique, 0x10000057, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 33 | `0x4ab802` | **COPY** | `(unique, 0x10000063, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4ab808` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x4ab808` | **CBRANCH** | `` | `(ram, 0x4ab821, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4ab80a` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 37 | `0x4ab80a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4ab80c` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x4ab80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4ab80c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4ab80f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x4ab812` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4ab812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4ab812` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x4ab812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4ab815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4ab817` | **CBRANCH** | `` | `(ram, 0x4ab821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4ab817` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 49 | `0x4ab817` | **COPY** | `(unique, 0x10000067, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4ab81d` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x4ab81d` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4ab821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4ab821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x4ab825` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 55 | `0x4ab825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4ab825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4ab828` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4ab829` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4ab832` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 60 | `0x4ab832` | **CBRANCH** | `` | `(ram, 0x4ab7e5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4ab832` | **COPY** | `(unique, 0x10000053, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4ab83b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x4ab83f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |