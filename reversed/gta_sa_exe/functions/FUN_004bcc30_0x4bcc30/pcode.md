_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004bcc30`

> **Function:** `FUN_004bcc30` | **Entry:** `0x4bcc30` | **Total ops:** 1453

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00690b80` | `0x690b80` | — | [method.md](../FUN_00690b80_0x690b80/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0063b7d0` | `0x63b7d0` | — | [method.md](../FUN_0063b7d0_0x63b7d0/method.md) | No |
| `FUN_00640430` | `0x640430` | — | [method.md](../FUN_00640430_0x640430/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_0068be70` | `0x68be70` | — | [method.md](../FUN_0068be70_0x68be70/method.md) | No |
| `FUN_00621c00` | `0x621c00` | — | [method.md](../FUN_00621c00_0x621c00/method.md) | No |
| `FUN_004bc3e0` | `0x4bc3e0` | — | [method.md](../FUN_004bc3e0_0x4bc3e0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_00401aaf` | `0x401aaf` | — | [method.md](../FUN_00401aaf_0x401aaf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| short | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bcc30` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bcc32` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b205, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bcc3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bcc3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bcc4e` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x4bcc4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4bcc4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4bcc51` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x4bcc51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4bcc51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4bcc55` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x4bcc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4bcc55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4bcc66` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 14 | `0x4bcc66` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4bcc66` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4bcc66` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4bcc66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006f5, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4bcc66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4bcc66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4bcc66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4bcc66` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4bcc6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4bcc6d` | **CBRANCH** | `` | `(ram, 0x4bd68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4bcc76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4bcc78` | **CBRANCH** | `` | `(ram, 0x4bd689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4bcc7e` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 27 | `0x4bcc7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4bcc7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4bcc84` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 30 | `0x4bcc84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4bcc84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4bcc8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4bcc91` | **CBRANCH** | `` | `(ram, 0x4bcce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4bcc95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 35 | `0x4bcc95` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4bcc95` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4bcc95` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4bcc95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4bcc95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4bcc95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4bcc95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4bcca1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4bcca3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4bcca7` | **CBRANCH** | `` | `(ram, 0x4bccda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4bccc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 46 | `0x4bccc9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4bccc9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4bccc9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4bccc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4bccc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bccc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4bccc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4bccd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x4bccd2` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4bccd2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4bccd2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4bccd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4bcce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4bcce0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4bcce0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4bcce0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4bcce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4bccec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4bccf2` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 65 | `0x4bccf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x4bccf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 67 | `0x4bccf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4bccf8` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 69 | `0x4bccf8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4bccf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4bccfc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4bcd00` | **CBRANCH** | `` | `(ram, 0x4bcd0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4bcd02` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 74 | `0x4bcd02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x4bcd02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 76 | `0x4bcd02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4bcd08` | **CBRANCH** | `` | `(ram, 0x4bcd4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4bcd0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 79 | `0x4bcd0c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4bcd0c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4bcd0c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4bcd0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4bcd0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4bcd0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4bcd0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4bcd18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4bcd1a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4bcd22` | **CBRANCH** | `` | `(ram, 0x4bcd37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4bcd30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 90 | `0x4bcd30` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4bcd30` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4bcd30` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4bcd30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4bcd30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4bcd30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4bcd30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x4bcd35` | **BRANCH** | `` | `(ram, 0x4bcd39, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x4bcd37` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4bcd39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4bcd39` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4bcd39` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4bcd39` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4bcd39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4bcd39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4bcd39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4bcd41` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4bcd4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 108 | `0x4bcd4d` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4bcd4d` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4bcd4d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4bcd4d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4bcd4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4bcd4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4bcd4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4bcd4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x4bcd53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x4bcd53` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4bcd53` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4bcd53` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4bcd53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4bcd53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x4bcd56` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x390, 2)` | Signed integer less-than (<) |
| 123 | `0x4bcd56` | **CBRANCH** | `` | `(ram, 0x4bd0fd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4bcd5c` | **CBRANCH** | `` | `(ram, 0x4bd04a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4bcd62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x4bcd68` | **CBRANCH** | `` | `(ram, 0x4bd042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4bcd6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2bc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x4bcd74` | **CBRANCH** | `` | `(ram, 0x4bcfb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4bcd7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2be, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x4bcd7d` | **CBRANCH** | `` | `(ram, 0x4bd636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4bcd85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 132 | `0x4bcd85` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4bcd85` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4bcd85` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4bcd85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4bcd85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4bcd85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4bcd85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x4bcd91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x4bcd93` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4bcd9b` | **CBRANCH** | `` | `(ram, 0x4bcda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4bcd9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 143 | `0x4bcd9f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4bcd9f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4bcd9f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4bcd9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4bcd9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4bcd9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4bcd9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x4bcda6` | **BRANCH** | `` | `(ram, 0x4bcdaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x4bcda8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4bcdaa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4bcdaa` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4bcdaa` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4bcdaa` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4bcdaa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4bcdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4bcdaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x4bcdae` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x4bcdb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 161 | `0x4bcdb6` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4bcdb6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4bcdb6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4bcdb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4bcdb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x4bcdb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 167 | `0x4bcdb9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4bcdb9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4bcdb9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4bcdb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4bcdb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4bcdb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4bcdb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x4bcdbe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x4bcdc8` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 176 | `0x4bcdc8` | **CBRANCH** | `` | `(ram, 0x4bceaa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4bcdce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x4bcdd0` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x4bcdd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4bcdd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4bcdd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x4bcdd5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 183 | `0x4bcdd8` | **CBRANCH** | `` | `(ram, 0x4bcddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4bcdda` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 185 | `0x4bcddd` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x4bcddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4bcddd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4bcddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4bcde0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x4bcde2` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 191 | `0x4bcde2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4bcde5` | **CBRANCH** | `` | `(ram, 0x4bcdea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4bcde7` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x4bcde7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4bcdea` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x4bcdea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x4bcdea` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4bcdea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4bcded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x4bcdef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 201 | `0x4bcdf2` | **CBRANCH** | `` | `(ram, 0x4bce55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x4bcdf4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 203 | `0x4bcdf7` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x4bcdf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4bcdfa` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x4bcdfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x4bcdfa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4bcdfa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4bcdfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4bcdfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x4bcdff` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x4bcdff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4bcdff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4bce04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x4bce08` | **CALL** | `(unique, 0x100007ad, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 216 | `0x4bce08` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4bce08` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4bce08` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4bce08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4bce08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4bce08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4bce08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4bce08` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4bce0d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 225 | `0x4bce16` | **CALL** | `(unique, 0x100007b7, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 226 | `0x4bce16` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4bce16` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4bce16` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4bce16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4bce16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4bce16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4bce16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4bce16` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4bce1b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 235 | `0x4bce21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 236 | `0x4bce21` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4bce21` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4bce21` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4bce21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4bce21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4bce21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4bce21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x4bce2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x4bce2f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x4bce37` | **CBRANCH** | `` | `(ram, 0x4bce5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4bce4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 247 | `0x4bce4e` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4bce4e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4bce4e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4bce4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4bce4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4bce4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4bce4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x4bce53` | **BRANCH** | `` | `(ram, 0x4bce5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x4bce55` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 256 | `0x4bce55` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4bce58` | **BRANCH** | `` | `(ram, 0x4bcdfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x4bce5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x4bce5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4bce5c` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4bce5c` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4bce5c` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4bce5c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4bce5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4bce5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4bce62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x4bce66` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 268 | `0x4bce66` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4bce66` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4bce66` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4bce66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4bce66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4bce66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4bce66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4bce6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 276 | `0x4bce6d` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4bce6d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4bce6d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4bce6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4bce6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4bce6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4bce6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x4bce79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x4bce7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4bce83` | **CBRANCH** | `` | `(ram, 0x4bce9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x4bce87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 287 | `0x4bce87` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4bce87` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4bce87` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4bce87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4bce87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4bce87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4bce87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x4bce8f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x4bce93` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 296 | `0x4bce93` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4bce93` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4bce93` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4bce93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4bce93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4bce93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4bce93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x4bce98` | **BRANCH** | `` | `(ram, 0x4bcef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x4bce9f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x4bcea3` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 306 | `0x4bcea3` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4bcea3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4bcea3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4bcea3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4bcea3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4bcea3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4bcea3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x4bcea8` | **BRANCH** | `` | `(ram, 0x4bcef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x4bceac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 315 | `0x4bceac` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4bceac` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4bceac` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4bceac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4bceac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4bceac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4bceac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x4bceba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x4bcebc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x4bcec4` | **CBRANCH** | `` | `(ram, 0x4bcee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x4bced0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x1f4, 4), (const, 0x5dc, 4)` | Direct function call |
| 326 | `0x4bced0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4bced0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4bced0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4bced0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4bced0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4bced0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4bced0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4bcedb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (register, 0x0, 4)` | Direct function call |
| 334 | `0x4bcedb` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4bcedb` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4bcedb` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4bcedb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4bcedb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4bcedb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4bcedb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x4bcee0` | **BRANCH** | `` | `(ram, 0x4bcee4, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x4bcee2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4bcee4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4bcee4` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4bcee4` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4bcee4` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4bcee4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4bcee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4bcee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x4bcee7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4bceef` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 352 | `0x4bceef` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4bceef` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4bceef` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4bceef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4bceef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4bceef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4bceef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x4bcef7` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4bcef7` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4bcef7` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4bcef7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4bcef7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4bcef7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4bcef7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x4bcefb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 367 | `0x4bcefd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x4bceff` | **CBRANCH** | `` | `(ram, 0x4bcf11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x4bcf0c` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x78, 4), (const, 0x0, 4), (c...` | Direct function call |
| 370 | `0x4bcf0c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4bcf0c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4bcf0c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4bcf0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4bcf0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4bcf0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4bcf0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x4bcf11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 378 | `0x4bcf11` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4bcf11` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4bcf11` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4bcf11` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4bcf11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4bcf11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4bcf11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x4bcf15` | **CBRANCH** | `` | `(ram, 0x4bcf4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4bcf19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 387 | `0x4bcf19` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4bcf19` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4bcf19` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bcf19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bcf19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4bcf19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4bcf19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x4bcf25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x4bcf27` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x4bcf2f` | **CBRANCH** | `` | `(ram, 0x4bd442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x4bcf3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b7d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 398 | `0x4bcf3c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4bcf3c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4bcf3c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4bcf3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4bcf3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4bcf3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4bcf3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x4bcf45` | **BRANCH** | `` | `(ram, 0x4bd62e, 1)` | Unconditional jump to target address |
| | | | | | |
| 406 | `0x4bcf4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 407 | `0x4bcf4c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4bcf4c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4bcf4c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4bcf4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4bcf4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4bcf4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4bcf4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x4bcf58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x4bcf5a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x4bcf62` | **CBRANCH** | `` | `(ram, 0x4bcf6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x4bcf68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640430, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 418 | `0x4bcf68` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4bcf68` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4bcf68` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4bcf68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4bcf68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4bcf68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4bcf68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x4bcf6d` | **BRANCH** | `` | `(ram, 0x4bcf71, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x4bcf6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x4bcf71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4bcf71` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4bcf71` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4bcf71` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4bcf71` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4bcf71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4bcf71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x4bcf74` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x4bcf78` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 436 | `0x4bcf78` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4bcf78` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4bcf78` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4bcf78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4bcf78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4bcf78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4bcf78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x4bcf7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 444 | `0x4bcf7f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4bcf7f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4bcf7f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4bcf7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4bcf7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bcf7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4bcf7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x4bcf8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x4bcf93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 453 | `0x4bcf93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4bcf93` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4bcf93` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4bcf93` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4bcf93` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4bcf93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4bcf93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4bcf93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x4bcf95` | **CBRANCH** | `` | `(ram, 0x4bd442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x4bcfa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 463 | `0x4bcfa4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4bcfa4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4bcfa4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4bcfa4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4bcfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4bcfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4bcfa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x4bcfad` | **BRANCH** | `` | `(ram, 0x4bd62e, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x4bcfb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x4bcfb8` | **CBRANCH** | `` | `(ram, 0x4bd008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x4bcfba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 474 | `0x4bcfba` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4bcfba` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4bcfba` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4bcfba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4bcfba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4bcfba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4bcfba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x4bcfc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x4bcfc8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x4bcfd0` | **CBRANCH** | `` | `(ram, 0x4bcff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x4bcfd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 485 | `0x4bcfd9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4bcfd9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4bcfd9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4bcfd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4bcfd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4bcfd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4bcfd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x4bcfe2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x4bcfea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 494 | `0x4bcfea` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4bcfea` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4bcfea` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4bcfea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4bcfea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x4bcfed` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x4bcff2` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4bcff2` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4bcff2` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4bcff2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4bcff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4bcff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x4bcff8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x4bd000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 508 | `0x4bd000` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4bd000` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4bd000` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4bd000` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4bd000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x4bd003` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 514 | `0x4bd008` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 515 | `0x4bd008` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4bd008` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4bd008` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4bd008` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4bd008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4bd008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4bd008` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x4bd014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 523 | `0x4bd016` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x4bd01e` | **CBRANCH** | `` | `(ram, 0x4bcff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4bd029` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 526 | `0x4bd029` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4bd029` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4bd029` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4bd029` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4bd029` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4bd029` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4bd029` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x4bd032` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4bd03a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 535 | `0x4bd03a` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4bd03a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4bd03a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4bd03a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4bd03a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x4bd03d` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x4bd042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 542 | `0x4bd042` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4bd042` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4bd042` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4bd042` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4bd042` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x4bd045` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 548 | `0x4bd04a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x4bd04c` | **CBRANCH** | `` | `(ram, 0x4bd0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x4bd050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 551 | `0x4bd050` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4bd050` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4bd050` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4bd050` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4bd050` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4bd050` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4bd050` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x4bd05c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 559 | `0x4bd05e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x4bd066` | **CBRANCH** | `` | `(ram, 0x4bd0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x4bd088` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 562 | `0x4bd088` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4bd088` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4bd088` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4bd088` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4bd088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4bd088` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4bd088` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x4bd091` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x4bd099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 571 | `0x4bd099` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4bd099` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4bd099` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4bd099` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4bd099` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x4bd09c` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 577 | `0x4bd0a1` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4bd0a1` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4bd0a1` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4bd0a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4bd0a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4bd0a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 583 | `0x4bd0a7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x4bd0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 585 | `0x4bd0af` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4bd0af` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4bd0af` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4bd0af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4bd0af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x4bd0b2` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x4bd0b7` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 592 | `0x4bd0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x4bd0b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 594 | `0x4bd0b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x4bd0bd` | **CBRANCH** | `` | `(ram, 0x4bd636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x4bd0c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 597 | `0x4bd0c5` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4bd0c5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4bd0c5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4bd0c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4bd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4bd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4bd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x4bd0d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 605 | `0x4bd0d3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x4bd0db` | **CBRANCH** | `` | `(ram, 0x4bd0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x4bd0e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b7d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 608 | `0x4bd0e4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4bd0e4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4bd0e4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4bd0e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4bd0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4bd0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4bd0e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x4bd0ed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x4bd0f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 617 | `0x4bd0f5` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4bd0f5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4bd0f5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4bd0f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4bd0f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x4bd0f8` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 623 | `0x4bd0fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x4bd103` | **CBRANCH** | `` | `(ram, 0x4bd1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x4bd109` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3eb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x4bd10c` | **CBRANCH** | `` | `(ram, 0x4bd171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x4bd10e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x451, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 628 | `0x4bd111` | **CBRANCH** | `` | `(ram, 0x4bd636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4bd117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x4bd119` | **CBRANCH** | `` | `(ram, 0x4bd636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x4bd121` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 632 | `0x4bd121` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4bd121` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4bd121` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4bd121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4bd121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4bd121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4bd121` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x4bd126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x4bd128` | **CBRANCH** | `` | `(ram, 0x4bd136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x4bd12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 642 | `0x4bd12e` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4bd12e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4bd12e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4bd12e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4bd12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x4bd131` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 648 | `0x4bd138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 649 | `0x4bd138` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4bd138` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4bd138` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4bd138` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4bd138` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4bd138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4bd138` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x4bd144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x4bd146` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x4bd14e` | **CBRANCH** | `` | `(ram, 0x4bd0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x4bd158` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68be70, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 660 | `0x4bd158` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4bd158` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4bd158` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4bd158` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4bd158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4bd158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4bd158` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x4bd161` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x4bd169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 669 | `0x4bd169` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4bd169` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4bd169` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4bd169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4bd169` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x4bd16c` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 675 | `0x4bd173` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 676 | `0x4bd173` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4bd173` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4bd173` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4bd173` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4bd173` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4bd173` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4bd173` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x4bd17f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 684 | `0x4bd181` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x4bd189` | **CBRANCH** | `` | `(ram, 0x4bd0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x4bd199` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x621c00, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 687 | `0x4bd199` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4bd199` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4bd199` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4bd199` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4bd199` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4bd199` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4bd199` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x4bd1a2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x4bd1aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 696 | `0x4bd1aa` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4bd1aa` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4bd1aa` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4bd1aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4bd1aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x4bd1ad` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 702 | `0x4bd1b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x4bd1b4` | **CBRANCH** | `` | `(ram, 0x4bd44d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x4bd1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 705 | `0x4bd1c3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 706 | `0x4bd1c3` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4bd1c3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4bd1c3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4bd1c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4bd1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4bd1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4bd1c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)