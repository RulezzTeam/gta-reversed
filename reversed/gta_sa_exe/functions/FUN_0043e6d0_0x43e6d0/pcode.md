# P-code Listing: `FUN_0043e6d0`

> **Function:** `FUN_0043e6d0` | **Entry:** `0x43e6d0` | **Total ops:** 205

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040be60` | `0x40be60` | — | [method.md](../FUN_0040be60_0x40be60/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `thunk_FUN_015703e0` | `0x40bda0` | — | [method.md](../thunk_FUN_015703e0_0x40bda0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43e6d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x43e6dd` | **CBRANCH** | `` | `(ram, 0x43e6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43e6e3` | **CALL** | `` | `(ram, 0x40be60, 8)` | Direct function call |
| 3 | `0x43e6e3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x43e6e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x43e6e3` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x43e6ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000f4, 4), (register, 0...` | Direct function call |
| 7 | `0x43e6ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43e6ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43e6ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43e6ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43e6ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43e6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x43e6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43e6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43e6ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43e6ee` | **COPY** | `(unique, 0x100000f4, 4)` | `(const, 0x8595c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x43e6f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x43e6f8` | **CBRANCH** | `` | `(ram, 0x43e747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x43e6fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x43e6ff` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x43e707` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x43e70f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x43e717` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x43e71f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x43e727` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43e72f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x43e737` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x43e73f` | **CALL** | `` | `(ram, 0x40bda0, 8), (unique, 0x7600, 4)` | Direct function call |
| 29 | `0x43e73f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43e73f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43e73f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43e73f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43e73f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43e73f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43e73f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43e73f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43e73f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x43e747` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x43e747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x43e74e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000f0, 4), (register, 0...` | Direct function call |
| 48 | `0x43e74e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43e74e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43e74e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43e74e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43e74e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43e74e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43e74e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43e74e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43e74e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43e74e` | **COPY** | `(unique, 0x100000f0, 4)` | `(const, 0x8595bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x43e759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x43e75b` | **CBRANCH** | `` | `(ram, 0x43e792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x43e75d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x43e762` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x43e76a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x43e772` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x43e776` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x43e77a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x43e77e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x43e782` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x43e786` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x43e78a` | **CALL** | `` | `(ram, 0x40bda0, 8), (unique, 0x7600, 4)` | Direct function call |
| 70 | `0x43e78a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43e78a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43e78a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43e78a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43e78a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x43e78a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x43e78a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x43e78a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43e78a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x43e792` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x43e792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x43e798` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000ec, 4), (register, 0...` | Direct function call |
| 89 | `0x43e798` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43e798` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43e798` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43e798` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43e798` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43e798` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43e798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43e798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43e798` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43e798` | **COPY** | `(unique, 0x100000ec, 4)` | `(const, 0x8595b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x43e7a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x43e7a2` | **CBRANCH** | `` | `(ram, 0x43e7dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x43e7a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x43e7a9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x43e7b1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x43e7b9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xf6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x43e7c1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x43e7c5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x43e7c9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x43e7cd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x43e7d1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x43e7d5` | **CALL** | `` | `(ram, 0x40bda0, 8), (unique, 0x7600, 4)` | Direct function call |
| 111 | `0x43e7d5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43e7d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43e7d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43e7d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43e7d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43e7d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43e7d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43e7d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43e7d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x43e7dd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x43e7dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x43e7e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000e8, 4), (register, 0...` | Direct function call |
| 130 | `0x43e7e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43e7e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43e7e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43e7e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43e7e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x43e7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x43e7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43e7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43e7e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43e7e3` | **COPY** | `(unique, 0x100000e8, 4)` | `(const, 0x8595ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x43e7eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x43e7ee` | **CBRANCH** | `` | `(ram, 0x43e83d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x43e7f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x43e7f5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x43e7fd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x43e805` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x43e80d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x62, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x43e815` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x43e81d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x43e825` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x43e82d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x43e835` | **CALL** | `` | `(ram, 0x40bda0, 8), (unique, 0x7600, 4)` | Direct function call |
| 152 | `0x43e835` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43e835` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43e835` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43e835` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43e835` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x43e835` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43e835` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43e835` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43e835` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x43e83d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x43e83d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x43e843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000e4, 4), (register, 0...` | Direct function call |
| 171 | `0x43e843` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43e843` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43e843` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43e843` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43e843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43e843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43e843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43e843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43e843` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43e843` | **COPY** | `(unique, 0x100000e4, 4)` | `(const, 0x8595a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x43e84b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x43e84d` | **CBRANCH** | `` | `(ram, 0x43e89c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x43e84f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x43e854` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x43e85c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x43e864` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x43e86c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x43e874` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x43e87c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x43e884` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x43e88c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x43e894` | **CALL** | `` | `(ram, 0x40bda0, 8), (unique, 0x7600, 4)` | Direct function call |
| 193 | `0x43e894` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43e894` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x43e894` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x43e894` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x43e894` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x43e894` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x43e894` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43e894` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43e894` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x43e89c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x43e8a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x43e8a0` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |