# P-code Listing: `FUN_014c1f69`

> **Function:** `FUN_014c1f69` | **Entry:** `0x14c1f69` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c2e53` | `0x14c2e53` | — | [method.md](../FUN_014c2e53_0x14c2e53/method.md) | No |
| `FUN_014c2e7e` | `0x14c2e7e` | — | [method.md](../FUN_014c2e7e_0x14c2e7e/method.md) | No |
| `FUN_014c1fd3` | `0x14c1fd3` | — | [method.md](../FUN_014c1fd3_0x14c1fd3/method.md) | No |
| `FUN_014c38b8` | `0x14c38b8` | — | [method.md](../FUN_014c38b8_0x14c38b8/method.md) | No |
| `FUN_014c390f` | `0x14c390f` | — | [method.md](../FUN_014c390f_0x14c390f/method.md) | No |
| `FUN_014c202b` | `0x14c202b` | — | [method.md](../FUN_014c202b_0x14c202b/method.md) | No |
| `?` | `(ram, 0x10006090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1f6c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c1f6e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10006428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c1f73` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100043a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c1f7e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c1f7e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c1f7e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x14c1f7e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14c1f8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14c1f91` | **CBRANCH** | `` | `(ram, 0x14c2043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14c1f9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14c1f9f` | **CBRANCH** | `` | `(ram, 0x14c1fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c1fa3` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 12 | `0x14c1fa3` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c1fa3` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c1fa3` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e5, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c1fa3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c1fa3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c1fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c1fa3` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14c1fa9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14c1fae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2e53, 8), (stack, 0x4, 4)` | Direct function call |
| 24 | `0x14c1fae` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c1fae` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c1fae` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c1fae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14c1fae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1fae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1fae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1fae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1fae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x14c1fb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x14c1fb9` | **CBRANCH** | `` | `(ram, 0x14c1fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14c1fbd` | **CALL** | `` | `(ram, 0x14c2e7e, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 36 | `0x14c1fbd` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c1fbd` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c1fbd` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c1fbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x14c1fc4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 47 | `0x14c1fc4` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14c1fc4` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14c1fc4` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x14c1fc4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14c1fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c1fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c1fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c1fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c1fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x14c1fc8` | **CALL** | `` | `(ram, 0x14c1fd3, 8)` | Direct function call |
| 57 | `0x14c1fc8` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c1fc8` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1fc8` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1fc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c1fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x14c1fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x14c1fd1` | **BRANCH** | `` | `(ram, 0x14c2024, 1)` | Unconditional jump to target address |
| 69 | `0x14c1fd1` | **COPY** | `(unique, 0x100000dd, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x14c1fdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x14c1fdf` | **CBRANCH** | `` | `(ram, 0x14c2034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x14c1fdf` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x14c1fe3` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 74 | `0x14c1fe3` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c1fe3` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c1fe3` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c1fe3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e1, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c1fe3` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x14c1fe9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x14c1ff0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x14c1ff4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x14c1ff9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c38b8, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| 90 | `0x14c1ff9` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c1ff9` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c1ff9` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c1ff9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c1ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14c2004` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x14c2006` | **CBRANCH** | `` | `(ram, 0x14c2017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14c200f` | **CALL** | `` | `(ram, 0x14c390f, 8), (stack, 0xffffffffffffffd4, 4), (sta...` | Direct function call |
| 104 | `0x14c200f` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c200f` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c200f` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c200f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c200f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c200f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c200f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c200f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c200f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c200f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x14c2017` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 115 | `0x14c2017` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14c2017` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14c2017` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c2017` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14c2017` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x14c2017` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14c2017` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c2017` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c2017` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x14c201b` | **CALL** | `` | `(ram, 0x14c202b, 8)` | Direct function call |
| 125 | `0x14c201b` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14c201b` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c201b` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c201b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c201b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c201b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c201b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c201b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14c201b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14c201b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x14c2020` | **COPY** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x14c2024` | **CBRANCH** | `` | `(ram, 0x14c2043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 137 | `0x14c2024` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14c2024` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c2024` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14c2024` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14c2024` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x14c2035` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x14c2035` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x14c2035` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14c2035` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e9, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14c2035` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x14c203d` | **CALLIND** | `` | `(ram, 0x10006090, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 159 | `0x14c203d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14c203d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14c203d` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14c203d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14c203d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14c203d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14c203d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c203d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c203d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c203d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x14c2043` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 170 | `0x14c2043` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 171 | `0x14c2043` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x14c2046` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x14c2051` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 174 | `0x14c2051` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 175 | `0x14c2051` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 176 | `0x14c2051` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 177 | `0x14c2051` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 178 | `0x14c2051` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 179 | `0x14c2051` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 180 | `0x14c2051` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 181 | `0x14c2051` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 182 | `0x14c2051` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x14c2051` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 184 | `0x14c2051` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 185 | `0x14c2051` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 186 | `0x14c2051` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 187 | `0x14c2051` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |