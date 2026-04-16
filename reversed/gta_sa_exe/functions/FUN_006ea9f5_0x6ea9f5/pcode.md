# P-code Listing: `FUN_006ea9f5`

> **Function:** `FUN_006ea9f5` | **Entry:** `0x6ea9f5` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea9f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6ea9fa` | **CBRANCH** | `` | `(ram, 0x6eab3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6eaa07` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc228e4, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 3 | `0x6eaa07` | **CBRANCH** | `` | `(ram, 0x6eab3e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6eaa0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6eaa14` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 6 | `0x6eaa14` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6eaa14` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6eaa14` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6eaa14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6eaa14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6eaa14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6eaa14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6eaa14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6eaa14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6eaa19` | **INT2FLOAT** | `(unique, 0x10000026, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 16 | `0x6eaa1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6eaa26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x6eaa2a` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x6eaa33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6eaa44` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x10000032, 4), (unique, 0x1...` | Direct function call |
| 21 | `0x6eaa44` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6eaa44` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6eaa44` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6eaa44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6eaa44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6eaa44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6eaa44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6eaa44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6eaa44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6eaa4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6eaa4e` | **CBRANCH** | `` | `(ram, 0x6eaa58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6eaa50` | **COPY** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6eaa56` | **BRANCH** | `` | `(ram, 0x6eaa82, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x6eaa5c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 35 | `0x6eaa67` | **CBRANCH** | `` | `(ram, 0x6eaa7e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6eaa6d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 37 | `0x6eaa78` | **CBRANCH** | `` | `(ram, 0x6eab3e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6eaa82` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6eaa89` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(ram, 0x8d37e4, 4), (unique, 0x100000ba, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x6eaa91` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6eaa93` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6eaaa1` | **FLOAT_LESS** | `(unique, 0x10000066, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000be, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x6eaaa5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 44 | `0x6eaaae` | **CBRANCH** | `` | `(ram, 0x6eaac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6eaab0` | **INT2FLOAT** | `(unique, 0x10000073, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 46 | `0x6eaab4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000073, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x6eaabd` | **CBRANCH** | `` | `(ram, 0x6eaac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6eaabf` | **COPY** | `(register, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6eaac4` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x6eaac8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000026, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x6eaad1` | **CBRANCH** | `` | `(ram, 0x6eaae7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6eaad3` | **INT2FLOAT** | `(unique, 0x10000093, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 53 | `0x6eaad7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000093, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x6eaae0` | **CBRANCH** | `` | `(ram, 0x6eaae7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6eaae2` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6eaae7` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer addition |
| 57 | `0x6eaae7` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6eaae9` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x10000066, 1)` | Integer addition |
| | | | | | |
| 59 | `0x6eaaeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010d, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 60 | `0x6eaaeb` | **CAST** | `(unique, 0x1000010d, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6eaaef` | **CBRANCH** | `` | `(ram, 0x6eaaf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6eaaf1` | **COPY** | `(ram, 0xc228e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6eaaf8` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6eaafd` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x6eab02` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x6eab07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 2)` | Store value to memory address |
| 67 | `0x6eab07` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6eab07` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6eab07` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xc21188, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eab07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d5, 4), (ram, 0xc228e4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6eab0f` | **SUBPIECE** | `(stack, 0xc, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x6eab14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 2)` | Store value to memory address |
| 73 | `0x6eab14` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6eab14` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6eab14` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xc21214, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6eab14` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d9, 4), (ram, 0xc228e4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6eab1c` | **SUBPIECE** | `(stack, 0x10, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x6eab21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xc, 2)` | Store value to memory address |
| 79 | `0x6eab21` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6eab21` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6eab21` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xc212a0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x6eab21` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (ram, 0xc228e4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6eab29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x10, 2)` | Store value to memory address |
| 84 | `0x6eab29` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6eab29` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6eab29` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xc2132c, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eab29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e1, 4), (ram, 0xc228e4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6eab31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x6eab31` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6eab31` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6eab31` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xc213b8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eab31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e5, 4), (ram, 0xc228e4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6eab38` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc228e4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x6eab3e` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6eab3e` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6eab3e` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6eab41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x6eab41` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 99 | `0x6eab41` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 100 | `0x6eab41` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 101 | `0x6eab41` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 102 | `0x6eab41` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 103 | `0x6eab41` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 104 | `0x6eab41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |