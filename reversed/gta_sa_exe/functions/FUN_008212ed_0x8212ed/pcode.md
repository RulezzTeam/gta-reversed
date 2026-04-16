# P-code Listing: `FUN_008212ed`

> **Function:** `FUN_008212ed` | **Entry:** `0x8212ed` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `exception` | `0x822da8` | exception | [method.md](../exception_exception_0x822da8/method.md) | No |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `exception` | `0x822de5` | exception | [method.md](../exception_exception_0x822de5/method.md) | No |
| `__CxxThrowException@8` | `0x822d5d` | — | [method.md](../CxxThrowException@8_0x822d5d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined * *[3] | undefined * *[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8212f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x8212f3` | **INT_AND** | `(unique, 0x1000004d, 4)` | `(ram, 0xc9abf8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x821300` | **CBRANCH** | `` | `(ram, 0x82132f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x821302` | **INT_OR** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x821309` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x821312` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x887db0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x821319` | **CALL** | `` | `(ram, 0x822da8, 8), (unique, 0x1000005a, 4), (unique, 0x6...` | Direct function call |
| 7 | `0x821319` | **INDIRECT** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x821319` | **INDIRECT** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x821319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x821319` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc9abec, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x821319` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x821323` | **PTRSUB** | `(ram, 0xc9abec, 4)` | `(const, 0x0, 4), (const, 0x887da8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x821329` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x10000072, 4)` | Direct function call |
| 14 | `0x821329` | **INDIRECT** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x821329` | **INDIRECT** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x821329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x821329` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x856c90, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x821329` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x82132f` | **MULTIEQUAL** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4), (ram, 0xc9abec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x82132f` | **MULTIEQUAL** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (ram, 0xc9abf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x82132f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x821334` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x821334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x821337` | **CALL** | `` | `(ram, 0x822de5, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 25 | `0x821337` | **INDIRECT** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x821337` | **INDIRECT** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x821337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x821337` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0xc9abec, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x821337` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x821341` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x821345` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x887da8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x821348` | **CALL** | `` | `(ram, 0x822d5d, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 33 | `0x821348` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 34 | `0x821348` | **INDIRECT** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x821348` | **COPY** | `(ram, 0xc9abec, 4)` | `(ram, 0xc9abec, 4)` | Direct copy/assignment of a value |
| 36 | `0x821348` | **INDIRECT** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x821348` | **COPY** | `(ram, 0xc9abf8, 4)` | `(ram, 0xc9abf8, 4)` | Direct copy/assignment of a value |
| 38 | `0x821348` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x821348` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x821348` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x8a1ed4, 4)` | Pointer subtraction or struct field offset access |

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