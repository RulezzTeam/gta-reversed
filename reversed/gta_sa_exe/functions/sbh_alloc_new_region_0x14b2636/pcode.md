# P-code Listing: `___sbh_alloc_new_region`

> **Function:** `___sbh_alloc_new_region` | **Entry:** `0x14b2636` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x9090c300, 4)` | — | — | Yes |
| `?` | `(const, 0x14c48318, 4)` | — | — | Yes |
| `?` | `(const, 0x30, 4)` | — | — | Yes |
| `?` | `(const, 0x245cd8ff, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41cba4, 4), (ram, 0x41cbb4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b2646` | **CBRANCH** | `` | `(ram, 0x14b267c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14b2646` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b2648` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000001c, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x14b2648` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(ram, 0x41cbb4, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x14b264c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x14b265d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x9090c300, 4), (const, 0xd081c604, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 7 | `0x14b265d` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b265d` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b265d` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14b2663` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14b2665` | **CBRANCH** | `` | `(ram, 0x14b266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b2667` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14b266a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x14b266a` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 15 | `0x14b266a` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 16 | `0x14b266a` | **COPY** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b266b` | **INT_ADD** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14b2677` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14b267c` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14b267c` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14b267c` | **MULTIEQUAL** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (ram, 0x41cbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x14b2693` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x41cba4, 4), (const, 0x14, 4)` | Integer multiplication |
| 23 | `0x14b2693` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0x41cba8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x14b2693` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14b2696` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x14c48318, 4), (const, 0xd081c604, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 26 | `0x14b2696` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b2696` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b2696` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x14b269c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x14b269e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x14b269e` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b269e` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b269e` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b269e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x14b26a1` | **CBRANCH** | `` | `(ram, 0x14b26a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b26a3` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14b26a3` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b26a3` | **MULTIEQUAL** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (ram, 0x41cbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x14b26b4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x30, 4), (const, 0x0, 4), (const, 0x100000, 4), ...` | Indirect (virtual/computed) function call |
| 40 | `0x14b26b4` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14b26b4` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b26b4` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14b26ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x14b26bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 45 | `0x14b26bc` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b26bc` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b26bc` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b26bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x14b26bf` | **CBRANCH** | `` | `(ram, 0x14b26d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14b26c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x14b26c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x14b26cb` | **CALLIND** | `` | `(const, 0x245cd8ff, 4), (const, 0xd081c604, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 53 | `0x14b26cb` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14b26cb` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14b26cb` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14b26d1` | **BRANCH** | `` | `(ram, 0x14b26a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x14b26d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 58 | `0x14b26d3` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14b26d3` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14b26d3` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14b26d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x14b26d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x14b26d7` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14b26d7` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14b26d7` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x14b26d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x14b26d9` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14b26d9` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14b26d9` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b26d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14b26dc` | **INT_ADD** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x14b26e2` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x14b26e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x14b26e2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14b26e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 76 | `0x14b26e5` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14b26e5` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14b26e5` | **INDIRECT** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x14b26ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x14b26ea` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 81 | `0x14b26ea` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 82 | `0x14b26ea` | **COPY** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4)` | Direct copy/assignment of a value |
| 83 | `0x14b26ea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14b26ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x14b26ec` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 86 | `0x14b26ec` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 87 | `0x14b26ec` | **COPY** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4)` | Direct copy/assignment of a value |
| 88 | `0x14b26ec` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 89 | `0x14b26ec` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 90 | `0x14b26ec` | **COPY** | `(ram, 0x41cbb4, 4)` | `(ram, 0x41cbb4, 4)` | Direct copy/assignment of a value |
| 91 | `0x14b26ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |