# P-code Listing: `FUN_004fdfd0`

> **Function:** `FUN_004fdfd0` | **Entry:** `0x4fdfd0` | **Total ops:** 407

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| short | short | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fdfd2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c408, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fdfdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fdfdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4fdfdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4fdfdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4fdff7` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x4fdff7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4fdff7` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000395, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x4fdff7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 9 | `0x4fdff7` | **INT_RIGHT** | `(unique, 0x10000395, 4)` | `(unique, 0x100003b1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4fdff7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| 11 | `0x4fdff7` | **CAST** | `(unique, 0x100003b1, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4fe001` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4fe004` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4fe008` | **CBRANCH** | `` | `(ram, 0x4fe09d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4fe008` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4fe00e` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 17 | `0x4fe00e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4fe00e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 19 | `0x4fe00e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4fe015` | **CBRANCH** | `` | `(ram, 0x4fe02c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4fe015` | **COPY** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4fe018` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x4fe018` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fe018` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000039d, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fe018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fe018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fe018` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fe018` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4fe020` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4fe023` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 31 | `0x4fe023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 32 | `0x4fe023` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4fe023` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4fe023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4fe02a` | **CBRANCH** | `` | `(ram, 0x4fe09d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4fe02c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4fe02c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003a5, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4fe02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4fe02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4fe02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4fe02e` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 42 | `0x4fe02e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x4fe02e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4fe037` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 45 | `0x4fe037` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4fe037` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4fe045` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 48 | `0x4fe045` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4fe045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fe045` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fe045` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4fe045` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4fe04a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4fe04c` | **CBRANCH** | `` | `(ram, 0x4fe0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4fe04e` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 56 | `0x4fe04e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4fe04e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4fe055` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 59 | `0x4fe059` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 60 | `0x4fe05c` | **CBRANCH** | `` | `(ram, 0x4fe07d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4fe062` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 62 | `0x4fe062` | **CBRANCH** | `` | `(ram, 0x4fe07d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4fe064` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x4fe067` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x4fe067` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x4fe067` | **INT_MULT** | `(unique, 0x10000369, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 67 | `0x4fe067` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000369, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4fe06f` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 69 | `0x4fe06f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4fe06f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 71 | `0x4fe06f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4fe07b` | **CBRANCH** | `` | `(ram, 0x4fe09d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4fe07f` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 74 | `0x4fe07f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x4fe07f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4fe087` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 77 | `0x4fe087` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fe087` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fe087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4fe087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4fe087` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4fe08f` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 83 | `0x4fe08f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 84 | `0x4fe08f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4fe08f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4fe08f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4fe096` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 88 | `0x4fe096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x4fe096` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4fe096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fe096` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4fe09d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4fe09d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003a1, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4fe09d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4fe09d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x4fe0a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4fe0a5` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 98 | `0x4fe0a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4fe0a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4fe0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fe0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fe0a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x4fe0b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4fe0bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x4fe0bb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 106 | `0x4fe0bb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4fe0ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 108 | `0x4fe0ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fe0ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fe0ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fe0ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fe0ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4fe0cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4fe0d1` | **CBRANCH** | `` | `(ram, 0x4fe09d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4fe0d7` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x10, 4)` | Integer addition |
| 116 | `0x4fe0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4fe0d7` | **CAST** | `(unique, 0x100003d9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 118 | `0x4fe0d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4fe0da` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 120 | `0x4fe0da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x4fe0da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4fe0e0` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 123 | `0x4fe0e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x4fe0e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4fe0e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 126 | `0x4fe0ec` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 127 | `0x4fe0ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x4fe0ee` | **CBRANCH** | `` | `(ram, 0x4fe10a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4fe0f2` | **CBRANCH** | `` | `(ram, 0x4fe10a, 1), (unique, 0x1000034e, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4fe0f2` | **BOOL_NEGATE** | `(unique, 0x1000034e, 1)` | `(register, 0x207, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 131 | `0x4fe0f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4fe0f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4fe0f6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4fe0f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4fe0f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4fe0f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4fe0f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x4fe0f9` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 139 | `0x4fe0f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fe0f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fe0f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fe0f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fe0f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x4fe0fe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4fe0ff` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 146 | `0x4fe103` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 147 | `0x4fe103` | **CBRANCH** | `` | `(ram, 0x4fe0f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x4fe116` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 149 | `0x4fe116` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4fe116` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fe116` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4fe116` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fe116` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4fe129` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 155 | `0x4fe129` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fe129` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fe129` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4fe129` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4fe129` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x4fe131` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 161 | `0x4fe131` | **CBRANCH** | `` | `(ram, 0x4fe135, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4fe131` | **COPY** | `(unique, 0x10000399, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4fe133` | **COPY** | `(unique, 0x1000039b, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4fe135` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4fe135` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000399, 2), (unique, 0x1000039b, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4fe13c` | **INT2FLOAT** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 167 | `0x4fe140` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x1000010a, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x4fe14c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000c2, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x4fe153` | **CBRANCH** | `` | `(ram, 0x4fe16e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4fe15f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x4fe162` | **CBRANCH** | `` | `(ram, 0x4fe176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4fe166` | **COPY** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x4fe16c` | **BRANCH** | `` | `(ram, 0x4fe176, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x4fe170` | **COPY** | `(unique, 0x100000fa, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4fe176` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x4fe178` | **CBRANCH** | `` | `(ram, 0x4fe18a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4fe17c` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 178 | `0x4fe17c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x4fe17c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4fe182` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x4fe188` | **BRANCH** | `` | `(ram, 0x4fe196, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x4fe18a` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x4fe190` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x4fe196` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x4fe1a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000e2, 4)` | Floating-point less-than |
| | | | | | |
| 186 | `0x4fe1a9` | **CBRANCH** | `` | `(ram, 0x4fe1c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4fe1b7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 188 | `0x4fe1ba` | **CBRANCH** | `` | `(ram, 0x4fe1ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4fe1bc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4fe1c4` | **BRANCH** | `` | `(ram, 0x4fe1ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x4fe1c6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x4fe1ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000e2, 4), (stack, 0xffffffffffffffa0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x4fe1da` | **CALL** | `(unique, 0x100003ed, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffffa0, 4), (cons...` | Direct function call |
| 194 | `0x4fe1da` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4fe1da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4fe1da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fe1da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fe1da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fe1da` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0x8cbe00, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x4fe1da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4fe1df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 202 | `0x4fe1ea` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f7, 4), (const, 0x10, 4)` | Integer addition |
| 203 | `0x4fe1ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4fe1ea` | **CAST** | `(unique, 0x100003f7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 205 | `0x4fe1ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4fe1ed` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 207 | `0x4fe1ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x4fe1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4fe1f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x4fe1f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x4fe1f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x4fe1f6` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 213 | `0x4fe1f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x4fe1f9` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x4fe1ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x4fe1ff` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 217 | `0x4fe1ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x4fe202` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x4fe20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x4fe20c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x4fe20f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 222 | `0x4fe20f` | **FLOAT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x4fe211` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x4fe217` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x4fe217` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 226 | `0x4fe217` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x4fe21e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000166, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 228 | `0x4fe229` | **CBRANCH** | `` | `(ram, 0x4fe239, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4fe22f` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000166, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x4fe239` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x4fe23e` | **CALL** | `(unique, 0x10000403, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 232 | `0x4fe23e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fe23e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fe23e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fe23e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4fe23e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fe23e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000403, 10)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4fe243` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 239 | `0x4fe243` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x4fe24c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 241 | `0x4fe24c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 242 | `0x4fe252` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 243 | `0x4fe25a` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x4fe264` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000146, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x4fe26a` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001aa, 4), (unique, 0x10000192, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x4fe26c` | **FLOAT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x4fe276` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 248 | `0x4fe276` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x4fe276` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4fe27c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x4fe287` | **CBRANCH** | `` | `(ram, 0x4fe293, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4fe28d` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 253 | `0x4fe28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 254 | `0x4fe28d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fe28d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fe28d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4fe293` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4fe293` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x4fe297` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 260 | `0x4fe297` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x4fe297` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a2, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 262 | `0x4fe297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4fe29d` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 264 | `0x4fe29d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x4fe29d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4fe2a8` | **CBRANCH** | `` | `(ram, 0x4fe2c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4fe2aa` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x4fe2b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a2, 4), (unique, 0x100001d2, 4)` | Floating-point less-than |
| | | | | | |
| 269 | `0x4fe2bb` | **CBRANCH** | `` | `(ram, 0x4fe2dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4fe2c3` | **FLOAT_SUB** | `(unique, 0x100001ce, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x4fe2d1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001ce, 4), (unique, 0x100001a2, 4)` | Floating-point less-than |
| | | | | | |
| 272 | `0x4fe2d4` | **CBRANCH** | `` | `(ram, 0x4fe2dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x4fe2dc` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x4fe2de` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100001ce, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x4fe2e2` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 276 | `0x4fe2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 277 | `0x4fe2e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4fe2e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4fe2e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4fe2ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x4fe2ef` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 282 | `0x4fe2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4fe2f2` | **CBRANCH** | `` | `(ram, 0x4fe2f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4fe2f4` | **PTRSUB** | `(unique, 0x10000425, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x4fe2f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4fe2f9` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 287 | `0x4fe2f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x4fe2f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4fe2f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4fe2fc` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 291 | `0x4fe2fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x4fe2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4fe2ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x4fe301` | **CBRANCH** | `` | `(ram, 0x4fe308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x4fe303` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 296 | `0x4fe303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4fe306` | **BRANCH** | `` | `(ram, 0x4fe30b, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x4fe308` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 299 | `0x4fe308` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4fe30b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x4fe30b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4fe30b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x4fe30e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x4fe30e` | **FLOAT_SUB** | `(unique, 0x10000206, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 305 | `0x4fe30e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x4fe311` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x4fe311` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x4fe314` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x4fe314` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 310 | `0x4fe314` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x4fe317` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x4fe319` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 313 | `0x4fe319` | **FLOAT_SUB** | `(unique, 0x10000262, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 314 | `0x4fe31d` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000262, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x4fe321` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028a, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x4fe323` | **FLOAT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000025a, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x4fe327` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x10000206, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x4fe329` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000252, 4)` | Floating-point addition |
| | | | | | |
| 319 | `0x4fe331` | **FLOAT_SQRT** | `(unique, 0x10000242, 4)` | `(unique, 0x1000022a, 4)` | Floating-point square root |
| | | | | | |
| 320 | `0x4fe337` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x10000242, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 321 | `0x4fe342` | **CBRANCH** | `` | `(ram, 0x4fe39c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x4fe348` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42400000, 4), (unique, 0x10000242, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 323 | `0x4fe353` | **CBRANCH** | `` | `(ram, 0x4fe35f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4fe355` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x4fe35d` | **BRANCH** | `` | `(ram, 0x4fe3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x4fe363` | **FLOAT_SUB** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000242, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x4fe369` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002ae, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x4fe378` | **CALL** | `(unique, 0x10000443, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100002b2, 4)` | Direct function call |
| 329 | `0x4fe378` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4fe378` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4fe378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4fe378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4fe378` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4fe378` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000443, 10)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x4fe37d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 336 | `0x4fe37d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x4fe384` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 338 | `0x4fe388` | **CALL** | `(unique, 0x1000044d, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 339 | `0x4fe388` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fe388` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4fe388` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fe388` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4fe388` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fe388` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4fe38d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 346 | `0x4fe38d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x4fe396` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 348 | `0x4fe396` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 349 | `0x4fe39a` | **BRANCH** | `` | `(ram, 0x4fe3ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x4fe39d` | **CALL** | `(unique, 0x10000439, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 351 | `0x4fe39d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4fe39d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4fe39d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4fe39d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4fe39d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4fe39d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000439, 10)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4fe3a2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 358 | `0x4fe3a2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x4fe3ab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 360 | `0x4fe3ab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 361 | `0x4fe3ab` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4fe3ab` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4fe3ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4fe3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4fe3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4fe3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x4fe3b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 368 | `0x4fe3b5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4fe3b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4fe3b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4fe3b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4fe3b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4fe3b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x4fe3c0` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 375 | `0x4fe3c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x4fe3c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4fe3cf` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 378 | `0x4fe3cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4fe3cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4fe3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4fe3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4fe3cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4fe3da` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 384 | `0x4fe3da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x4fe3da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4fe3ee` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 387 | `0x4fe3ee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4fe3ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4fe3ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4fe3ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4fe3ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x4fe3f3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4fe3f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4fe3f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4fe3f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x4fe3f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x4fe3ff` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 398 | `0x4fe3ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4fe3ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4fe3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4fe3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4fe3ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x4fe40c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x4fe416` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 405 | `0x4fe416` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 406 | `0x4fe416` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |