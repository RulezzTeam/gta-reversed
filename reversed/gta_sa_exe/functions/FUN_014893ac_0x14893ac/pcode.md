# P-code Listing: `FUN_014893ac`

> **Function:** `FUN_014893ac` | **Entry:** `0x14893ac` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_0148a72c` | `0x148a72c` | — | [method.md](../FUN_0148a72c_0x148a72c/method.md) | No |
| `allocator<char>` | `0x1487abc` | std::allocator<char> | [method.md](../std_allocator_char_allocator_char_0x1487abc/method.md) | No |
| `FUN_01488d6c` | `0x1488d6c` | — | [method.md](../FUN_01488d6c_0x1488d6c/method.md) | No |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011174, 4)` | — | — | Yes |
| `FUN_014887ec` | `0x14887ec` | — | [method.md](../FUN_014887ec_0x14887ec/method.md) | No |
| `FUN_01484a6c` | `0x1484a6c` | — | [method.md](../FUN_01484a6c_0x1484a6c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14893b5` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 1 | `0x14893b5` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14893b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x14893bd` | **CALL** | `` | `(ram, 0x148a72c, 8)` | Direct function call |
| 4 | `0x14893bd` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14893bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14893c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14893c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487abc, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x14893c5` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14893c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14893cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14893ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487abc, 8), (unique, 0x6600, 4)` | Direct function call |
| 12 | `0x14893ce` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14893ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14893ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14893dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1488d6c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| 16 | `0x14893dc` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14893dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x14893e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x14893e8` | **CBRANCH** | `` | `(ram, 0x1489454, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14893ed` | **CALL** | `(unique, 0x100000c2, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 21 | `0x14893ed` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14893ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14893ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14893ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14893f5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x1489400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x1489402` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 28 | `0x1489402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x1489402` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 30 | `0x1489402` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1489402` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1489402` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1489402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1489408` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x148940c` | **CBRANCH** | `` | `(ram, 0x1489454, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1489411` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x1489411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x1489411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1489418` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x1489418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x1489418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x148941f` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Integer addition |
| 43 | `0x148941f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x148941f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1489427` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x1489427` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x1489427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1489430` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011174, 4), (stack, 0xffffffffffffffec, 4), (un...` | Indirect (virtual/computed) function call |
| 49 | `0x1489430` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1489430` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1489430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x148943c` | **CALL** | `(unique, 0x100000da, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 53 | `0x148943c` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148943c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148943c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148943c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x148944f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x1489451` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x1489451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x1489451` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 61 | `0x1489451` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1489451` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1489451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1489454` | **MULTIEQUAL** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (ram, 0x10011174, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1489454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1489454` | **COPY** | `(unique, 0x100000be, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x148945d` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 68 | `0x148945d` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148945d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1489465` | **CALL** | `` | `(ram, 0x1484a6c, 8)` | Direct function call |
| 71 | `0x1489465` | **INDIRECT** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1489465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x148946a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x1489470` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x1489470` | **COPY** | `(ram, 0x10011174, 4)` | `(ram, 0x10011174, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |