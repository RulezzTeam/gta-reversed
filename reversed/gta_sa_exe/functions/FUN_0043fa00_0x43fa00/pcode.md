# P-code Listing: `FUN_0043fa00`

> **Function:** `FUN_0043fa00` | **Entry:** `0x43fa00` | **Total ops:** 478

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015651d0` | `0x43f7d0` | — | [method.md](../thunk_FUN_015651d0_0x43f7d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |
| `FUN_0043efd0` | `0x43efd0` | — | [method.md](../FUN_0043efd0_0x43efd0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| ushort | ushort | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43fa0c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43fa0e` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43fa13` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x43fa13` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x43fa23` | **CALL** | `(unique, 0x1000020f, 4)` | `(ram, 0x43f7d0, 8)` | Direct function call |
| 5 | `0x43fa23` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43fa23` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43fa23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000203, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43fa23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43fa23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43fa23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43fa23` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 12 | `0x43fa23` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x43fa2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x43fa2e` | **CBRANCH** | `` | `(ram, 0x43fa49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x43fa31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x43fa3b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x43fa48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x43fa48` | **COPY** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1)` | Direct copy/assignment of a value |
| 19 | `0x43fa48` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 20 | `0x43fa48` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x43fa54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x43fa54` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0x34, 2), (const, 0x1000, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x43fa5d` | **CBRANCH** | `` | `(ram, 0x43fa6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x43fa5f` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x43fa61` | **COPY** | `(unique, 0x100001b0, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43fa6c` | **BRANCH** | `` | `(ram, 0x43fa75, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x43fa75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x43fa75` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (stack, 0x3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x43fa75` | **INT_AND** | `(unique, 0xade00, 2)` | `(stack, 0x34, 2), (const, 0x400, 2)` | Bitwise AND |
| 30 | `0x43fa75` | **MULTIEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x100001b0, 1), (stack, 0x40, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x43fa7b` | **CBRANCH** | `` | `(ram, 0x43fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x43fa7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 33 | `0x43fa7d` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43fa7d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43fa7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43fa7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43fa7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43fa7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x43fa87` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 40 | `0x43fa87` | **CBRANCH** | `` | `(ram, 0x43fa92, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x43fa89` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x43fa8b` | **COPY** | `(stack, 0x40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x43fa92` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x43fa92` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x43fa92` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x43fa92` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x43fa92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x43fa92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x43fa92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x43fa92` | **MULTIEQUAL** | `(stack, 0x40, 1)` | `(unique, 0x100001ad, 1), (unique, 0x100001ad, 1), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x43fa97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a730, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x43fa99` | **CBRANCH** | `` | `(ram, 0x43faa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x43fa9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x43fa9f` | **CBRANCH** | `` | `(ram, 0x43faa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x43faa1` | **INT_OR** | `(register, 0x1c, 2)` | `(stack, 0x34, 2), (const, 0x4000, 2)` | Bitwise OR |
| | | | | | |
| 56 | `0x43faa7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(stack, 0x34, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x43fab5` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0x14, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x43fac9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x43fac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000213, 4), (stack, 0x20, 4)` | Store value to memory address |
| 60 | `0x43fac9` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43fac9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43fac9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43fac9` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x43fade` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x43fade` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 1)` | Store value to memory address |
| 66 | `0x43fade` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43fade` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x43fade` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x43fae1` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4), (unique, 0x10000073, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x43faec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x36, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x43faec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 1)` | Store value to memory address |
| 72 | `0x43faec` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43faec` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43faec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x43faf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x43faf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x43faf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000217, 4), (unique, 0x10...` | Store value to memory address |
| 78 | `0x43faf8` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43faf8` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43faf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43faf8` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x43fb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43fb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4), (stack, 0x24, 4)` | Store value to memory address |
| 84 | `0x43fb02` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43fb02` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43fb02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43fb02` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x43fb05` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(stack, 0x18, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x43fb12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x43fb12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021f, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 91 | `0x43fb12` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43fb12` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43fb12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43fb12` | **CAST** | `(unique, 0x1000021f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x43fb20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x33, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x43fb20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x38, 1)` | Store value to memory address |
| 97 | `0x43fb20` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43fb20` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43fb20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x43fb2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x43fb2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 102 | `0x43fb2a` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43fb2a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43fb2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x43fb2d` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(stack, 0x8, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x43fb31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x35, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x43fb31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 1)` | Store value to memory address |
| 108 | `0x43fb31` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43fb31` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43fb31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x43fb34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x43fb34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000223, 4), (register, 0x...` | Store value to memory address |
| 113 | `0x43fb34` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43fb34` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43fb34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43fb34` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x43fb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x43fb38` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43fb38` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43fb38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43fb38` | **PTRADD** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x43fb38` | **PTRADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (const, 0x39, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x43fb38` | **PTRADD** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4), (const, 0x3a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x43fb38` | **PTRADD** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4), (const, 0x3b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x43fb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ef, 4), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x43fb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x43fb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 128 | `0x43fb3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x43fb3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000227, 4), (unique, 0x10...` | Store value to memory address |
| 130 | `0x43fb3b` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43fb3b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43fb3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43fb3b` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x43fb42` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000073, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x43fb49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x43fb49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022b, 4), (unique, 0x10...` | Store value to memory address |
| 137 | `0x43fb49` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43fb49` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43fb49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x43fb49` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x43fb50` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000008f, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x43fb57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x43fb57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022f, 4), (unique, 0x10...` | Store value to memory address |
| 144 | `0x43fb57` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43fb57` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43fb57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43fb57` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x43fb61` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0xc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x43fb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x43fb67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000233, 4), (unique, 0x10...` | Store value to memory address |
| 151 | `0x43fb67` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43fb67` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43fb67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43fb67` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x43fb71` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(stack, 0x10, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x43fb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x43fb77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000237, 4), (unique, 0x10...` | Store value to memory address |
| 158 | `0x43fb77` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43fb77` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43fb77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43fb77` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x43fb81` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(stack, 0x28, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x43fb87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x43fb87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023b, 4), (unique, 0x10...` | Store value to memory address |
| 165 | `0x43fb87` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x43fb87` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43fb87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43fb87` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x43fb8a` | **CBRANCH** | `` | `(ram, 0x43fb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x43fb90` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (stack, 0x48, 4),...` | Direct function call |
| 171 | `0x43fb90` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43fb90` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43fb90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43fb90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43fb90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43fb90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x43fb98` | **BRANCH** | `` | `(ram, 0x43fb9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x43fb9a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x43fb9a` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43fb9a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43fb9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x43fb9d` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x43fb9d` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x43fb9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x43fb9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x43fb9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x43fba8` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(stack, 0x14, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x43fbb2` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x43fbcd` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x43fbd5` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(stack, 0x18, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x43fbdb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x43fbe2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x43fbf9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x43fc00` | **CALL** | `` | `(ram, 0x59b0e0, 8), (stack, 0x10, 4)` | Direct function call |
| 195 | `0x43fc00` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x43fc00` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x43fc00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000f3, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000ff, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000207, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000020b, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x43fc00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43fc00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43fc00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x43fc00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x43fc00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x43fc00` | **COPY** | `(unique, 0x10000207, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 210 | `0x43fc00` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000008f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x43fc05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x43fc09` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x43fc0e` | **COPY** | `(unique, 0x100001fb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x43fc10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x43fc10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x43fc10` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x43fc10` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x43fc10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x43fc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x43fc11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x43fc16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x43fc1b` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 233 | `0x43fc1b` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x43fc1b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x43fc1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43fc1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43fc1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43fc1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x43fc1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x43fc1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x43fc1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x43fc27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x43fc2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 250 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x43fc2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43fc2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x43fc2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43fc2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43fc2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x43fc2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x43fc2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x43fc30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 264 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x43fc30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x43fc33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x43fc33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x43fc36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 278 | `0x43fc36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43fc36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43fc36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x43fc36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x43fc36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x43fc36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x43fc36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x43fc36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43fc36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43fc36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x43fc39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 289 | `0x43fc39` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x43fc3e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x43fc41` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 292 | `0x43fc41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x43fc42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 294 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x43fc42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x43fc42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x43fc42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x43fc42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x43fc42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x43fc4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x43fc4c` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 307 | `0x43fc4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x43fc4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 309 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x43fc4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x43fc4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x43fc4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x43fc4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x43fc4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x43fc4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x43fc52` | **CBRANCH** | `` | `(ram, 0x43fc10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x43fc52` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x43fc58` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff7...` | Floating-point less-than-or-equal |
| | | | | | |
| 323 | `0x43fc61` | **CBRANCH** | `` | `(ram, 0x43fc71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x43fc67` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x43fc6b` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x43fc6f` | **BRANCH** | `` | `(ram, 0x43fc7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x43fc75` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x43fc79` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x43fc7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x43fc7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x43fc81` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff7...` | Floating-point less-than-or-equal |
| | | | | | |
| 332 | `0x43fc8a` | **CBRANCH** | `` | `(ram, 0x43fc9a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x43fc90` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x43fc94` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x43fc98` | **BRANCH** | `` | `(ram, 0x43fca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x43fc9e` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x43fca2` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x43fca6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x43fca6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x43fcac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x43fcb2` | **CALL** | `` | `(ram, 0x552cd0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 342 | `0x43fcb2` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x43fcb2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x43fcb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x43fcb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x43fcb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x43fcb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x43fcb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x43fcb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x43fcb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x43fcb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x43fcb7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 363 | `0x43fcb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x43fcbb` | **CBRANCH** | `` | `(ram, 0x43fcfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x43fcc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43efd0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 366 | `0x43fcc2` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x43fcc2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x43fcc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x43fcc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x43fcc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x43fcc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x43fcc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x43fcc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x43fcca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x43fccd` | **CBRANCH** | `` | `(ram, 0x43fcfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x43fcd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x43fcd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x43fcd8` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 389 | `0x43fcd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 390 | `0x43fcd8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 391 | `0x43fcd8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x43fcdc` | **CBRANCH** | `` | `(ram, 0x43fce2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x43fcde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x43fce0` | **BRANCH** | `` | `(ram, 0x43fce9, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x43fce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 396 | `0x43fce4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 397 | `0x43fce7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 398 | `0x43fce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0x43fce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000247, 4), (register, 0x...` | Store value to memory address |
| 400 | `0x43fce9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x43fce9` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43fce9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43fce9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43fce9` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x43fcec` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 406 | `0x43fcec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x43fcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x43fcef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x43fcf1` | **CBRANCH** | `` | `(ram, 0x43fcf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x43fcf3` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 411 | `0x43fcf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 412 | `0x43fcf3` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43fcf3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x43fcf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x43fcf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x43fcf6` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 417 | `0x43fcf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 418 | `0x43fcf6` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x43fcf6` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x43fcf6` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43fcf6` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x43fcf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43fcf6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x43fcf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x43fcfa` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Integer addition |
| 426 | `0x43fcfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 1)` | Store value to memory address |
| 427 | `0x43fcfa` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x43fcfa` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x43fcfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43fcfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x43fcfe` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x43fcfe` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x43fcfe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x43fcfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x43fd03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 449 | `0x43fd03` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000025b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 450 | `0x43fd03` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x43fd0e` | **INT_SDIV** | `(unique, 0x10000196, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 452 | `0x43fd1e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x43fd29` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 454 | `0x43fd29` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x43fd29` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43fd29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x43fd29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x43fd29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x43fd29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x43fd29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x43fd29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x43fd37` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x43fd3b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x43fd48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 475 | `0x43fd48` | **COPY** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1)` | Direct copy/assignment of a value |
| 476 | `0x43fd48` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 477 | `0x43fd48` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |