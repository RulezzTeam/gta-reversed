# P-code Listing: `FUN_00e3d3b0`

> **Function:** `FUN_00e3d3b0` | **Entry:** `0xe3d3b0` | **Total ops:** 92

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
| `FUN_012443a0` | `0x12443a0` | — | [method.md](../FUN_012443a0_0x12443a0/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3d3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0xe3d3c2` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0xe3d3c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0xe3d3c2` | **CALLIND** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 4 | `0xe3d3c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| 5 | `0xe3d3c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xe3d3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0xe3d3d0` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0xe3d3d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0xe3d3d0` | **CALLIND** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0xe3d3d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| 11 | `0xe3d3d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xe3d3d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0xe3d3da` | **CBRANCH** | `` | `(ram, 0xe3d3e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0xe3d3dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xe3d3de` | **BRANCH** | `` | `(ram, 0xe3d4df, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0xe3d3e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0xe3d3e7` | **CBRANCH** | `` | `(ram, 0xe3d3f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xe3d3e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0xe3d3eb` | **BRANCH** | `` | `(ram, 0xe3d4df, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0xe3d3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0xe3d3f8` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0xe3d3f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0xe3d3f8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 24 | `0xe3d3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xe3d3fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0xe3d400` | **CBRANCH** | `` | `(ram, 0xe3d427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0xe3d405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0xe3d40a` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0xe3d40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0xe3d40a` | **CALLIND** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0xe3d40a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| 32 | `0xe3d40a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0xe3d40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0xe3d417` | **CALL** | `` | `(ram, 0x12443a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 35 | `0xe3d41f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0xe3d424` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0xe3d424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0xe3d424` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 39 | `0xe3d424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xe3d42a` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0xe3d42a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0xe3d42f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 43 | `0xe3d42f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 44 | `0xe3d43c` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 45 | `0xe3d43c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0xe3d43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0xe3d43f` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0xe3d43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0xe3d43f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 50 | `0xe3d43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0xe3d444` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 52 | `0xe3d444` | **CBRANCH** | `` | `(ram, 0xe3d455, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0xe3d449` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 54 | `0xe3d449` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0xe3d44e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 56 | `0xe3d44e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 57 | `0xe3d453` | **BRANCH** | `` | `(ram, 0xe3d467, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0xe3d45e` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 59 | `0xe3d45e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0xe3d45e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0xe3d461` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0xe3d461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0xe3d461` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0xe3d461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0xe3d467` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0xe3d471` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| | | | | | |
| 67 | `0xe3d482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0xe3d486` | **CBRANCH** | `` | `(ram, 0xe3d4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0xe3d48b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0xe3d490` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0xe3d490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0xe3d490` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 73 | `0xe3d490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0xe3d497` | **LOAD** | `(unique, 0x10000126, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0xe3d497` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0xe3d49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 77 | `0xe3d49c` | **CALLIND** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 78 | `0xe3d49c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xe3d49c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0xe3d4a3` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 81 | `0xe3d4b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0xe3d4bb` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0xe3d4bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0xe3d4bb` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 85 | `0xe3d4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0xe3d4c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0xe3d4d0` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 88 | `0xe3d4db` | **BRANCH** | `` | `(ram, 0xe3d4df, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0xe3d4dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0xe3d4df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0xe3d4e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |