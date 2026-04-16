# P-code Listing: `FUN_0145d8fc`

> **Function:** `FUN_0145d8fc` | **Entry:** `0x145d8fc` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |
| `FUN_0145a94c` | `0x145a94c` | — | [method.md](../FUN_0145a94c_0x145a94c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d83c` | `0x145d83c` | — | [method.md](../FUN_0145d83c_0x145d83c/method.md) | No |
| `FUN_0145ddec` | `0x145ddec` | — | [method.md](../FUN_0145ddec_0x145ddec/method.md) | No |
| `FUN_0145dafc` | `0x145dafc` | — | [method.md](../FUN_0145dafc_0x145dafc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d902` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145d909` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145d911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x145d913` | **CBRANCH** | `` | `(ram, 0x145d9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x145d91c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x145d91f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x145d91f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x145d926` | **CALL** | `` | `(ram, 0x145a94c, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x145d926` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145d926` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x145d92d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 11 | `0x145d92d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x145d935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x145d937` | **CBRANCH** | `` | `(ram, 0x145d9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x145d940` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 15 | `0x145d940` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x145d949` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x145d949` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x145d949` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x145d950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 20 | `0x145d950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145d950` | **COPY** | `(unique, 0x100000ca, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x145d955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x145d957` | **CBRANCH** | `` | `(ram, 0x145d97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x145d962` | **CALL** | `(unique, 0x100000d2, 4)` | `(ram, 0x145a94c, 8)` | Direct function call |
| 25 | `0x145d962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x145d962` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x145d967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x145d972` | **CALL** | `` | `(ram, 0x145ddec, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 29 | `0x145d972` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x145d97a` | **BRANCH** | `` | `(ram, 0x145d9e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x145d988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x145d98b` | **CALL** | `` | `(ram, 0x145dafc, 8)` | Direct function call |
| 33 | `0x145d98b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x145d992` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 35 | `0x145d992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x145d99b` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 37 | `0x145d99b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x145d99b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x145d9a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 40 | `0x145d9a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x145d9a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x145d9a9` | **CBRANCH** | `` | `(ram, 0x145d9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x145d9b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x145d9ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (unique, 0x6600, 4)` | Direct function call |
| 45 | `0x145d9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x145d9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x145d9c4` | **CBRANCH** | `` | `(ram, 0x145d9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x145d9cf` | **CALL** | `(unique, 0x100000ce, 4)` | `(ram, 0x145a94c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 49 | `0x145d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145d9cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x145d9d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x145d9df` | **CALL** | `` | `(ram, 0x145ddec, 8), (unique, 0x100000ca, 4), (stack, 0xf...` | Direct function call |
| 53 | `0x145d9df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145d9ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |