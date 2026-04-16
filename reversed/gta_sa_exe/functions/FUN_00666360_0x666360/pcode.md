# P-code Listing: `FUN_00666360`

> **Function:** `FUN_00666360` | **Entry:** `0x666360` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0063c9d0` | `0x63c9d0` | — | [method.md](../FUN_0063c9d0_0x63c9d0/method.md) | No |
| `FUN_0066b890` | `0x66b890` | — | [method.md](../FUN_0066b890_0x66b890/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00661dc0` | `0x661dc0` | — | [method.md](../FUN_00661dc0_0x661dc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00401baf` | `0x401baf` | — | [method.md](../FUN_00401baf_0x401baf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x666366` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x666368` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844e4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66636d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x66636d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x66638a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2d5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x666390` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2d6, 4)` | Signed integer less-than (<) |
| 13 | `0x666390` | **CBRANCH** | `` | `(ram, 0x6664ac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x666396` | **CBRANCH** | `` | `(ram, 0x666460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x66639c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6663a2` | **CBRANCH** | `` | `(ram, 0x66642b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6663a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6663ae` | **CBRANCH** | `` | `(ram, 0x6663f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6663b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x6663b3` | **CBRANCH** | `` | `(ram, 0x66667c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6663b3` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6663bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 23 | `0x6663bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000391, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6663bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6663bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6663bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6663bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6663bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6663bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6663bb` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6663c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6663c9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6663d0` | **CBRANCH** | `` | `(ram, 0x6664a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6663d6` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x6663d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6663d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6663d9` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 38 | `0x6663d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x6663d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6663e7` | **CALL** | `` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 41 | `0x6663e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6663e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6663e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6663e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6663e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6663e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6663e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6663ec` | **BRANCH** | `` | `(ram, 0x66667c, 1)` | Unconditional jump to target address |
| 49 | `0x6663ec` | **COPY** | `(unique, 0x1000039d, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6663f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 51 | `0x6663f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000038d, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6663f3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6663f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6663f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6663f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6663f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6663f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6663f3` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6663ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x666401` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x66640c` | **CBRANCH** | `` | `(ram, 0x6664a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x666412` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x666412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x666412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x666415` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 66 | `0x666415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x666415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x666421` | **CALL** | `` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x8, 4)...` | Direct function call |
| 69 | `0x666421` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x666421` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x666421` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x666421` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x666421` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x666421` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x666421` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x666426` | **BRANCH** | `` | `(ram, 0x66667c, 1)` | Unconditional jump to target address |
| 77 | `0x666426` | **COPY** | `(unique, 0x100003a1, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x66642d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 79 | `0x66642d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000389, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x66642d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x66642d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x66642d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x66642d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x66642d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x66642d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x66642d` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x666439` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x66643b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x666446` | **CBRANCH** | `` | `(ram, 0x6664a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x666456` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x1388, 4), (const, 0x0, 4), ...` | Direct function call |
| 91 | `0x666456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x666456` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x666456` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x666456` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x666456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x666456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x666456` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x66645b` | **BRANCH** | `` | `(ram, 0x66667c, 1)` | Unconditional jump to target address |
| 99 | `0x66645b` | **COPY** | `(unique, 0x100003a5, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x666462` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 101 | `0x666462` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x666462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x666468` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfffd, 2)` | Bitwise AND |
| | | | | | |
| 104 | `0x66646d` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 105 | `0x666470` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 106 | `0x666470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 107 | `0x666470` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000395, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x666470` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 109 | `0x666470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x666474` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 111 | `0x666474` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x666474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x666474` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x666474` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x666474` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x666474` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x666474` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x666480` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x666482` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x66648d` | **CBRANCH** | `` | `(ram, 0x6664a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x66648f` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x66648f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x66648f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x666492` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 125 | `0x666492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x666492` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x66649b` | **CALL** | `` | `(ram, 0x63c9d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 128 | `0x66649b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x66649b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x66649b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x66649b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x66649b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x66649b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x66649b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x6664a0` | **BRANCH** | `` | `(ram, 0x66667c, 1)` | Unconditional jump to target address |
| 136 | `0x6664a0` | **COPY** | `(unique, 0x100003a9, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6664ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x6664b2` | **CBRANCH** | `` | `(ram, 0x6664f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6664b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x6664b7` | **CBRANCH** | `` | `(ram, 0x66667c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6664b7` | **COPY** | `(unique, 0x100003ad, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x6664bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 143 | `0x6664bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000385, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6664bf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6664bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6664bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6664bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6664bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6664bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6664bf` | **COPY** | `(unique, 0x10000385, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6664cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x6664cd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x6664d8` | **CBRANCH** | `` | `(ram, 0x6664a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6664e7` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 155 | `0x6664e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6664e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6664ee` | **CALL** | `` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 158 | `0x6664ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6664ee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6664ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6664ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6664ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6664ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6664ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x6664f3` | **BRANCH** | `` | `(ram, 0x66667c, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x6664f8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6664ff` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x666506` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 169 | `0x666506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x666506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x666509` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 172 | `0x666509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x666509` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x66650f` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x66650f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x66650f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x666512` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x666518` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x666523` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 180 | `0x666523` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000381, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x666523` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x666523` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x666523` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x666523` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x666523` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x666523` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x666528` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 194 | `0x666528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x666528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x66652b` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 197 | `0x66652b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x66652b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x666534` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x666539` | **CALL** | `` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 201 | `0x666539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x666539` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x666539` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x666539` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x666539` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x666539` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x66653e` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 214 | `0x66653e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x66653e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x666541` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 217 | `0x666541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x666541` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x66654a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x66654f` | **CALL** | `` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 221 | `0x66654f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x66654f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x66654f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x66654f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x66654f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x66654f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x66655b` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x66655b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x66655b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x666561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x666563` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 238 | `0x666563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x666566` | **CBRANCH** | `` | `(ram, 0x66656b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x666568` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 241 | `0x666568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x66656b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x66656b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x66656d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x66656d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x666570` | **FLOAT_SUB** | `(unique, 0x10000152, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x666574` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x666574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x666577` | **FLOAT_SUB** | `(unique, 0x100002a6, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x66657b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x66657d` | **FLOAT_SUB** | `(unique, 0x100002c2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x666585` | **CBRANCH** | `` | `(ram, 0x66658c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x666587` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 254 | `0x666587` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x66658a` | **BRANCH** | `` | `(ram, 0x66658f, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x66658c` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 257 | `0x66658c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x66658f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x66658f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x66658f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x666593` | **FLOAT_SUB** | `(unique, 0x10000256, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x666598` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x666598` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x66659b` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x66659f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x6665a1` | **FLOAT_SUB** | `(unique, 0x100001da, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x6665a9` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c2, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x6665af` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002a6, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x6665b1` | **FLOAT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000276, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x6665b5` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000152, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6665b7` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (unique, 0x1000026e, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x6665bb` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001da, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x6665bf` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000212, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x6665c1` | **FLOAT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ba, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x6665c5` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(unique, 0x10000256, 4), (unique, 0x10000256, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x6665c7` | **FLOAT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x10000222, 4), (unique, 0x100001b2, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x6665d5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a6, 4), (unique, 0x10000186, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 278 | `0x6665da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x6665de` | **CBRANCH** | `` | `(ram, 0x6665ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6665e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x6665e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x6665e8` | **BRANCH** | `` | `(ram, 0x6665f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x6665ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x6665ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x6665f2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6665f2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x6665f5` | **CALL** | `(unique, 0x100003e1, 4)` | `(ram, 0x59c890, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 288 | `0x6665f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6665f5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002c2, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6665f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6665f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6665f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6665f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6665f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6665f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6665fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x6665fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x6665fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6665ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x6665ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x666607` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 302 | `0x666607` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x666607` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x666607` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x666607` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x666607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x666607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x666607` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x666613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x666615` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 311 | `0x666615` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 312 | `0x66661d` | **CBRANCH** | `` | `(ram, 0x666657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x666637` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 314 | `0x666637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x666637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x66663b` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 317 | `0x66663b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x66663b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x66664e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x661dc0, 8), (unique, 0x17200, 4), (const, 0xc350,...` | Direct function call |
| 320 | `0x66664e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x66664e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x66664e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x66664e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x66664e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x66664e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x66664e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x666655` | **BRANCH** | `` | `(ram, 0x666659, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x666657` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x666659` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 330 | `0x666659` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x666659` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x666659` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x666659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x666659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x666659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x666659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x666659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x66665c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 339 | `0x66665c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x66665e` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 341 | `0x66665e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 342 | `0x66665e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x66665e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x666665` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 345 | `0x666665` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 346 | `0x666665` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x666665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x666668` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x666673` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 350 | `0x666673` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x666673` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x666673` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x666673` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x666673` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x666673` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x666673` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x66667e` | **CALL** | `` | `(ram, 0x401baf, 8)` | Direct function call |
| 358 | `0x66667e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x66667e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x66667e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 361 | `0x66667e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000399, 4), (unique, 0x1000039d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x66667e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x66667e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x66667e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x66667e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x66667e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x66667e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x66667e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |