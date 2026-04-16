# P-code Listing: `__lseeki64`

> **Function:** `__lseeki64` | **Entry:** `0x14b5e1b` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x14b5ddf` | — | [method.md](../get_osfhandle_0x14b5ddf/method.md) | No |
| `?` | `(const, 0x4428908, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `__dosmaperr` | `0x14b5d06` | — | [method.md](../dosmaperr_0x14b5d06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef intptr_t int | typedef intptr_t int | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| longlong | longlong | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5e1b` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x14b5e23` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000066, 4), (const, 0xfea63ae9, 4)` | Unsigned integer less-than (<) |
| 2 | `0x14b5e23` | **CAST** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b5e2b` | **CBRANCH** | `` | `(ram, 0x14b5e9f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b5e2f` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x14b5e34` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x14b5e37` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x14b5e37` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x14b5e37` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14b5e3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 10 | `0x14b5e3e` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b5e40` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x14b5e43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x14b5e43` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x14b5e43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x14b5e43` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x14b5e43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x14b5e43` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b5e48` | **CBRANCH** | `` | `(ram, 0x14b5e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b5e54` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14b5e57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x14b5e57` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14b5e57` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14b5e57` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0xc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x14b5e57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14b5e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14b5e60` | **CBRANCH** | `` | `(ram, 0x14b5ea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b5e65` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14b5e6d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4428908, 4), (register, 0x0, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 29 | `0x14b5e6d` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b5e6d` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14b5e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14b5e73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x14b5e79` | **CBRANCH** | `` | `(ram, 0x14b5e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14b5e7b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x14b5e7b` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b5e7b` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b5e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14b5e81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x14b5e83` | **CBRANCH** | `` | `(ram, 0x14b5e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14b5e86` | **CALL** | `` | `(ram, 0x14b5d06, 8), (register, 0x0, 4)` | Direct function call |
| 41 | `0x14b5e86` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b5e86` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14b5e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x14b5e8c` | **BRANCH** | `` | `(ram, 0x14b5eb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x14b5e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000072, 4)` | Load value from memory address |
| 46 | `0x14b5e8e` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14b5e8e` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14b5e8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14b5e8e` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14b5e90` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x14b5e90` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 52 | `0x14b5e90` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14b5e94` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x14b5e94` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 55 | `0x14b5e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 56 | `0x14b5e94` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b5e94` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x14b5e9d` | **BRANCH** | `` | `(ram, 0x14b5eb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x14b5e9f` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14b5ea6` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 61 | `0x14b5ea6` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x14b5eb0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x14b5eb0` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14b5eb0` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x14b5eb3` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14b5eb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14b5eb6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14b5eb6` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14b5eb6` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x14b5eb9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 71 | `0x14b5eb9` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 72 | `0x14b5eb9` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 73 | `0x14b5eb9` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |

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