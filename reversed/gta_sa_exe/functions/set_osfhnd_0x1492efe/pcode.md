# P-code Listing: `__set_osfhnd`

> **Function:** `__set_osfhnd` | **Entry:** `0x1492efe` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110c0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492f02` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000048, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1492f02` | **CAST** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1492f0a` | **CBRANCH** | `` | `(ram, 0x1492f5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1492f0e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1492f13` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1492f16` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x1492f16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x1492f16` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1492f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 9 | `0x1492f1d` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1492f1f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1492f22` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x1492f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x1492f22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x1492f22` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1492f26` | **CBRANCH** | `` | `(ram, 0x1492f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1492f28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1001497c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1492f34` | **CBRANCH** | `` | `(ram, 0x1492f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1492f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1492f39` | **CBRANCH** | `` | `(ram, 0x1492f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1492f3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1492f3c` | **CBRANCH** | `` | `(ram, 0x1492f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1492f3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1492f3f` | **CBRANCH** | `` | `(ram, 0x1492f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1492f42` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1492f44` | **BRANCH** | `` | `(ram, 0x1492f4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1492f47` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1492f49` | **BRANCH** | `` | `(ram, 0x1492f4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x1492f4c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1492f4e` | **CALLIND** | `` | `(ram, 0x100110c0, 4), (stack, 0xffffffffffffffec, 4), (st...` | Indirect (virtual/computed) function call |
| 30 | `0x1492f4e` | **INDIRECT** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1492f4e` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1492f4e` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1492f4e` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1492f4e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1492f4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x1492f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 37 | `0x1492f54` | **MULTIEQUAL** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (ram, 0x100110c0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1492f54` | **MULTIEQUAL** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (ram, 0x1001497c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1492f54` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1492f54` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1492f54` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1492f54` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1492f56` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x1492f56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 45 | `0x1492f56` | **INDIRECT** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1492f56` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1492f56` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1492f56` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1492f56` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1492f56` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1492f72` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x1492f72` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 53 | `0x1492f72` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 54 | `0x1492f72` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 55 | `0x1492f72` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x1492f72` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 57 | `0x1492f72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1492f74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x1492f74` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 60 | `0x1492f74` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 61 | `0x1492f74` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 62 | `0x1492f74` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 63 | `0x1492f74` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 64 | `0x1492f74` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 65 | `0x1492f74` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 66 | `0x1492f74` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 67 | `0x1492f74` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 68 | `0x1492f74` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 69 | `0x1492f74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |