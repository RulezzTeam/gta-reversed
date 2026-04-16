# P-code Listing: `__commit`

> **Function:** `__commit` | **Entry:** `0x14b55f9` | **Total ops:** 50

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
| `?` | `(const, 0x24448d56, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef intptr_t int | typedef intptr_t int | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b55fd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000040, 4), (const, 0xfea63ae9, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b55fd` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b5603` | **CBRANCH** | `` | `(ram, 0x14b5642, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 3 | `0x14b5603` | **COPY** | `(unique, 0x10000030, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b5607` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x14b560a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x14b560a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x14b560a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 8 | `0x14b560a` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x14b560a` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b5613` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x14b5616` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x14b5616` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x14b5616` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 14 | `0x14b5616` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x14b5616` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x14b5616` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x14b5616` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b561b` | **CBRANCH** | `` | `(ram, 0x14b5642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b561e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x14b561e` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14b561e` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14b5625` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x24448d56, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x14b5625` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14b5625` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14b562b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14b562d` | **CBRANCH** | `` | `(ram, 0x14b5637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b562f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x14b562f` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b562f` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14b5635` | **BRANCH** | `` | `(ram, 0x14b5639, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x14b5637` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14b5639` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x14b5639` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14b5639` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14b5639` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x14b563b` | **CBRANCH** | `` | `(ram, 0x14b564f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x14b563b` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14b5642` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b5642` | **COPY** | `(ram, 0x41c614, 4)` | `(unique, 0x1000003c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14b564f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x14b564f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x14b564f` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 43 | `0x14b564f` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 44 | `0x14b564f` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 45 | `0x14b564f` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 46 | `0x14b564f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x14b564f` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 48 | `0x14b564f` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 49 | `0x14b564f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |