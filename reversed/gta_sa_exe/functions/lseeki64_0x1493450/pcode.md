# P-code Listing: `__lseeki64`

> **Function:** `__lseeki64` | **Entry:** `0x1493450` | **Total ops:** 104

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
| byte * | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| longlong | longlong | — |
| typedef intptr_t int | typedef intptr_t int | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493450` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x1493458` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000066, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1493458` | **CAST** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1493460` | **CBRANCH** | `` | `(ram, 0x14934d4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1493464` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x1493469` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x149346c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x149346c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x149346c` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1493473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 10 | `0x1493473` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1493475` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x1493478` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x1493478` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x1493478` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x1493478` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x1493478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x1493478` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x149347d` | **CBRANCH** | `` | `(ram, 0x14934d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1493489` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x149348c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x149348c` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x149348c` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x149348c` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x149348c` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x149348c` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x149348c` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0xc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x149348c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1493491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1493495` | **CBRANCH** | `` | `(ram, 0x14934db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x149349a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x14934a2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a4, 4), (register, 0x0, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 32 | `0x14934a2` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14934a2` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14934a2` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14934a2` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14934a2` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14934a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14934a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x14934ae` | **CBRANCH** | `` | `(ram, 0x14934c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14934b0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x14934b0` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14934b0` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14934b0` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14934b0` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14934b0` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14934b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14934b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x14934b8` | **CBRANCH** | `` | `(ram, 0x14934c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14934bb` | **CALL** | `` | `(ram, 0x1492e02, 8), (register, 0x0, 4)` | Direct function call |
| 50 | `0x14934bb` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14934bb` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14934bb` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14934bb` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14934bb` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14934bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14934c1` | **BRANCH** | `` | `(ram, 0x14934e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x14934c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000072, 4)` | Load value from memory address |
| 58 | `0x14934c3` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14934c3` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14934c3` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14934c3` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14934c3` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14934c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14934c3` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x14934c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x14934c5` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 67 | `0x14934c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x14934c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x14934c9` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 70 | `0x14934c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 71 | `0x14934c9` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14934c9` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14934c9` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14934c9` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14934c9` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x14934d2` | **BRANCH** | `` | `(ram, 0x14934eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x14934d4` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14934db` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 79 | `0x14934db` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14934db` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14934db` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14934db` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x14934e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x14934e5` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14934e5` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14934e5` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14934e5` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14934e5` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x14934e8` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x14934eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14934eb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14934eb` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14934eb` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14934eb` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14934eb` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14934eb` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x14934ee` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 98 | `0x14934ee` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 99 | `0x14934ee` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 100 | `0x14934ee` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 101 | `0x14934ee` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 102 | `0x14934ee` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 103 | `0x14934ee` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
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
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |