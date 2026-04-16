# P-code Listing: `doexit`

> **Function:** `doexit` | **Entry:** `0x14b0073` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x89304689, 4)` | — | — | Yes |
| `?` | `(const, 0xfff96fe8, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `___crtExitProcess` | `0x14affd9` | — | [method.md](../crtExitProcess_0x14affd9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b007a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c65c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b0081` | **CBRANCH** | `` | `(ram, 0x14b0093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b0086` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89304689, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14b0086` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14b0086` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14b0086` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b0086` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14b008d` | **CALLIND** | `` | `(const, 0xfff96fe8, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x14b008d` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b008d` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b008d` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b008d` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14b0093` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x14b0093` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14b0093` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14b0097` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x14b009a` | **COPY** | `(ram, 0x41c658, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b00a0` | **COPY** | `(ram, 0x41c654, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b00a5` | **CBRANCH** | `` | `(ram, 0x14b00f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b00b6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x14b00b9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f7, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14b00bd` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x14b00bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14b00bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x14b00c1` | **CBRANCH** | `` | `(ram, 0x14b00c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14b00c3` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x14b00c3` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b00c3` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b00c3` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b00c3` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14b00d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(ram, 0x41dbec, 4), (register, 0x0, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14b00d3` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14b00d3` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14b00d3` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x14b00d8` | **CBRANCH** | `` | `(ram, 0x14b00bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b00e6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x41a024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14b00ea` | **LOAD** | `(unique, 0x1000007d, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 37 | `0x14b00ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b00ea` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b00ea` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b00ea` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14b00ea` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(register, 0x0, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b00ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14b00ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x14b00ee` | **CBRANCH** | `` | `(ram, 0x14b00f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14b00f0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x14b00f0` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b00f0` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b00f0` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14b00f0` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x14b00f2` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14b00f2` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14b00f2` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14b00f2` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14b00f2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x14b00f5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x41a02c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x14b00f7` | **CBRANCH** | `` | `(ram, 0x14b00ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x14b00f9` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b00f9` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b00f9` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b00f9` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14b0105` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x41a030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x14b0109` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 63 | `0x14b0109` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14b0109` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14b0109` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14b0109` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14b0109` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14b0109` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14b010b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x14b010d` | **CBRANCH** | `` | `(ram, 0x14b0111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14b010f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x14b010f` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14b010f` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14b010f` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14b010f` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x14b0111` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b0111` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b0111` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b0111` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14b0111` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x14b0114` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x41a038, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 82 | `0x14b0116` | **CBRANCH** | `` | `(ram, 0x14b0109, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x14b0118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x14b011e` | **CBRANCH** | `` | `(ram, 0x14b0132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14b0123` | **COPY** | `(ram, 0x41c65c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x14b012d` | **CALL** | `` | `(ram, 0x14affd9, 8), (stack, 0x4, 4)` | Direct function call |
| 87 | `0x14b012d` | **INDIRECT** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14b012d` | **INDIRECT** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14b012d` | **INDIRECT** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14b012d` | **INDIRECT** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14b0132` | **MULTIEQUAL** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1), (ram, 0x41c654, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14b0132` | **MULTIEQUAL** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4), (ram, 0x41c658, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14b0132` | **MULTIEQUAL** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4), (ram, 0x41c65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14b0132` | **MULTIEQUAL** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4), (ram, 0x41dbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x14b0133` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x14b0133` | **COPY** | `(ram, 0x41c654, 1)` | `(ram, 0x41c654, 1)` | Direct copy/assignment of a value |
| 97 | `0x14b0133` | **COPY** | `(ram, 0x41c658, 4)` | `(ram, 0x41c658, 4)` | Direct copy/assignment of a value |
| 98 | `0x14b0133` | **COPY** | `(ram, 0x41c65c, 4)` | `(ram, 0x41c65c, 4)` | Direct copy/assignment of a value |
| 99 | `0x14b0133` | **COPY** | `(ram, 0x41dbec, 4)` | `(ram, 0x41dbec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |