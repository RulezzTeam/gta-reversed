# P-code Listing: `FUN_0148de2d`

> **Function:** `FUN_0148de2d` | **Entry:** `0x148de2d` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `exception` | `0x148f8ec` | exception | [method.md](../exception_exception_0x148f8ec/method.md) | No |
| `_atexit` | `0x148ee20` | — | [method.md](../atexit_0x148ee20/method.md) | No |
| `exception` | `0x148f929` | exception | [method.md](../exception_exception_0x148f929/method.md) | No |
| `__CxxThrowException@8` | `0x148ed50` | — | [method.md](../CxxThrowException@8_0x148ed50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4[3] | undefined4[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148de33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x148de33` | **INT_AND** | `(unique, 0x1000004d, 4)` | `(ram, 0x10014960, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x148de40` | **CBRANCH** | `` | `(ram, 0x148de6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148de42` | **INT_OR** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x148de49` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x148de52` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100119b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148de59` | **CALL** | `` | `(ram, 0x148f8ec, 8), (unique, 0x10000052, 4), (unique, 0x...` | Direct function call |
| 7 | `0x148de59` | **INDIRECT** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148de59` | **INDIRECT** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148de59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148de59` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x10014954, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x148de59` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x148de63` | **COPY** | `(ram, 0x10014954, 4)` | `(const, 0x100119a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x148de69` | **CALL** | `` | `(ram, 0x148ee20, 8), (const, 0x10010c73, 4)` | Direct function call |
| 14 | `0x148de69` | **INDIRECT** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148de69` | **INDIRECT** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148de69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148de6f` | **MULTIEQUAL** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4), (ram, 0x10014954, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x148de6f` | **MULTIEQUAL** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (ram, 0x10014960, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148de6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x148de74` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x148de74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x148de77` | **CALL** | `` | `(ram, 0x148f929, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 23 | `0x148de77` | **INDIRECT** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148de77` | **INDIRECT** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148de77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148de77` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x10014954, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x148de77` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x148de81` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x148de85` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x100119a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x148de88` | **CALL** | `` | `(ram, 0x148ed50, 8), (unique, 0x6600, 4), (const, 0x10013...` | Direct function call |
| 31 | `0x148de88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x148de88` | **INDIRECT** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148de88` | **COPY** | `(ram, 0x10014954, 4)` | `(ram, 0x10014954, 4)` | Direct copy/assignment of a value |
| 34 | `0x148de88` | **INDIRECT** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148de88` | **COPY** | `(ram, 0x10014960, 4)` | `(ram, 0x10014960, 4)` | Direct copy/assignment of a value |
| 36 | `0x148de88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148de88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |