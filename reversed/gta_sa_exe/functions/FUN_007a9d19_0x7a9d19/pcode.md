_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a9d19`

> **Function:** `FUN_007a9d19` | **Entry:** `0x7a9d19` | **Total ops:** 644

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_0076fa94` | `0x76fa94` | — | [method.md](../FUN_0076fa94_0x76fa94/method.md) | No |
| `FUN_00771648` | `0x771648` | — | [method.md](../FUN_00771648_0x771648/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| char * | char | — |
| uint | uint | — |
| long | long | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| undefined * | undefined | — |
| char[32] | char[32 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9d29` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a9d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7a9d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a9d2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7a9d32` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7a9d35` | **CBRANCH** | `` | `(ram, 0x7a9d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7a9d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7a9d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7a9d3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7a9d3c` | **CBRANCH** | `` | `(ram, 0x7a9d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7a9d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7a9d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7a9d48` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 13 | `0x7a9d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7a9d48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7a9d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7a9d4e` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x7a9d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7a9d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7a9d54` | **CBRANCH** | `` | `(ram, 0x7a9df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7a9d54` | **COPY** | `(unique, 0x100005a8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7a9d5a` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005b4, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x7a9d5a` | **CAST** | `(unique, 0x100005b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 23 | `0x7a9d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7a9d5d` | **COPY** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7a9d60` | **LOAD** | `(unique, 0x10000566, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0x7a9d60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000568, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7a9d60` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000566, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x7a9d62` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(unique, 0x100005bc, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x7a9d62` | **CAST** | `(unique, 0x100005bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 30 | `0x7a9d62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a9d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7a9d65` | **CBRANCH** | `` | `(ram, 0x7a9d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7a9d67` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005c8, 4)` | Integer subtraction |
| 34 | `0x7a9d67` | **CAST** | `(unique, 0x100005c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 35 | `0x7a9d67` | **CAST** | `(unique, 0x100005c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7a9d6d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 4), (unique, 0x100005cc, 4)` | Unsigned integer less-than (<) |
| 37 | `0x7a9d6d` | **CBRANCH** | `` | `(ram, 0x7a9df3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a9d6d` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7a9d7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 40 | `0x7a9d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f72, 2)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7a9d81` | **CBRANCH** | `` | `(ram, 0x7a9df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a9d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7a9d86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7a9d8a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 45 | `0x7a9d8a` | **CBRANCH** | `` | `(ram, 0x7a9da4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7a9d99` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 47 | `0x7a9d99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a9d99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a9d99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005a8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a9d99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7a9da4` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17e00, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7a9da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a9da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7a9da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005a8, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7a9da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7a9daf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa94, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 57 | `0x7a9daf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7a9daf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7a9daf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7a9daf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7a9db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x7a9db6` | **CBRANCH** | `` | `(ram, 0x7a9de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7a9dba` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 64 | `0x7a9dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7a9dba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7a9dc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x771648, 8), (stack, 0xfffffffffffffff0, 4), (uniq...` | Direct function call |
| 67 | `0x7a9dc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7a9dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7a9dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a9dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7a9dca` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 72 | `0x7a9dca` | **CAST** | `(unique, 0x100005d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7a9dcc` | **CBRANCH** | `` | `(ram, 0x7aa214, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7a9dd5` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Integer addition |
| 75 | `0x7a9dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7a9dd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7a9ddb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7a9dde` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Integer addition |
| 79 | `0x7a9dde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 80 | `0x7a9dde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7a9de4` | **BRANCH** | `` | `(ram, 0x7a9de9, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7a9de6` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x7a9de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7a9de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7a9de9` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 86 | `0x7a9de9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7a9dee` | **BRANCH** | `` | `(ram, 0x7aa1f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x7a9df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6600, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x7a9df5` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x7a9df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7a9df5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7a9df8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x7a9dfc` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 94 | `0x7a9dfc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7a9dfc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a9dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a9dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005a8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a9dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x7a9e04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x7a9e08` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x7a9e0b` | **CBRANCH** | `` | `(ram, 0x7a9e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a9e0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 103 | `0x7a9e0d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x7a9e0d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a9e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a9e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7a9e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7a9e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7a9e11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 110 | `0x7a9e11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7a9e11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a9e11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7a9e11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7a9e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7a9e19` | **CBRANCH** | `` | `(ram, 0x7a9e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7a9e1b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7a9e1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 118 | `0x7a9e1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x7a9e1f` | **CBRANCH** | `` | `(ram, 0x7a9e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7a9e21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 121 | `0x7a9e21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x7a9e21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7a9e24` | **CBRANCH** | `` | `(ram, 0x7a9e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7a9e27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 125 | `0x7a9e27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a9e27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a9e27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a9e27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x7a9e2f` | **BRANCH** | `` | `(ram, 0x7a9e33, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x7a9e31` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7a9e31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7a9e31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a9e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a9e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a9e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x7a9e33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 137 | `0x7a9e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x7a9e33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7a9e33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7a9e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7a9e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7a9e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7a9e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x7a9e36` | **CBRANCH** | `` | `(ram, 0x7a9e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7a9e38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x7a9e38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7a9e38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7a9e38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a9e38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x7a9e3b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7a9e3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x7a9e3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7a9e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7a9e3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7a9e3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7a9e3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x7a9e3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x7a9e40` | **CBRANCH** | `` | `(ram, 0x7a9e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a9e42` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 160 | `0x7a9e42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7a9e42` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7a9e42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7a9e42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7a9e42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7a9e42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7a9e46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 167 | `0x7a9e46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a9e46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7a9e46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a9e46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x7a9e4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7a9e4e` | **CBRANCH** | `` | `(ram, 0x7a9e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7a9e50` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7a9e51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x7a9e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x7a9e55` | **CBRANCH** | `` | `(ram, 0x7a9e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a9e57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 178 | `0x7a9e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x7a9e57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x7a9e5a` | **CBRANCH** | `` | `(ram, 0x7a9e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7a9e5c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7a9e5f` | **BRANCH** | `` | `(ram, 0x7a9e6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x7a9e61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a9e61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a9e61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7a9e61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x7a9e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7a9e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7a9e67` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005e8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7a9e67` | **CAST** | `(unique, 0x100005e8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7a9e6a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 192 | `0x7a9e6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7a9e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7a9e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7a9e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7a9e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x7a9e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x7a9e74` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 199 | `0x7a9e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7a9e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7a9e77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x7a9e77` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 203 | `0x7a9e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 204 | `0x7a9e77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7a9e7a` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x7a9e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7a9e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7a9e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000234, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x7a9e7d` | **INT_AND** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x7a9e7f` | **CBRANCH** | `` | `(ram, 0x7aa0b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7a9e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x7a9e85` | **INT_AND** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 213 | `0x7a9e88` | **CBRANCH** | `` | `(ram, 0x7aa0b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7a9e8e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x7a9e97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 216 | `0x7a9e97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a9e97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7a9e97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7a9e97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7a9e97` | **COPY** | `(unique, 0x100004a9, 4)` | `(const, 0x879e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7a9e9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x7a9ea0` | **CBRANCH** | `` | `(ram, 0x7a9eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7a9ea4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x7a9ea5` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 225 | `0x7a9ea5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7a9ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7a9ea5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7a9ea5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7a9ea5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x7a9ea8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 231 | `0x7a9eab` | **BRANCH** | `` | `(ram, 0x7aa051, 1)` | Unconditional jump to target address |
| 232 | `0x7a9eab` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7a9eb0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x7a9eb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 235 | `0x7a9eb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7a9eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7a9eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7a9eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7a9eb9` | **COPY** | `(unique, 0x100004a5, 4)` | `(const, 0x879e68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7a9ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x7a9ec2` | **CBRANCH** | `` | `(ram, 0x7a9ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x7a9ec4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7a9ec6` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x7a9ecb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x7a9ed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 246 | `0x7a9ed4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7a9ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a9ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7a9ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7a9ed4` | **COPY** | `(unique, 0x100004a1, 4)` | `(const, 0x879e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x7a9ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x7a9edd` | **CBRANCH** | `` | `(ram, 0x7a9ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7a9edf` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7a9ee1` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x7a9ee6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x7a9eef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 257 | `0x7a9eef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7a9eef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7a9eef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7a9eef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7a9eef` | **COPY** | `(unique, 0x10000469, 4)` | `(const, 0x867160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7a9ef4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x7a9ef8` | **CBRANCH** | `` | `(ram, 0x7a9f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7a9efa` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7a9efc` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x7a9f01` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x7a9f0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 268 | `0x7a9f0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7a9f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7a9f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7a9f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7a9f0a` | **COPY** | `(unique, 0x10000499, 4)` | `(const, 0x879e50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7a9f0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x7a9f13` | **CBRANCH** | `` | `(ram, 0x7a9f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7a9f15` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7a9f17` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x7a9f1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x7a9f25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 279 | `0x7a9f25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7a9f25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7a9f25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7a9f25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7a9f25` | **COPY** | `(unique, 0x1000046d, 4)` | `(const, 0x879bec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7a9f2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x7a9f2e` | **CBRANCH** | `` | `(ram, 0x7a9f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x7a9f30` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x7a9f32` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x7a9f37` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x7a9f40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 290 | `0x7a9f40` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7a9f40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7a9f40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7a9f40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7a9f40` | **COPY** | `(unique, 0x10000495, 4)` | `(const, 0x879e48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7a9f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x7a9f49` | **CBRANCH** | `` | `(ram, 0x7a9f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7a9f4b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7a9f4d` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x7a9f52` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x7a9f5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 301 | `0x7a9f5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7a9f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7a9f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7a9f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7a9f5b` | **COPY** | `(unique, 0x10000491, 4)` | `(const, 0x879e3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x7a9f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x7a9f64` | **CBRANCH** | `` | `(ram, 0x7a9f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x7a9f66` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x7a9f68` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x7a9f6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x7a9f76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 312 | `0x7a9f76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7a9f76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7a9f76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7a9f76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7a9f76` | **COPY** | `(unique, 0x1000048d, 4)` | `(const, 0x879e24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x7a9f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x7a9f7f` | **CBRANCH** | `` | `(ram, 0x7a9f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x7a9f81` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 320 | `0x7a9f86` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x7a9f87` | **CBRANCH** | `` | `(ram, 0x7aa04e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7a9f8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x7a9f8f` | **CBRANCH** | `` | `(ram, 0x7aa04e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7a9f95` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x7a9f97` | **BRANCH** | `` | `(ram, 0x7aa051, 1)` | Unconditional jump to target address |
| 326 | `0x7a9f97` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x7a9f9c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x7a9fa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 329 | `0x7a9fa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7a9fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7a9fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7a9fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7a9fa5` | **COPY** | `(unique, 0x10000485, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7a9faa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x7a9fae` | **CBRANCH** | `` | `(ram, 0x7a9fb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x7a9fb0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x7a9fb2` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x7a9fb4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x7a9fbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 340 | `0x7a9fbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7a9fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7a9fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7a9fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7a9fbd` | **COPY** | `(unique, 0x1000047d, 4)` | `(const, 0x879e18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7a9fc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x7a9fc6` | **CBRANCH** | `` | `(ram, 0x7a9fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x7a9fc8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x7a9fca` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x7a9fcc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x7a9fd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 351 | `0x7a9fd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7a9fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7a9fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7a9fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7a9fd5` | **COPY** | `(unique, 0x10000479, 4)` | `(const, 0x879e10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x7a9fda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x7a9fde` | **CBRANCH** | `` | `(ram, 0x7a9fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x7a9fe0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x7a9fe2` | **BRANCH** | `` | `(ram, 0x7a9ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x7a9fe4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x7a9fed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 362 | `0x7a9fed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7a9fed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7a9fed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7a9fed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7a9fed` | **COPY** | `(unique, 0x10000475, 4)` | `(const, 0x879e08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7a9ff2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x7a9ff6` | **CBRANCH** | `` | `(ram, 0x7aa000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x7a9ff8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7aa000` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x7aa009` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 372 | `0x7aa009` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7aa009` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7aa009` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7aa009` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7aa009` | **COPY** | `(unique, 0x100004b9, 4)` | `(const, 0x881494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7aa00e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x7aa012` | **CBRANCH** | `` | `(ram, 0x7aa026, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x7aa015` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x7aa017` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 381 | `0x7aa019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x7aa01c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x7aa01d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x7aa020` | **CBRANCH** | `` | `(ram, 0x7aa051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7aa020` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x7aa022` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x7aa024` | **BRANCH** | `` | `(ram, 0x7aa051, 1)` | Unconditional jump to target address |
| 388 | `0x7aa024` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x7aa026` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x7aa02f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 391 | `0x7aa02f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7aa02f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7aa02f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7aa02f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7aa02f` | **COPY** | `(unique, 0x100004b1, 4)` | `(const, 0x881488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x7aa034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x7aa038` | **CBRANCH** | `` | `(ram, 0x7aa04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7aa03a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x7aa03b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x7aa03d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 401 | `0x7aa03f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x7aa042` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x7aa043` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x7aa046` | **CBRANCH** | `` | `(ram, 0x7aa051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7aa046` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x7aa04a` | **BRANCH** | `` | `(ram, 0x7aa051, 1)` | Unconditional jump to target address |
| 407 | `0x7aa04a` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x7aa04c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x7aa04e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x87300, 4), (unique, 0x87300, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7aa04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7aa04e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7aa04e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7aa04e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x7aa050` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 415 | `0x7aa050` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7aa051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 417 | `0x7aa051` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x87300, 4), (register, 0xc,...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7aa051` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x48c00, 4), (register, 0x18, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7aa051` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000570, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7aa051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7aa051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7aa051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7aa051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x7aa055` | **CBRANCH** | `` | `(ram, 0x7aa064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x7aa05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x7aa05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 427 | `0x7aa05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7aa05e` | **CBRANCH** | `` | `(ram, 0x7aa1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7aa064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x7aa066` | **CBRANCH** | `` | `(ram, 0x7aa090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x7aa069` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x7aa06d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x881468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x7aa072` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7aa072` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7aa072` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7aa072` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7aa072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7aa072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7aa072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x7aa07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7aa07a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x7aa080` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 443 | `0x7aa080` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7aa080` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7aa080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x7aa08a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x7aa08b` | **BRANCH** | `` | `(ram, 0x7aa1e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x7aa090` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x7aa094` | **CBRANCH** | `` | `(ram, 0x7aa1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x7aa09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 451 | `0x7aa09b` | **PTRSUB** | `(unique, 0x100004c1, 4)` | `(const, 0x0, 4), (const, 0x8dd090, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x7aa09b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c1, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x7aa0a2` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x7aa0a6` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x88142c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x7aa0ab` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1261, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x7aa0b0` | **BRANCH** | `` | `(ram, 0x7aa1d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x7aa0b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000037c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 458 | `0x7aa0b5` | **INT_AND** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x7aa0b7` | **CBRANCH** | `` | `(ram, 0x7aa1ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7aa0bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x7aa0c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 462 | `0x7aa0c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7aa0c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7aa0c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7aa0c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7aa0c6` | **COPY** | `(unique, 0x100004ad, 4)` | `(const, 0x879e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x7aa0cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x7aa0cf` | **CBRANCH** | `` | `(ram, 0x7aa0de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x7aa0d3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x7aa0d4` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x7aa0d6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x7aa0d6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffbc, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7aa0d6` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7aa0d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7aa0d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7aa0d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7aa0d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x7aa0d8` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 479 | `0x7aa0d9` | **BRANCH** | `` | `(ram, 0x7aa19b, 1)` | Unconditional jump to target address |
| 480 | `0x7aa0d9` | **COPY** | `(unique, 0x10000588, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x7aa0de` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x7aa0e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 483 | `0x7aa0e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7aa0e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7aa0e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7aa0e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7aa0e7` | **COPY** | `(unique, 0x1000049d, 4)` | `(const, 0x879e50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x7aa0ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x7aa0f0` | **CBRANCH** | `` | `(ram, 0x7aa0f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7aa0f2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x7aa0f4` | **BRANCH** | `` | `(ram, 0x7aa144, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x7aa0f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x7aa0ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 494 | `0x7aa0ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7aa0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7aa0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7aa0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7aa0ff` | **COPY** | `(unique, 0x10000471, 4)` | `(const, 0x879bec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x7aa104` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x7aa108` | **CBRANCH** | `` | `(ram, 0x7aa112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x7aa10c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x7aa10d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 503 | `0x7aa110` | **BRANCH** | `` | `(ram, 0x7aa0d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x7aa112` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x7aa11b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 506 | `0x7aa11b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7aa11b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7aa11b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7aa11b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7aa11b` | **COPY** | `(unique, 0x10000489, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x7aa120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x7aa124` | **CBRANCH** | `` | `(ram, 0x7aa12e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x7aa128` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x7aa129` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 515 | `0x7aa12c` | **BRANCH** | `` | `(ram, 0x7aa0d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 516 | `0x7aa12e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x7aa137` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 518 | `0x7aa137` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7aa137` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7aa137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7aa137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7aa137` | **COPY** | `(unique, 0x10000481, 4)` | `(const, 0x879e18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x7aa13c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x7aa140` | **CBRANCH** | `` | `(ram, 0x7aa14a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x7aa142` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x7aa144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7aa144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7aa144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7aa144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7aa144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x7aa145` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x7aa148` | **BRANCH** | `` | `(ram, 0x7aa0d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 533 | `0x7aa14a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x7aa153` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 535 | `0x7aa153` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7aa153` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7aa153` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7aa153` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7aa153` | **COPY** | `(unique, 0x100004bd, 4)` | `(const, 0x881494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x7aa158` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 541 | `0x7aa15c` | **CBRANCH** | `` | `(ram, 0x7aa170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x7aa15f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 543 | `0x7aa161` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 544 | `0x7aa163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x7aa166` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x7aa167` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x7aa16a` | **CBRANCH** | `` | `(ram, 0x7aa19b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 548 | `0x7aa16a` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x7aa16c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x7aa16e` | **BRANCH** | `` | `(ram, 0x7aa19b, 1)` | Unconditional jump to target address |
| 551 | `0x7aa16e` | **COPY** | `(unique, 0x10000590, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x7aa170` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x7aa179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 554 | `0x7aa179` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7aa179` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7aa179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7aa179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7aa179` | **COPY** | `(unique, 0x100004b5, 4)` | `(const, 0x881488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x7aa17e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 560 | `0x7aa182` | **CBRANCH** | `` | `(ram, 0x7aa196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x7aa184` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x7aa185` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 563 | `0x7aa187` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 564 | `0x7aa189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 565 | `0x7aa18c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x7aa18d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x7aa190` | **CBRANCH** | `` | `(ram, 0x7aa19b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7aa190` | **COPY** | `(unique, 0x10000594, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x7aa194` | **BRANCH** | `` | `(ram, 0x7aa19b, 1)` | Unconditional jump to target address |
| 570 | `0x7aa194` | **COPY** | `(unique, 0x10000598, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x7aa198` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x7aa19a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x7aa19b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x87300, 4), (unique, 0x8730...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7aa19b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (unique, 0x48c...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7aa19b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000588, 4), (unique, 0x1000058c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7aa19b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7aa19b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7aa19b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7aa19b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x7aa19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x7aa1a0` | **CBRANCH** | `` | `(ram, 0x7aa1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x7aa1a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x7aa1a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 584 | `0x7aa1a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x7aa1a8` | **CBRANCH** | `` | `(ram, 0x7aa1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x7aa1aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 587 | `0x7aa1ac` | **CBRANCH** | `` | `(ram, 0x7aa1bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x7aa1b3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x88140c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x7aa1b8` | **BRANCH** | `` | `(ram, 0x7aa072, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x7aa1bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x7aa1c0` | **CBRANCH** | `` | `(ram, 0x7aa1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x7aa1c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 593 | `0x7aa1c3` | **PTRSUB** | `(unique, 0x100004c5, 4)` | `(const, 0x0, 4), (const, 0x8dd090, 4)` | Pointer subtraction or struct field offset access |
| 594 | `0x7aa1c3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c5, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x7aa1ce` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x881914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7aa1d3` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1262, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7aa1d8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7aa1d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7aa1d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7aa1d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x7aa1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x7aa1db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x7aa1e1` | **CALL** | `` | `(ram, 0x789a10, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 610 | `0x7aa1e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7aa1e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7aa1e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x7aa1e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 614 | `0x7aa1e9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7aa1e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7aa1e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x7aa1eb` | **CBRANCH** | `` | `(ram, 0x7aa1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x7aa1ed` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7aa1ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x7aa1ef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7aa1f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7aa1f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7aa1f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x7aa1f7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xffff, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 625 | `0x7aa1f7` | **CBRANCH** | `` | `(ram, 0x7aa1fc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x7aa1fb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x7aa1fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x7aa201` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 629 | `0x7aa204` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 630 | `0x7aa206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 631 | `0x7aa206` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x7aa20b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x7aa20d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x7aa20d` | **INT_2COMP** | `(unique, 0x10000448, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 635 | `0x7aa20f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000448, 4), (const, 0x80004005, 4)` | Bitwise AND |
| | | | | | |
| 636 | `0x7aa214` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 637 | `0x7aa214` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)