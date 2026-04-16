# P-code Listing: `__lseek`

> **Function:** `__lseek` | **Entry:** `0x149215c` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x1492fef` | — | [method.md](../get_osfhandle_0x1492fef/method.md) | No |
| `?` | `(ram, 0x100110a4, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1492e02` | — | [method.md](../dosmaperr_0x1492e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| long | long | — |
| byte * | byte | — |
| typedef intptr_t int | typedef intptr_t int | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492160` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000060, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1492160` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1492169` | **CBRANCH** | `` | `(ram, 0x14921d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x149216d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1492172` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1492175` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x1492175` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x1492175` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x149217c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 9 | `0x149217c` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x149217e` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1492181` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x1492181` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x1492181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x1492181` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x1492181` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x1492181` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1492186` | **CBRANCH** | `` | `(ram, 0x14921d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1492189` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x1492189` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1492189` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1492189` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1492189` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1492189` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x149218e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1492192` | **CBRANCH** | `` | `(ram, 0x14921d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x149219f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a4, 4), (register, 0x0, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 27 | `0x149219f` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x149219f` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x149219f` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x149219f` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x149219f` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14921a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14921aa` | **CBRANCH** | `` | `(ram, 0x14921b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14921ac` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x14921ac` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14921ac` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14921ac` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14921ac` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14921ac` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14921b2` | **BRANCH** | `` | `(ram, 0x14921b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x14921b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14921b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x14921b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14921b6` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14921b6` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14921b6` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14921b6` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14921b6` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x14921b8` | **CBRANCH** | `` | `(ram, 0x14921c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14921bb` | **CALL** | `` | `(ram, 0x1492e02, 8), (register, 0x0, 4)` | Direct function call |
| 51 | `0x14921bb` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14921bb` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14921bb` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14921bb` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14921bb` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14921c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4)` | Load value from memory address |
| 57 | `0x14921c3` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x14921c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x14921c5` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 60 | `0x14921c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x14921c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 62 | `0x14921c9` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 63 | `0x14921c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 64 | `0x14921c9` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14921c9` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14921c9` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14921c9` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14921c9` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x14921e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 70 | `0x14921e4` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 71 | `0x14921e4` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 72 | `0x14921e4` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 73 | `0x14921e4` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x14921e4` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 75 | `0x14921e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x14921e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x14921e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14921e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x14921e7` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 80 | `0x14921e7` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 81 | `0x14921e7` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 82 | `0x14921e7` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 83 | `0x14921e7` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 84 | `0x14921e7` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 85 | `0x14921e7` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 86 | `0x14921e7` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 87 | `0x14921e7` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 88 | `0x14921e7` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 89 | `0x14921e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x14921e7` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 91 | `0x14921e7` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 92 | `0x14921e7` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 93 | `0x14921e7` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 94 | `0x14921e7` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 95 | `0x14921e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x14921e7` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 97 | `0x14921e7` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 98 | `0x14921e7` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 99 | `0x14921e7` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 100 | `0x14921e7` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 101 | `0x14921e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |