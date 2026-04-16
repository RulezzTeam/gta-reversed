# P-code Listing: `FUN_01467ca3`

> **Function:** `FUN_01467ca3` | **Entry:** `0x1467ca3` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `exception` | `0x14690df` | exception | [method.md](../exception_exception_0x14690df/method.md) | No |
| `_atexit` | `0x146a2bd` | — | [method.md](../atexit_0x146a2bd/method.md) | No |
| `exception` | `0x146911c` | exception | [method.md](../exception_exception_0x146911c/method.md) | No |
| `__CxxThrowException@8` | `0x1469094` | — | [method.md](../CxxThrowException@8_0x1469094/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined *[3] | undefined *[3 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x1467ca9` | **INT_AND** | `(unique, 0x1000004d, 4)` | `(ram, 0x42768c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x1467cb6` | **CBRANCH** | `` | `(ram, 0x1467ce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1467cb8` | **INT_OR** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x1467cbf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1467cc8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x421094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1467ccf` | **CALL** | `` | `(ram, 0x14690df, 8), (unique, 0x10000056, 4), (unique, 0x...` | Direct function call |
| 7 | `0x1467ccf` | **INDIRECT** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1467ccf` | **INDIRECT** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1467ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1467ccf` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x427680, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x1467ccf` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1467cd9` | **PTRSUB** | `(ram, 0x427680, 4)` | `(const, 0x0, 4), (const, 0x42108c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1467cdf` | **CALL** | `` | `(ram, 0x146a2bd, 8), (const, 0x41ccbe, 4)` | Direct function call |
| 14 | `0x1467cdf` | **INDIRECT** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1467cdf` | **INDIRECT** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1467cdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1467ce5` | **MULTIEQUAL** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4), (ram, 0x427680, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1467ce5` | **MULTIEQUAL** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (ram, 0x42768c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1467ce5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1467cea` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1467cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1467ced` | **CALL** | `` | `(ram, 0x146911c, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 23 | `0x1467ced` | **INDIRECT** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1467ced` | **INDIRECT** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1467ced` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1467ced` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x427680, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x1467ced` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1467cf7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1467cfb` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x42108c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1467cfe` | **CALL** | `` | `(ram, 0x1469094, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 31 | `0x1467cfe` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x1467cfe` | **INDIRECT** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1467cfe` | **COPY** | `(ram, 0x427680, 4)` | `(ram, 0x427680, 4)` | Direct copy/assignment of a value |
| 34 | `0x1467cfe` | **INDIRECT** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1467cfe` | **COPY** | `(ram, 0x42768c, 4)` | `(ram, 0x42768c, 4)` | Direct copy/assignment of a value |
| 36 | `0x1467cfe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1467cfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1467cfe` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x4229b8, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |