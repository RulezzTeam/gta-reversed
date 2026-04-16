_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e2e50`

> **Function:** `FUN_006e2e50` | **Entry:** `0x6e2e50` | **Total ops:** 827

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_006daf00` | `0x6daf00` | — | [method.md](../FUN_006daf00_0x6daf00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2e50` | **COPY** | `(unique, 0x100003f5, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e2e5c` | **FLOAT_NEG** | `(unique, 0x100002e9, 4)` | `(stack, 0x18, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2 | `0x6e2e71` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6e2e75` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x6e2e80` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6e2e84` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6e2e8a` | **BRANCHIND** | `` | `(register, 0xc, 2)` | Indirect (computed) branch; target from registe... |
| 7 | `0x6e2e8a` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x100002e9, 4)` | Direct copy/assignment of a value |
| 8 | `0x6e2e8a` | **COPY** | `(unique, 0x1000040d, 4)` | `(unique, 0x100002e9, 4)` | Direct copy/assignment of a value |
| 9 | `0x6e2e8a` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x100002e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6e2e9c` | **FLOAT_NEG** | `(unique, 0x10000306, 4)` | `(ram, 0x8d34ec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 11 | `0x6e2e9e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0x8d34ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6e2ea6` | **BRANCH** | `` | `(ram, 0x6e2ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x6e2eb4` | **FLOAT_NEG** | `(unique, 0x1000030e, 4)` | `(ram, 0x8d34ec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 14 | `0x6e2eb6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x8d34ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6e2ebe` | **BRANCH** | `` | `(ram, 0x6e2ed4, 1)` | Unconditional jump to target address |
| 16 | `0x6e2ebe` | **COPY** | `(unique, 0x10000415, 4)` | `(unique, 0x1000030e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6e2ece` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0x8d34ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6e2ed2` | **FLOAT_NEG** | `(unique, 0x100002f9, 4)` | `(ram, 0x8d34ec, 4)` | Floating-point negation (unary minus) |
| 19 | `0x6e2ed2` | **COPY** | `(unique, 0x10000421, 4)` | `(unique, 0x100002f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6e2ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6e2ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6e2ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6e2ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000401, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6e2ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000040d, 4), (unique, 0x1000040d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6e2ed4` | **MULTIEQUAL** | `(unique, 0x100002ed, 4)` | `(unique, 0x1000041d, 4), (unique, 0x10000421, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x6e2ed8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x6e2edc` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x6e2ee1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x6e2ef3` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x6e2eff` | **FLOAT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0xc, 4), (unique, 0x100002ed, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x6e2f0b` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x6e2f17` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x6e2f23` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x6e2f2b` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 35 | `0x6e2f2b` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e2f2b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e2f2b` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e2f2b` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e2f2b` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e2f2b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000b9, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000c5, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000d1, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000099, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000ad, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f1, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e2f2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e2f2b` | **COPY** | `(unique, 0x100003f9, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6e2f34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x6e2f3f` | **CALL** | `` | `(ram, 0x40fcf0, 8), (stack, 0x18, 4), (unique, 0x7600, 4)` | Direct function call |
| 58 | `0x6e2f3f` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e2f3f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e2f3f` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e2f3f` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e2f3f` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6e2f3f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6e2f4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x6e2f58` | **PTRSUB** | `(ram, 0xc1cd64, 4)` | `(const, 0x0, 4), (const, 0xc1cd68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x6e2f62` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x100003f9, 4), (unique, 0x7...` | Direct function call |
| 81 | `0x6e2f62` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e2f62` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e2f62` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e2f62` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e2f62` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e2f62` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e2f62` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e2f62` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e2f62` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6e2f62` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e2f62` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e2f62` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e2f62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e2f62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e2f62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e2f62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e2f62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e2f62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e2f62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e2f62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e2f62` | **COPY** | `(unique, 0x100003f1, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x6e2f6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x6e2f70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x6e2f76` | **PTRSUB** | `(ram, 0xc1cd70, 4)` | `(const, 0x0, 4), (const, 0xc1cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x6e2f80` | **COPY** | `(ram, 0xc1cd68, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6e2f89` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 107 | `0x6e2f89` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e2f89` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e2f89` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e2f89` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e2f89` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e2f89` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e2f89` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e2f89` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e2f89` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e2f89` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e2f89` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e2f89` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e2f89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e2f89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e2f89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e2f89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e2f89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e2f89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e2f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e2f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x6e2f92` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x6e2f99` | **INT_AND** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x6e2f9e` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6e2fa4` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x6e2faa` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000011d, 4)` | P-code operation |
| | | | | | |
| 132 | `0x6e2fad` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 133 | `0x6e2fad` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e2fad` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e2fad` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e2fad` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e2fad` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e2fad` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e2fad` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e2fad` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e2fad` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e2fad` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e2fad` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e2fad` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e2fad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e2fad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e2fad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e2fad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e2fad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e2fad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e2fad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e2fad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x6e2fb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 154 | `0x6e2fb5` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e2fb5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e2fb5` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e2fb5` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e2fb5` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e2fb5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6e2fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6e2fbc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 175 | `0x6e2fbc` | **CBRANCH** | `` | `(ram, 0x6e2feb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6e2fc5` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x6e2fc9` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x6e2fcf` | **FLOAT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x1000013d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x6e2fd5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000141, 4)` | P-code operation |
| | | | | | |
| 180 | `0x6e2fd8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 181 | `0x6e2fd8` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e2fd8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e2fd8` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e2fd8` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e2fd8` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e2fd8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e2fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x6e2fe0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 202 | `0x6e2fe0` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e2fe0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e2fe0` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e2fe0` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e2fe0` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e2fe0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e2fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x6e2fe9` | **BRANCH** | `` | `(ram, 0x6e2ff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x6e2feb` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x6e2ff3` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6e2ff3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6e2ff3` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6e2ff3` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6e2ff3` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e2ff3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x6e2ffa` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x6e2ffe` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x6e3004` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x6e300a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000169, 4)` | P-code operation |
| | | | | | |
| 249 | `0x6e300d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 250 | `0x6e300d` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e300d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e300d` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e300d` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e300d` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e300d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e300d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e300d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e300d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e300d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e300d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e300d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e300d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e300d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e300d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e300d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e300d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e300d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e300d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e300d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x6e3015` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 271 | `0x6e3015` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e3015` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e3015` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6e3015` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6e3015` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e3015` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e3015` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e3015` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e3015` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e3015` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e3015` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e3015` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e3015` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e3015` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6e3015` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e3015` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e3015` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e3015` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e3015` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e3015` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x6e301c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 292 | `0x6e301c` | **CBRANCH** | `` | `(ram, 0x6e3049, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6e3025` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 294 | `0x6e3029` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x6e302f` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x6e3035` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000191, 4)` | P-code operation |
| | | | | | |
| 297 | `0x6e3038` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 298 | `0x6e3038` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e3038` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e3038` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6e3038` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e3038` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6e3038` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e3038` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e3038` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e3038` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6e3038` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6e3038` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6e3038` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e3038` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6e3038` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e3038` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e3038` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e3038` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6e3038` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e3038` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e3038` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x6e3040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 319 | `0x6e3040` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e3040` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e3040` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e3040` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e3040` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e3040` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e3040` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e3040` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e3040` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e3040` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e3040` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e3040` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e3040` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e3040` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e3040` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e3040` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e3040` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e3040` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e3040` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e3040` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x6e3047` | **BRANCH** | `` | `(ram, 0x6e304b, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x6e3049` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x6e304b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6e304b` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6e304b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6e304b` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6e304b` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6e304b` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6e304b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x6e3052` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 363 | `0x6e3056` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x6e305c` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x6e3062` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001b9, 4)` | P-code operation |
| | | | | | |
| 366 | `0x6e3065` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 367 | `0x6e3065` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e3065` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e3065` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6e3065` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6e3065` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e3065` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e3065` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e3065` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e3065` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e3065` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e3065` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e3065` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e3065` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e3065` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e3065` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e3065` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e3065` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e3065` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e3065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e3065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x6e306d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 388 | `0x6e306d` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e306d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e306d` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e306d` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e306d` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e306d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e306d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e306d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6e306d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e306d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e306d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e306d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e306d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e306d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e306d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e306d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e306d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e306d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e306d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e306d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x6e3075` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 409 | `0x6e3075` | **CBRANCH** | `` | `(ram, 0x6e30a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6e307e` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x6e3082` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x6e3088` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x6e308e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e5, 4)` | P-code operation |
| | | | | | |
| 414 | `0x6e3091` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 415 | `0x6e3091` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e3091` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e3091` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e3091` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e3091` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e3091` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e3091` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e3091` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6e3091` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6e3091` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e3091` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6e3091` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e3091` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6e3091` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e3091` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e3091` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e3091` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6e3091` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e3091` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x6e3099` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 435 | `0x6e3099` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e3099` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e3099` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e3099` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e3099` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e3099` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e3099` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e3099` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e3099` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e3099` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e3099` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e3099` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e3099` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e3099` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e3099` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e3099` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e3099` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e3099` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e3099` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x6e30a2` | **BRANCH** | `` | `(ram, 0x6e30ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x6e30a4` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x6e30ac` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6e30ac` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6e30ac` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6e30ac` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6e30ac` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6e30ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x6e30b3` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 476 | `0x6e30b7` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x6e30bd` | **FLOAT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 478 | `0x6e30c3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000020d, 4)` | P-code operation |
| | | | | | |
| 479 | `0x6e30c6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 480 | `0x6e30c6` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e30c6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e30c6` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e30c6` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e30c6` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6e30c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6e30c6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6e30c6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6e30c6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6e30c6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6e30c6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6e30c6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6e30c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e30c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e30c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e30c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e30c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6e30c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6e30c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x6e30ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 500 | `0x6e30ce` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6e30ce` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6e30ce` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6e30ce` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6e30ce` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6e30ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6e30ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6e30ce` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6e30ce` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6e30ce` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e30ce` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e30ce` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e30ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e30ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e30ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e30ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e30ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e30ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e30ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x6e30d6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 520 | `0x6e30d6` | **CBRANCH** | `` | `(ram, 0x6e3105, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x6e30df` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x6e30e3` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 523 | `0x6e30e9` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 524 | `0x6e30ef` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000239, 4)` | P-code operation |
| | | | | | |
| 525 | `0x6e30f2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 526 | `0x6e30f2` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e30f2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6e30f2` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6e30f2` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6e30f2` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6e30f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6e30f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6e30f2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6e30f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6e30f2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6e30f2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6e30f2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6e30f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6e30f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6e30f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6e30f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6e30f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e30f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x6e30fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 545 | `0x6e30fa` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6e30fa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6e30fa` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6e30fa` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e30fa` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e30fa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e30fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6e30fa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6e30fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e30fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e30fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6e30fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e30fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6e30fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6e30fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6e30fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6e30fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e30fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x6e3103` | **BRANCH** | `` | `(ram, 0x6e310d, 1)` | Unconditional jump to target address |
| | | | | | |
| 564 | `0x6e3105` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x6e310d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 566 | `0x6e310d` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6e310d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6e310d` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6e310d` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6e310d` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6e310d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x6e3116` | **CBRANCH** | `` | `(ram, 0x6e3121, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x6e3118` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 587 | `0x6e311f` | **BRANCH** | `` | `(ram, 0x6e312f, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x6e3121` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 589 | `0x6e3121` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6e3121` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6e3121` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6e3121` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6e3121` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6e3121` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6e3121` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6e3121` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6e3121` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6e3121` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6e3121` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6e3121` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6e3121` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e3121` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e3121` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e3121` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e3121` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e3121` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x6e3126` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x6e3137` | **INT_SLESSEQUAL** | `(unique, 0x100003ab, 1)` | `(unique, 0x10000425, 4), (stack, 0xffffffffffffffc8, 4)` | Signed integer less-than-or-equal (<=) |
| 609 | `0x6e3137` | **CBRANCH** | `` | `(ram, 0x6e3252, 1), (unique, 0x100003ab, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003b0, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003b4, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003b6, 4)` | `(ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003ba, 2)` | `(ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003bc, 4)` | `(ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003c4, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003d0, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003dc, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003e0, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003e8, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6e3137` | **MULTIEQUAL** | `(unique, 0x100003ec, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6e3137` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x6e3148` | **COPY** | `(stack, 0x18, 4)` | `(unique, 0x10000429, 4)` | Direct copy/assignment of a value |
| 630 | `0x6e3148` | **CAST** | `(unique, 0x10000429, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x6e314c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000042d, 4), (unique, 0x100003cc, 4)` | Signed integer less-than-or-equal (<=) |
| 632 | `0x6e314c` | **CBRANCH** | `` | `(ram, 0x6e3241, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 633 | `0x6e314c` | **CAST** | `(unique, 0x1000042d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x6e3156` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000431, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 635 | `0x6e3156` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 636 | `0x6e3156` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x6e3159` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 638 | `0x6e315a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100003ac, 4)` | Bitwise AND |
| | | | | | |
| 639 | `0x6e315c` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100003ac, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 640 | `0x6e315f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 641 | `0x6e316a` | **BRANCH** | `` | `(ram, 0x6e3174, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x6e3174` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(unique, 0x100003b0, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6e3174` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003b4, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6e3174` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(unique, 0x100003b6, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6e3174` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(unique, 0x100003ba, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6e3174` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(unique, 0x100003bc, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003c0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003c4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003c8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100003cc, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100003d0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100003d4, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003d8, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003dc, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003e4, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003e8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6e3174` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003ec, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x6e3178` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000435, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 662 | `0x6e3178` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 663 | `0x6e3178` | **CAST** | `(unique, 0x10000435, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6e317b` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 665 | `0x6e317c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000439, 4)` | Bitwise AND |
| 666 | `0x6e317c` | **CAST** | `(unique, 0x10000439, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x6e3181` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000043d, 4)` | Signed integer less-than (<) |
| 668 | `0x6e3181` | **CBRANCH** | `` | `(ram, 0x6e3188, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 669 | `0x6e3181` | **CAST** | `(unique, 0x1000043d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x6e3183` | **COPY** | `(register, 0x8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x6e3188` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x6e318f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000441, 4)` | Signed integer less-than (<) |
| 673 | `0x6e318f` | **CBRANCH** | `` | `(ram, 0x6e3196, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6e318f` | **COPY** | `(unique, 0x100003fd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 675 | `0x6e318f` | **CAST** | `(unique, 0x10000441, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x6e3191` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x6e3196` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer multiplication |
| 678 | `0x6e3196` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003fd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x6e3199` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000445, 4), (const, 0xf, 4)` | Bitwise AND |
| 680 | `0x6e3199` | **CAST** | `(unique, 0x10000445, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x6e319c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 682 | `0x6e31a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 683 | `0x6e31aa` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x6e31aa` | **INT_MULT** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 685 | `0x6e31aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000353, 4), (unique, 0x1000038b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x6e31b9` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 687 | `0x6e31b9` | **INT_MULT** | `(unique, 0x10000393, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 688 | `0x6e31b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000393, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x6e31c0` | **CALL** | `` | `(ram, 0x6daf00, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 690 | `0x6e31c0` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6e31c0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6e31c0` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6e31c0` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6e31c0` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6e31c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6e31c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6e31c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6e31c0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6e31c0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6e31c0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e31c0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6e31c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6e31c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6e31c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6e31c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6e31c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6e31c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6e31c0` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0xc1cd38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x6e31dd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6daf00, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 710 | `0x6e31dd` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6e31dd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6e31dd` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6e31dd` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6e31dd` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6e31dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6e31dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6e31dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6e31dd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6e31dd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6e31dd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6e31dd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6e31dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6e31dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6e31dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6e31dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6e31dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6e31dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6e31dd` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0xc1cd38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 729 | `0x6e31e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 730 | `0x6e31e4` | **CBRANCH** | `` | `(ram, 0x6e31eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x6e31e6` | **SUBPIECE** | `(stack, 0xffffffffffffffed, 3)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 732 | `0x6e31e6` | **PIECE** | `(unique, 0x10000449, 4)` | `(stack, 0xffffffffffffffed, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 733 | `0x6e31e6` | **CAST** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x6e31eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x6e31f4` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x6e31f4` | **INT_MULT** | `(unique, 0x1000039b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 737 | `0x6e31f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000039b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x6e31fa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6daf00, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 739 | `0x6e31fa` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e31fa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e31fa` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e31fa` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e31fa` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e31fa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e31fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e31fa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e31fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6e31fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6e31fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6e31fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e31fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e31fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e31fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e31fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6e31fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6e31fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6e31fa` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0xc1cd38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x6e31ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 759 | `0x6e3201` | **CBRANCH** | `` | `(ram, 0x6e3208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x6e3203` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 3)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 761 | `0x6e3203` | **PIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 762 | `0x6e3208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x6e3214` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 764 | `0x6e3214` | **INT_MULT** | `(unique, 0x100003a3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 765 | `0x6e3214` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000035f, 4), (unique, 0x100003a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x6e321a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6daf00, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 767 | `0x6e321a` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6e321a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6e321a` | **INDIRECT** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6e321a` | **INDIRECT** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6e321a` | **INDIRECT** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6e321a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6e321a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6e321a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6e321a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6e321a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6e321a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6e321a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6e321a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6e321a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6e321a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6e321a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e321a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e321a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6e321a` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0xc1cd38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x6e321f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x6e3221` | **CBRANCH** | `` | `(ram, 0x6e3228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x6e3223` | **SUBPIECE** | `(stack, 0x15, 3)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 789 | `0x6e3223` | **PIECE** | `(stack, 0x14, 4)` | `(stack, 0x15, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 790 | `0x6e3228` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 791 | `0x6e3230` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x1000044d, 4), (const, 0x1, 4)` | Integer addition |
| 792 | `0x6e3230` | **CAST** | `(unique, 0x1000044d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 793 | `0x6e3230` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x6e3237` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000455, 4), (stack, 0x10, 4)` | Signed integer less-than-or-equal (<=) |
| 795 | `0x6e3237` | **CBRANCH** | `` | `(ram, 0x6e316c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 796 | `0x6e3237` | **CAST** | `(unique, 0x10000455, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x6e3241` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(unique, 0x100003b0, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6e3241` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003b4, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6e3241` | **MULTIEQUAL** | `(ram, 0xc1cd64, 4)` | `(unique, 0x100003b6, 4), (ram, 0xc1cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6e3241` | **MULTIEQUAL** | `(ram, 0xc1cd68, 2)` | `(unique, 0x100003ba, 2), (ram, 0xc1cd68, 2)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6e3241` | **MULTIEQUAL** | `(ram, 0xc1cd70, 4)` | `(unique, 0x100003bc, 4), (ram, 0xc1cd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003c0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003c4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003c8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100003cc, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100003d0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100003d4, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003d8, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003dc, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)