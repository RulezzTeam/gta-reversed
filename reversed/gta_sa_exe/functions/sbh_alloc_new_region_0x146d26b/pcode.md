# P-code Listing: `___sbh_alloc_new_region`

> **Function:** `___sbh_alloc_new_region` | **Entry:** `0x146d26b` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xd9027a05, 4)` | — | — | Yes |
| `?` | `(const, 0x3, 4)` | — | — | Yes |
| `?` | `(const, 0x6a006a14, 4)` | — | — | Yes |
| `?` | `(const, 0x3d0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146d279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427c24, 4), (ram, 0x427c34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146d27b` | **CBRANCH** | `` | `(ram, 0x146d2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x146d27b` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146d27d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000001c, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x146d27d` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000009e, 4), (const, 0x5, 4)` | Integer multiplication |
| 5 | `0x146d27d` | **CAST** | `(unique, 0x1000009e, 4)` | `(ram, 0x427c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x146d281` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x146d292` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd9027a05, 4), (const, 0xc8b1c24, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 8 | `0x146d292` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146d292` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146d292` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x146d298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146d29a` | **CBRANCH** | `` | `(ram, 0x146d2a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x146d29c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x146d29f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x146d29f` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 16 | `0x146d29f` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 17 | `0x146d29f` | **COPY** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x146d2a0` | **PTRADD** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x146d2ac` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146d2b1` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x146d2b1` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x146d2b1` | **MULTIEQUAL** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (ram, 0x427c34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x146d2c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100000a2, 4), (const, 0x14, 4)` | Integer multiplication |
| 24 | `0x146d2c8` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(ram, 0x427c28, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x146d2c8` | **CAST** | `(unique, 0x100000a2, 4)` | `(ram, 0x427c24, 4)` | Type cast without changing bit representation |
| 26 | `0x146d2c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x146d2cb` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3, 4), (const, 0xc8b1c24, 4), (const, 0x8, 4), ...` | Indirect (virtual/computed) function call |
| 28 | `0x146d2cb` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146d2cb` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146d2cb` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x146d2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x146d2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x146d2d3` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146d2d3` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146d2d3` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146d2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x146d2d6` | **CBRANCH** | `` | `(ram, 0x146d2dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x146d2d8` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146d2d8` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146d2d8` | **MULTIEQUAL** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (ram, 0x427c34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x146d2e9` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x6a006a14, 4), (const, 0x0, 4), (const, 0x100000...` | Indirect (virtual/computed) function call |
| 42 | `0x146d2e9` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146d2e9` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146d2e9` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x146d2ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x146d2f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 47 | `0x146d2f1` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146d2f1` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x146d2f1` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146d2f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x146d2f4` | **CBRANCH** | `` | `(ram, 0x146d308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x146d2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x146d2f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x146d300` | **CALLIND** | `` | `(const, 0x3d0, 4), (const, 0xc8b1c24, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 55 | `0x146d300` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146d300` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146d300` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x146d306` | **BRANCH** | `` | `(ram, 0x146d2d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x146d308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 60 | `0x146d308` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x146d308` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146d308` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x146d308` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x146d30c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x146d30c` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146d30c` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146d30c` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x146d30e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x146d30e` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146d30e` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146d30e` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146d30e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x146d311` | **PTRADD** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x146d317` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x146d317` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x146d317` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x146d31a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 78 | `0x146d31a` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146d31a` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146d31a` | **INDIRECT** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x146d31f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x146d31f` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 83 | `0x146d31f` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 84 | `0x146d31f` | **COPY** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4)` | Direct copy/assignment of a value |
| 85 | `0x146d31f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x146d321` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x146d321` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 88 | `0x146d321` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 89 | `0x146d321` | **COPY** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4)` | Direct copy/assignment of a value |
| 90 | `0x146d321` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 91 | `0x146d321` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 92 | `0x146d321` | **COPY** | `(ram, 0x427c34, 4)` | `(ram, 0x427c34, 4)` | Direct copy/assignment of a value |
| 93 | `0x146d321` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |