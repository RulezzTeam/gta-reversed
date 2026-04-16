# P-code Listing: `_CallSETranslator`

> **Function:** `_CallSETranslator` | **Entry:** `0x14b0a6d` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x9d08e945, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0a6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14b0a73` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b0a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14b0a7b` | **CBRANCH** | `` | `(ram, 0x14b0a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b0a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (const, 0x410...` | Store value to memory address |
| 5 | `0x14b0a85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b0a85` | **CAST** | `(unique, 0x1000003e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14b0a89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14b0a8a` | **BRANCH** | `` | `(ram, 0x14b0b2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14b0a93` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x4102f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14b0a9f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14b0aa5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14b0aab` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14b0ab1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14b0ab7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14b0ac2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14b0ad2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b0ad5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14b0ae8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14b0aee` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14b0af1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x14b0af8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 22 | `0x14b0af8` | **CAST** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14b0afa` | **CALLIND** | `` | `(const, 0x9d08e945, 4), (unique, 0x17200, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 24 | `0x14b0afa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b0afa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b0afa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14b0afa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b0afa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x14b0b02` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14b0b06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x14b0b0a` | **CBRANCH** | `` | `(ram, 0x14b0b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14b0b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| 41 | `0x14b0b13` | **CAST** | `(unique, 0x1000003a, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14b0b18` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 43 | `0x14b0b21` | **BRANCH** | `` | `(ram, 0x14b0b2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x14b0b2c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14b0b2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14b0b2f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x14b0b31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x14b0b31` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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