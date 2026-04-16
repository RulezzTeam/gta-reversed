# P-code Listing: `FUN_005c8690`

> **Function:** `FUN_005c8690` | **Entry:** `0x5c8690` | **Total ops:** 91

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
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8690` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5c8695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5c8695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5c8695` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5c869c` | **CBRANCH** | `` | `(ram, 0x5c86b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5c869e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x5c86a0` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x5c86a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 8 | `0x5c86a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5c86a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x5c86a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5c86a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5c86ac` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x5c86ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x5c86ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5c86af` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 16 | `0x5c86af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5c86b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 18 | `0x5c86b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x5c86b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5c86b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5c86b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5c86b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5c86b7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5c86b7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5c86b7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5c86b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5c86ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5c86ba` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | Unsigned integer less-than-or-equal (<=) |
| 29 | `0x5c86ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5c86ba` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 31 | `0x5c86ba` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c86bd` | **CBRANCH** | `` | `(ram, 0x5c86d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5c86bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x5c86c1` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x5c86c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7b, 4)` | Store value to memory address |
| 36 | `0x5c86c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5c86c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x5c86cd` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x5c86cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5c86cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000007f, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 41 | `0x5c86cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5c86cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5c86cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5c86cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5c86d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5c86d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x5c86d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5c86d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5c86da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x5c86dc` | **CBRANCH** | `` | `(ram, 0x5c86f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5c86de` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x5c86de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x5c86de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5c86e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5c86e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5c86e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5c86e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5c86e7` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x5c86e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x5c86e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5c86ea` | **LOAD** | `(unique, 0x1000009f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5c86ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5c86ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5c86ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 65 | `0x5c86ee` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000007f, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x5c86ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5c86ee` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5c86ee` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5c86f3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5c86f3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x5c86f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x5c86f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5c8702` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5c8709` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5c8711` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x5c8711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5c8711` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000007f, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 78 | `0x5c8711` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5c8711` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5c8711` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5c8711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5c8714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5c8714` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5c8717` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Direct copy/assignment of a value |
| 85 | `0x5c8717` | **CAST** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5c871b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ab, 4)` | Integer addition |
| 87 | `0x5c871b` | **CAST** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c8720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 89 | `0x5c8720` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5c8724` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |