# P-code Listing: `FUN_0146798c`

> **Function:** `FUN_0146798c` | **Entry:** `0x146798c` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x7530588d, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146759c` | `0x146759c` | — | [method.md](../FUN_0146759c_0x146759c/method.md) | No |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `FUN_01465ccc` | `0x1465ccc` | — | [method.md](../FUN_01465ccc_0x1465ccc/method.md) | No |
| `FUN_01466efc` | `0x1466efc` | — | [method.md](../FUN_01466efc_0x1466efc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467994` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1467999, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146799e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14679a5` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 3 | `0x14679a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14679b6` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 5 | `0x14679b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14679be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14679c2` | **CBRANCH** | `` | `(ram, 0x1467a3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14679cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146759c, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 9 | `0x14679cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14679d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14679d6` | **CBRANCH** | `` | `(ram, 0x1467a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14679e3` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000107, 4)` | Direct function call |
| 13 | `0x14679e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14679e3` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x421000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14679ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 16 | `0x14679ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14679f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14679f7` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 19 | `0x14679f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1467a02` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000133, 4), (const, 0x381, 4)` | Integer addition |
| 21 | `0x1467a02` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1467a09` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1467a10` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 24 | `0x1467a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1467a1b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000137, 4), (const, 0x7dd, 4)` | Integer addition |
| 26 | `0x1467a1b` | **CAST** | `(unique, 0x10000137, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1467a22` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1467a29` | **CALL** | `` | `(ram, 0x1465ccc, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 29 | `0x1467a29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1467a44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1466efc, 8), (stack, 0x4, 1), (const, 0x0, 4), (s...` | Direct function call |
| 31 | `0x1467a44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1467a4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1467a4e` | **CBRANCH** | `` | `(ram, 0x1467aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1467a5b` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000010b, 4)` | Direct function call |
| 35 | `0x1467a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1467a5b` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x421010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1467a62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 38 | `0x1467a62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1467a68` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x1467a6f` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 41 | `0x1467a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1467a7a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000012b, 4), (const, 0x381, 4)` | Integer addition |
| 43 | `0x1467a7a` | **CAST** | `(unique, 0x1000012b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1467a80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1467a87` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 46 | `0x1467a87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1467a92` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000012f, 4), (const, 0x7dd, 4)` | Integer addition |
| 48 | `0x1467a92` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1467a99` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1467aa0` | **CALL** | `` | `(ram, 0x1465ccc, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 51 | `0x1467aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1467ab1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x1467ab1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 54 | `0x1467ab1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1467ab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1467ab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x1467ab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |