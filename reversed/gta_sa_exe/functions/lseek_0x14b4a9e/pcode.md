# P-code Listing: `__lseek`

> **Function:** `__lseek` | **Entry:** `0x14b4a9e` | **Total ops:** 69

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
| long | long | — |
| byte * | byte | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4aa2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000060, 4), (const, 0xfea63ae9, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b4aa2` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b4aab` | **CBRANCH** | `` | `(ram, 0x14b4b12, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b4aaf` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x14b4ab4` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14b4ab7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x14b4ab7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x14b4ab7` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14b4abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 9 | `0x14b4abe` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b4ac0` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x14b4ac3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x14b4ac3` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x14b4ac3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x14b4ac3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x14b4ac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x14b4ac3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b4ac8` | **CBRANCH** | `` | `(ram, 0x14b4b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b4acb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x14b4acb` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14b4acb` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14b4ad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x14b4ad4` | **CBRANCH** | `` | `(ram, 0x14b4b19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14b4ae1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4428908, 4), (register, 0x0, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 24 | `0x14b4ae1` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b4ae1` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14b4ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14b4aec` | **CBRANCH** | `` | `(ram, 0x14b4af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b4aee` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x14b4aee` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b4aee` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14b4af4` | **BRANCH** | `` | `(ram, 0x14b4af8, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x14b4af6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x14b4af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x14b4af8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14b4af8` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14b4af8` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x14b4afa` | **CBRANCH** | `` | `(ram, 0x14b4b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14b4afd` | **CALL** | `` | `(ram, 0x14b5d06, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x14b4afd` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14b4afd` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x14b4b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4)` | Load value from memory address |
| 42 | `0x14b4b05` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14b4b07` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x14b4b07` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 45 | `0x14b4b07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14b4b0b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x14b4b0b` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 48 | `0x14b4b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 49 | `0x14b4b0b` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b4b0b` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x14b4b26` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x14b4b26` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 53 | `0x14b4b26` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14b4b26` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14b4b26` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x14b4b26` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14b4b29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x14b4b29` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 59 | `0x14b4b29` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 60 | `0x14b4b29` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 61 | `0x14b4b29` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 62 | `0x14b4b29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x14b4b29` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 64 | `0x14b4b29` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 65 | `0x14b4b29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x14b4b29` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 67 | `0x14b4b29` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 68 | `0x14b4b29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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