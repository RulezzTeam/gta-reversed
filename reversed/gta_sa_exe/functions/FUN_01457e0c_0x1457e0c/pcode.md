# P-code Listing: `FUN_01457e0c`

> **Function:** `FUN_01457e0c` | **Entry:** `0x1457e0c` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0x448a61eb, 4)` | — | — | Yes |
| `__strlwr` | `0x146865a` | — | [method.md](../strlwr_0x146865a/method.md) | No |
| `FUN_01467e9c` | `0x1467e9c` | — | [method.md](../FUN_01467e9c_0x1467e9c/method.md) | No |
| `FUN_0146382c` | `0x146382c` | — | [method.md](../FUN_0146382c_0x146382c/method.md) | No |
| `FUN_01457d9c` | `0x1457d9c` | — | [method.md](../FUN_01457d9c_0x1457d9c/method.md) | No |
| `FUN_0145a56c` | `0x145a56c` | — | [method.md](../FUN_0145a56c_0x145a56c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1457e1b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1457e22` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1457e29` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1457e39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d3e4, 4), (const, 0x0, 4...` | Direct function call |
| 4 | `0x1457e39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1457e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1457e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1457e47` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 8 | `0x1457e47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1457e47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1457e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1457e50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1457e54` | **CBRANCH** | `` | `(ram, 0x1457f4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1457e5a` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x1457e5a` | **COPY** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1457e64` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 16 | `0x1457e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1457e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1457e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000bf, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1457e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1457e6e` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1457e78` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1457e7f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1457e8a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1457e91` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1457ea3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x448a61eb, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 26 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1457ea3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1457ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1457eab` | **CBRANCH** | `` | `(ram, 0x1457eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1457eb2` | **COPY** | `(stack, 0xfffffffffffff9c0, 4)` | `(const, 0x41d41c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1457eb7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1457ebe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146865a, 8), (unique, 0x6800, 4)` | Direct function call |
| 37 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1457ebe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1457ec7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467e9c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 45 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1457ec7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x1457ed5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x1457edc` | **CBRANCH** | `` | `(ram, 0x1457ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1457ee4` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x1457ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x1457ee4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1457ee8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1457eef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146382c, 8), (unique, 0x6800, 4)` | Direct function call |
| 58 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1457eef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1457efd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x1457f11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1457d9c, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 66 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1457f11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1457f23` | **CALL** | `` | `(ram, 0x145a56c, 8), (register, 0x0, 4)` | Direct function call |
| 73 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1457f23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1457f2e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x1457f48` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffff0, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x1457f48` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1457f48` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1457f48` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1457f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1457f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1457f51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |