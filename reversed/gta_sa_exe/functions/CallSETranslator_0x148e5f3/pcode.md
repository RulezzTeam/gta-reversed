# P-code Listing: `_CallSETranslator`

> **Function:** `_CallSETranslator` | **Entry:** `0x148e5f3` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10014984, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e5f3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x148e5f9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x148e5fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148e601` | **CBRANCH** | `` | `(ram, 0x148e615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148e60b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (const, 0x100...` | Store value to memory address |
| 5 | `0x148e60b` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148e60b` | **INDIRECT** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148e60b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148e60b` | **CAST** | `(unique, 0x1000003e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148e60f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x148e610` | **BRANCH** | `` | `(ram, 0x148e6b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x148e619` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1000ad8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x148e625` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x148e62b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x148e631` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x148e637` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x148e63d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x148e648` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x148e658` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148e65b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x148e66e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x148e674` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x148e677` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x148e67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 24 | `0x148e67e` | **CAST** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148e680` | **CALLIND** | `` | `(ram, 0x10014984, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 26 | `0x148e680` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148e680` | **INDIRECT** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148e680` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148e680` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148e680` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148e680` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148e680` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x148e688` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x148e68c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x148e690` | **CBRANCH** | `` | `(ram, 0x148e6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x148e699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| 45 | `0x148e699` | **CAST** | `(unique, 0x1000003a, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x148e69e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4), (uniqu...` | Store value to memory address |
| 47 | `0x148e69e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148e69e` | **INDIRECT** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x148e6a7` | **BRANCH** | `` | `(ram, 0x148e6b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x148e6b2` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x148e6b2` | **MULTIEQUAL** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4), (ram, 0x10014984, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x148e6b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x148e6b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x148e6b5` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x148e6b5` | **MULTIEQUAL** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4), (ram, 0x10014984, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x148e6b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x148e6b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x148e6b7` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 59 | `0x148e6b7` | **COPY** | `(ram, 0x10014984, 4)` | `(ram, 0x10014984, 4)` | Direct copy/assignment of a value |
| 60 | `0x148e6b7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |