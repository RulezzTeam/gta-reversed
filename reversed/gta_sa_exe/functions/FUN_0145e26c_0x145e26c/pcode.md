# P-code Listing: `FUN_0145e26c`

> **Function:** `FUN_0145e26c` | **Entry:** `0x145e26c` | **Total ops:** 305

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `const_iterator::operator==` | `0x145ff2c` | const_iterator | [method.md](../const_iterator_operator==_0x145ff2c/method.md) | No |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e277` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145e27e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x145e27e` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145e27e` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145e27e` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x145e27e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145e27e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145e27e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x145e286` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x145e28d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x145e28d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145e28d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145e28d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145e28d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x145e28d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145e28d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145e28d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x145e298` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x145e29b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x145e29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145e29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x145e29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x145e29f` | **CBRANCH** | `` | `(ram, 0x145e2b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x145e2a5` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Signed integer remainder / modulo |
| | | | | | |
| 24 | `0x145e2ae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x145e2b7` | **BRANCH** | `` | `(ram, 0x145e29b, 1)` | Unconditional jump to target address |
| 26 | `0x145e2b7` | **COPY** | `(unique, 0x100001b3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x145e2b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x145e2c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 29 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145e2c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145e2c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145e2c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x145e2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x145e2c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 39 | `0x145e2c8` | **CBRANCH** | `` | `(ram, 0x145e43f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x145e2d3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 41 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x145e2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x145e2dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 51 | `0x145e2dd` | **CBRANCH** | `` | `(ram, 0x145e43f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x145e2e7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x145e2f1` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 54 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145e2f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145e2f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145e2f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145e2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x145e2fc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffbe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x145e305` | **CALL** | `(unique, 0x100001b7, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 65 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145e305` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145e305` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145e305` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145e305` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145e305` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x145e30a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x145e311` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe4, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x145e311` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x145e311` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x145e317` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x145e317` | **CBRANCH** | `` | `(ram, 0x145e319, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x145e317` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x145e317` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 83 | `0x145e317` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 84 | `0x145e317` | **BRANCH** | `` | `(ram, 0x145e317, 1)` | Unconditional jump to target address |
| 85 | `0x145e317` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x145e317` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x145e317` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x145e317` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x145e317` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x145e317` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x145e317` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x145e317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x145e317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x145e317` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x145e317` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x145e317` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x145e317` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 103 | `0x145e317` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x145e319` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x145e321` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x145e32b` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 107 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x6600, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145e32b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145e32b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145e32b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x145e32b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x145e332` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (stack, 0xfffffffffffffbb4, 4)` | Direct function call |
| 118 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145e332` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145e332` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145e332` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145e332` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x145e33a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x145e33c` | **CBRANCH** | `` | `(ram, 0x145e349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x145e33e` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x145e33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x145e347` | **BRANCH** | `` | `(ram, 0x145e362, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x145e34d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x145e357` | **CALL** | `(unique, 0x100001bb, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 134 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145e357` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145e357` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145e357` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x145e357` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x145e357` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x145e362` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x145e368` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x145e374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbc4, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x145e379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x145e379` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x145e383` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (unique, 0x6800, 4)` | Direct function call |
| 165 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145e383` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145e383` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145e383` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x145e383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x145e38b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x145e38d` | **CBRANCH** | `` | `(ram, 0x145e423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x145e396` | **CALL** | `(unique, 0x100001c7, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 177 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x145e396` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x145e396` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x145e396` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x145e396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x145e396` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x145e3a0` | **CALL** | `(unique, 0x100001cb, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 188 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x145e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x145e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x145e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x145e3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x145e3a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x145e3a5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x145e3aa` | **COPY** | `(unique, 0x1000018b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x145e3aa` | **COPY** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x145e3ac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x145e3ac` | **CBRANCH** | `` | `(ram, 0x145e3ae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x145e3ac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 204 | `0x145e3ac` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 205 | `0x145e3ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 206 | `0x145e3ac` | **BRANCH** | `` | `(ram, 0x145e3ac, 1)` | Unconditional jump to target address |
| 207 | `0x145e3ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x145e3ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x145e3ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x145e3ac` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x145e3ac` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x145e3ac` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 213 | `0x145e3ac` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x145e3b1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x145e3b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x145e3bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 217 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x145e3bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x145e3bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x145e3bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x145e3bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x145e3c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 227 | `0x145e3c3` | **CBRANCH** | `` | `(ram, 0x145e3e0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x145e3c9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x145e3d3` | **CALL** | `(unique, 0x100001d3, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 230 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x145e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x145e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x145e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x145e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x145e3d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x145e3de` | **BRANCH** | `` | `(ram, 0x145e407, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x145e3e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x145e3e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 243 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x145e3e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x145e3e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x145e3e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x145e3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x145e3ef` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 253 | `0x145e3f2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x145e3fc` | **CALL** | `(unique, 0x100001cf, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 255 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x145e3fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x145e3fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145e3fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x145e3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x145e3fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x145e407` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xfffffffffffffbc0, 4)` | Direct copy/assignment of a value |
| 266 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x145e407` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x145e419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbc0, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x145e41e` | **BRANCH** | `` | `(ram, 0x145e379, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x145e426` | **CALL** | `(unique, 0x100001c3, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 277 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x145e426` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x145e426` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145e426` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x145e426` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x145e426` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x145e42b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x145e430` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x145e436` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 290 | `0x145e436` | **COPY** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x145e438` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 292 | `0x145e438` | **CBRANCH** | `` | `(ram, 0x145e43a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x145e438` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 294 | `0x145e438` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 295 | `0x145e438` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 296 | `0x145e438` | **BRANCH** | `` | `(ram, 0x145e438, 1)` | Unconditional jump to target address |
| 297 | `0x145e438` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x145e438` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x145e438` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x145e438` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x145e438` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x145e438` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 303 | `0x145e438` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x145e444` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |