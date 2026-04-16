_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00800c80`

> **Function:** `FUN_00800c80` | **Entry:** `0x800c80` | **Total ops:** 1029

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_0080c470` | `0x80c470` | — | [method.md](../FUN_0080c470_0x80c470/method.md) | No |
| `FUN_0080aa80` | `0x80aa80` | — | [method.md](../FUN_0080aa80_0x80aa80/method.md) | No |
| `FUN_0080af60` | `0x80af60` | — | [method.md](../FUN_0080af60_0x80af60/method.md) | No |
| `FUN_0080bf20` | `0x80bf20` | — | [method.md](../FUN_0080bf20_0x80bf20/method.md) | No |
| `FUN_0080c520` | `0x80c520` | — | [method.md](../FUN_0080c520_0x80c520/method.md) | No |
| `FUN_007ffff0` | `0x7ffff0` | — | [method.md](../FUN_007ffff0_0x7ffff0/method.md) | No |
| `FUN_00800c80` | `0x800c80` | — | [method.md](../FUN_00800c80_0x800c80/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800c85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x800c8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x800c98` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4e9e0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 2 | `0x800c9b` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 3 | `0x800c9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x800c9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x800c9f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x800ca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x800ca9` | **CBRANCH** | `` | `(ram, 0x800e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x800cb6` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x800cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x800cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x800cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x800cbc` | **CBRANCH** | `` | `(ram, 0x800daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x800cc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x800cc5` | **CBRANCH** | `` | `(ram, 0x800daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x800ccb` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x800ccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x800ccb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x800cce` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x800cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x800cce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x800cd1` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x800cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x800cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x800cd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 25 | `0x800cd7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x800cd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x800ce1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x800ce3` | **CBRANCH** | `` | `(ram, 0x801382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x800cea` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x800cea` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x800cea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x800cef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x800cf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80c470, 8), (unique, 0x7f00, 4)` | Direct function call |
| 34 | `0x800cf7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x800cf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x800cff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x800d01` | **CBRANCH** | `` | `(ram, 0x801382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x800d0c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x800d15` | **CALL** | `` | `(ram, 0x80aa80, 8), (unique, 0x7f00, 4), (stack, 0x8, 4),...` | Direct function call |
| 40 | `0x800d15` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x800d15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x800d21` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 43 | `0x800d21` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 44 | `0x800d21` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x800d23` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x800d2b` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x800d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x800d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x800d30` | **CALL** | `` | `(ram, 0x80af60, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 50 | `0x800d30` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x800d30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x800d35` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 53 | `0x800d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x800d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x800d38` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 56 | `0x800d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x800d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x800d3b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x800d44` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x800d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x800d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x800d4c` | **CALL** | `` | `(ram, 0x80bf20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 63 | `0x800d4c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x800d4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x800d51` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x800d59` | **CALL** | `` | `(ram, 0x80c520, 8), (unique, 0x7f00, 4)` | Direct function call |
| 67 | `0x800d59` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x800d59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x800d65` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x800d65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x800d65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x800d68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x800d6a` | **CBRANCH** | `` | `(ram, 0x800d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x800d6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ffff0, 8), (register, 0x0, 4)` | Direct function call |
| 75 | `0x800d6d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x800d6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x800d72` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x800d7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x800d7f` | **CBRANCH** | `` | `(ram, 0x800d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x800d81` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 81 | `0x800d81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x800d81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x800d84` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x800d86` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Bitwise OR |
| | | | | | |
| 85 | `0x800d88` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 86 | `0x800d88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 87 | `0x800d88` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x800d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x800d8b` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x800d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x800d8b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x800d8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x800d8f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x800d8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x800d91` | **CALL** | `` | `(ram, 0x800c80, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 96 | `0x800d91` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x800d91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x800d97` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 99 | `0x800d97` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x800d97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x800da9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x800da9` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x800daa` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 104 | `0x800daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x800daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x800dad` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x800dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x800dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x800db0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x800db2` | **CBRANCH** | `` | `(ram, 0x800dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x800db4` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 112 | `0x800db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x800db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x800db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x800db9` | **CBRANCH** | `` | `(ram, 0x800dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x800dbb` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 117 | `0x800dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x800dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x800dbe` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x800dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x800dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x800dc1` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x800dc4` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x800dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x800dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x800dc9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x800dc9` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 128 | `0x800dc9` | **COPY** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x800dcc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x800dcc` | **CBRANCH** | `` | `(ram, 0x800dce, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x800dcc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x800dcc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 133 | `0x800dcc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 134 | `0x800dcc` | **BRANCH** | `` | `(ram, 0x800dcc, 1)` | Unconditional jump to target address |
| 135 | `0x800dcc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x800dcc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x800dcc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048e, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x800dcc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x800dcc` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x800dcc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x800dcc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x800dcc` | **COPY** | `(unique, 0x10000456, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 143 | `0x800dcc` | **COPY** | `(unique, 0x1000048e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x800dd0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 145 | `0x800dd0` | **COPY** | `(unique, 0x10000422, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 146 | `0x800dd0` | **COPY** | `(unique, 0x10000472, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x800dd3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x800dd3` | **CBRANCH** | `` | `(ram, 0x800dd5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x800dd3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 150 | `0x800dd3` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x10000660, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x800dd3` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000668, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x800dd3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000670, 4)` | Load value from memory address |
| 153 | `0x800dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000674, 4), (unique, 0x12...` | Store value to memory address |
| 154 | `0x800dd3` | **BRANCH** | `` | `(ram, 0x800dd3, 1)` | Unconditional jump to target address |
| 155 | `0x800dd3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x800dd3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000426, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x800dd3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000476, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x800dd3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x800dd3` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x800dd3` | **COPY** | `(unique, 0x10000426, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 161 | `0x800dd3` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 162 | `0x800dd3` | **CAST** | `(unique, 0x10000660, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 163 | `0x800dd3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| 164 | `0x800dd3` | **CAST** | `(unique, 0x10000668, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 165 | `0x800dd3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| 166 | `0x800dd3` | **CAST** | `(unique, 0x10000670, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 167 | `0x800dd3` | **CAST** | `(unique, 0x10000674, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x800dd7` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 169 | `0x800dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x800dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x800dda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x800dde` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 173 | `0x800dde` | **CBRANCH** | `` | `(ram, 0x800e0d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x800de0` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 175 | `0x800de0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x800de0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x800de0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x800de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x800de3` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x800de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x800de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x800de6` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x800de9` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 184 | `0x800de9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x800deb` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 186 | `0x800deb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x800deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x800dee` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 189 | `0x800df1` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x800df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x800df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x800df4` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 193 | `0x800df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x800df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x800df7` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 196 | `0x800df7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x800dfb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x800dfb` | **COPY** | `(unique, 0x1000044a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 199 | `0x800dfb` | **COPY** | `(unique, 0x10000482, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x800dfe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x800dfe` | **CBRANCH** | `` | `(ram, 0x800e00, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x800dfe` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 203 | `0x800dfe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x800dfe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 205 | `0x800dfe` | **BRANCH** | `` | `(ram, 0x800dfe, 1)` | Unconditional jump to target address |
| 206 | `0x800dfe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x800dfe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000044a, 4), (unique, 0x1000044e, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x800dfe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x800dfe` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x800dfe` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x800dfe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x800dfe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x800dfe` | **COPY** | `(unique, 0x1000044e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 214 | `0x800dfe` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x800e02` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x800e05` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x800e05` | **COPY** | `(unique, 0x1000041a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 218 | `0x800e05` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x800e06` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x800e06` | **CBRANCH** | `` | `(ram, 0x800e08, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x800e06` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 222 | `0x800e06` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x800e06` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(unique, 0x10000640, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x800e06` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000648, 4)` | Load value from memory address |
| 225 | `0x800e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000064c, 4), (unique, 0x12...` | Store value to memory address |
| 226 | `0x800e06` | **BRANCH** | `` | `(ram, 0x800e06, 1)` | Unconditional jump to target address |
| 227 | `0x800e06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x800e06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000041a, 4), (unique, 0x1000041e, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x800e06` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000046e, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x800e06` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x800e06` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x800e06` | **COPY** | `(unique, 0x1000041e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 233 | `0x800e06` | **COPY** | `(unique, 0x1000046e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 234 | `0x800e06` | **CAST** | `(unique, 0x10000638, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 235 | `0x800e06` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| 236 | `0x800e06` | **CAST** | `(unique, 0x10000640, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 237 | `0x800e06` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| 238 | `0x800e06` | **CAST** | `(unique, 0x10000648, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 239 | `0x800e06` | **CAST** | `(unique, 0x1000064c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x800e08` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x800e08` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x800e08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x800e0b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 244 | `0x800e0b` | **CBRANCH** | `` | `(ram, 0x800de0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x800e0d` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x800e11` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 247 | `0x800e11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x800e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x800e14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x800e16` | **CBRANCH** | `` | `(ram, 0x801382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x800e1c` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x800e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x800e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x800e1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x800e21` | **CBRANCH** | `` | `(ram, 0x801382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x800e27` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 257 | `0x800e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x800e27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x800e2f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 260 | `0x800e2f` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 261 | `0x800e2f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 262 | `0x800e31` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 263 | `0x800e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x800e31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x800e3d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 266 | `0x800e3d` | **COPY** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 267 | `0x800e3d` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x800e40` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x800e40` | **CBRANCH** | `` | `(ram, 0x800e42, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 270 | `0x800e40` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 271 | `0x800e40` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 272 | `0x800e40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 273 | `0x800e40` | **BRANCH** | `` | `(ram, 0x800e40, 1)` | Unconditional jump to target address |
| 274 | `0x800e40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x800e40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000043e, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x800e40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x800e40` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x800e40` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x800e40` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x800e40` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x800e40` | **COPY** | `(unique, 0x1000043e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 282 | `0x800e40` | **COPY** | `(unique, 0x1000047e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x800e44` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x800e44` | **COPY** | `(unique, 0x10000402, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 285 | `0x800e44` | **COPY** | `(unique, 0x10000462, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x800e47` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x800e47` | **CBRANCH** | `` | `(ram, 0x800e49, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x800e47` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 289 | `0x800e47` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000688, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x800e47` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x10000690, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x800e47` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000698, 4)` | Load value from memory address |
| 292 | `0x800e47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000069c, 4), (unique, 0x12...` | Store value to memory address |
| 293 | `0x800e47` | **BRANCH** | `` | `(ram, 0x800e47, 1)` | Unconditional jump to target address |
| 294 | `0x800e47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x800e47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000402, 4), (unique, 0x10000406, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x800e47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x800e47` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x800e47` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x800e47` | **COPY** | `(unique, 0x10000406, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 300 | `0x800e47` | **COPY** | `(unique, 0x10000466, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 301 | `0x800e47` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 302 | `0x800e47` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| 303 | `0x800e47` | **CAST** | `(unique, 0x10000690, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 304 | `0x800e47` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| 305 | `0x800e47` | **CAST** | `(unique, 0x10000698, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 306 | `0x800e47` | **CAST** | `(unique, 0x1000069c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x800e53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 308 | `0x800e53` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x800e54` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 310 | `0x800e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x800e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x800e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x800e5a` | **CBRANCH** | `` | `(ram, 0x800f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x800e67` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 315 | `0x800e67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x800e67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x800e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x800e6d` | **CBRANCH** | `` | `(ram, 0x800ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x800e6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x800e72` | **CBRANCH** | `` | `(ram, 0x800ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x800e74` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 322 | `0x800e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x800e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x800e77` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x800e7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 326 | `0x800e7b` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x800e81` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 328 | `0x800e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x800e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x800e84` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 331 | `0x800e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x800e84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x800e84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x800e84` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x800e84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x800e87` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 337 | `0x800e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x800e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x800e8a` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 340 | `0x800e8d` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 341 | `0x800e8d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x800e8f` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 343 | `0x800e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x800e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x800e92` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 346 | `0x800e95` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 347 | `0x800e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x800e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x800e98` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 350 | `0x800e98` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x800e9a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x800e9e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 353 | `0x800e9e` | **CBRANCH** | `` | `(ram, 0x800ecd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x800e9e` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x800ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x800ea0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x800ea0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x800ea0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000436, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x800ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x800ea0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x800ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x800ea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x800ea6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 364 | `0x800ea9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x800eac` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 366 | `0x800eaf` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 367 | `0x800eb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 368 | `0x800eb4` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x100005ff, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x800eb4` | **CAST** | `(unique, 0x100005ff, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x800eb7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| | | | | | |
| 371 | `0x800eb9` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 372 | `0x800ebb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 373 | `0x800ebb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x800ebd` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 375 | `0x800ebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x800ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x800ec0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x800ec1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 379 | `0x800ec4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 380 | `0x800ec4` | **CBRANCH** | `` | `(ram, 0x800ea0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 381 | `0x800ec4` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x800ecd` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 383 | `0x800ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x800ecd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x800ecd` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x800ecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x800ed0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 388 | `0x800ed3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 389 | `0x800ed3` | **CBRANCH** | `` | `(ram, 0x800e84, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x800edf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 391 | `0x800edf` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x800ee5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x800ee7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 394 | `0x800ee7` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 395 | `0x800ee7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 396 | `0x800eeb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 397 | `0x800eeb` | **CBRANCH** | `` | `(ram, 0x800f14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x800eed` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 399 | `0x800eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x800eed` | **COPY** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 401 | `0x800eed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x800ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x800ef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x800ef0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x800ef0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x800ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x800ef3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 408 | `0x800ef6` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 409 | `0x800ef9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x800efc` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 411 | `0x800eff` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 412 | `0x800f01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x800f04` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x100005b6, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 414 | `0x800f04` | **CAST** | `(unique, 0x100005b6, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x800f07` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| | | | | | |
| 416 | `0x800f09` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 417 | `0x800f0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 418 | `0x800f0b` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x800f0b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000367, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x800f0f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 421 | `0x800f12` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 422 | `0x800f12` | **CBRANCH** | `` | `(ram, 0x800ef0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 423 | `0x800f12` | **COPY** | `(unique, 0x1000045e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x800f14` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 425 | `0x800f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x800f14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x800f17` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x800f1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 429 | `0x800f1b` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x800f21` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 431 | `0x800f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x800f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x800f24` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 434 | `0x800f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x800f24` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x800f24` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x800f24` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x800f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x800f27` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 440 | `0x800f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x800f27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x800f2a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 443 | `0x800f2d` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 444 | `0x800f2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x800f2f` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 446 | `0x800f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x800f2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x800f32` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 449 | `0x800f35` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 450 | `0x800f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x800f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x800f38` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 453 | `0x800f38` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x800f3a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x800f3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 456 | `0x800f3e` | **CBRANCH** | `` | `(ram, 0x800f55, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x800f3e` | **COPY** | `(unique, 0x1000042a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x800f40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x800f40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000042e, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x800f40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x800f40` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x800f42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 463 | `0x800f42` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 464 | `0x800f44` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x800f45` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x800f46` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 467 | `0x800f47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 468 | `0x800f47` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x800f47` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000377, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x800f4b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 471 | `0x800f4b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x800f4e` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 473 | `0x800f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x800f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x800f53` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 476 | `0x800f53` | **CBRANCH** | `` | `(ram, 0x800f40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 477 | `0x800f53` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x800f55` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 479 | `0x800f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x800f55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x800f55` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x800f55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x800f58` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 484 | `0x800f5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 485 | `0x800f5b` | **CBRANCH** | `` | `(ram, 0x800f24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x800f67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 487 | `0x800f67` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x800f68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x800f6b` | **CBRANCH** | `` | `(ram, 0x801103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x800f78` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 491 | `0x800f78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x800f78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x800f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x800f7e` | **CBRANCH** | `` | `(ram, 0x80103e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x800f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x800f87` | **CBRANCH** | `` | `(ram, 0x80103e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x800f8d` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 498 | `0x800f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x800f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x800f94` | **COPY** | `(stack, 0xffffffffffffbef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x800f98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 502 | `0x800f98` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x800f9e` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 504 | `0x800f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x800f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x800fa1` | **BRANCH** | `` | `(ram, 0x800fae, 1)` | Unconditional jump to target address |
| | | | | | |
| 507 | `0x800fae` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 508 | `0x800fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x800fae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x800fae` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x800fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffbef4, 4)` | `(stack, 0xffffffffffffbef4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x800fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x800fb1` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 514 | `0x800fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x800fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x800fb4` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffbef4, 4)` | Integer multiplication |
| | | | | | |
| 517 | `0x800fb7` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 518 | `0x800fb7` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x800fb9` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 520 | `0x800fb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x800fb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x800fbc` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffbef4, 4)` | Integer multiplication |
| | | | | | |
| 523 | `0x800fbf` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 524 | `0x800fbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x800fbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x800fc2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x800fc4` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 528 | `0x800fc4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x800fc8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 530 | `0x800fc8` | **CBRANCH** | `` | `(ram, 0x80101f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x800fc8` | **COPY** | `(unique, 0x10000412, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x800fca` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x800fca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000412, 4), (unique, 0x10000416, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x800fca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x800fca` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x800fcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x800fcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x800fcc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 539 | `0x800fcf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x800fde` | **INT_MULT** | `(unique, 0x100002b7, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 541 | `0x800fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 542 | `0x800fe3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x800fe3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 544 | `0x800fe9` | **INT_MULT** | `(unique, 0x100002b3, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 545 | `0x800fee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 546 | `0x800fee` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 547 | `0x800ff1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002b3, 4)` | Integer addition |
| | | | | | |
| 548 | `0x800ff3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 549 | `0x800ff6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 550 | `0x800fff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x800fff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x801002` | **INT_DIV** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 553 | `0x801007` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 554 | `0x80100f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005a2, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 555 | `0x80100f` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x801012` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| 557 | `0x801012` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 558 | `0x801014` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 559 | `0x801014` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x801016` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 561 | `0x801016` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x801016` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x801019` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x80101a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 565 | `0x80101d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 566 | `0x80101d` | **CBRANCH** | `` | `(ram, 0x800fca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 567 | `0x80101d` | **COPY** | `(unique, 0x10000416, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x80101f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x80101f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x801023` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 571 | `0x801023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x801023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x801026` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffbef4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 574 | `0x80102d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 575 | `0x80102d` | **CBRANCH** | `` | `(ram, 0x800fa3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x80103d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 577 | `0x80103d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x801043` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x801045` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 580 | `0x801045` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 581 | `0x801045` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 582 | `0x801049` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 583 | `0x801049` | **CBRANCH** | `` | `(ram, 0x8010a8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x801052` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 585 | `0x801052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x801052` | **COPY** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 587 | `0x801052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x801055` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000442, 4), (unique, 0x10000446, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x801055` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x801057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x801057` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x801057` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 593 | `0x80105a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x801069` | **INT_MULT** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 595 | `0x80106e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x80106e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x80106e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 598 | `0x801074` | **INT_MULT** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 599 | `0x801079` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 600 | `0x801079` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 601 | `0x80107c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002cb, 4)` | Integer addition |
| | | | | | |
| 602 | `0x80107e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 603 | `0x801081` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 604 | `0x80108a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 605 | `0x80108a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 606 | `0x80108d` | **INT_DIV** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 607 | `0x801092` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 608 | `0x80109a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000556, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 609 | `0x80109a` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x80109d` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| 611 | `0x80109d` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 612 | `0x80109f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 613 | `0x80109f` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 614 | `0x80109f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000387, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x8010a3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 616 | `0x8010a6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 617 | `0x8010a6` | **CBRANCH** | `` | `(ram, 0x801055, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 618 | `0x8010a6` | **COPY** | `(unique, 0x10000446, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x8010a8` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 620 | `0x8010a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x8010a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x8010ab` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x8010af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 624 | `0x8010af` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x8010b5` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 626 | `0x8010b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x8010b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x8010bf` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 629 | `0x8010bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x8010bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x8010bf` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x8010bf` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x8010bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x8010c2` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 635 | `0x8010c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x8010c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x8010c5` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 638 | `0x8010c8` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 639 | `0x8010c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x8010ca` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 641 | `0x8010ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x8010ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x8010cd` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 644 | `0x8010d0` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 645 | `0x8010d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x8010d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x8010d3` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 648 | `0x8010d3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x8010d5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x8010d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 651 | `0x8010d9` | **CBRANCH** | `` | `(ram, 0x8010f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 652 | `0x8010d9` | **COPY** | `(unique, 0x1000040a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x8010db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x8010db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000040a, 4), (unique, 0x1000040e, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x8010db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x8010db` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x8010dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 658 | `0x8010dd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 659 | `0x8010df` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x8010e0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x8010e1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 662 | `0x8010e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 663 | `0x8010e2` | **PTRSUB** | `(unique, 0x10000397, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0x8010e2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000397, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x8010e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 666 | `0x8010e6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x8010e9` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 668 | `0x8010e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x8010e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x8010ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 671 | `0x8010ee` | **CBRANCH** | `` | `(ram, 0x8010db, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 672 | `0x8010ee` | **COPY** | `(unique, 0x1000040e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x8010f0` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 674 | `0x8010f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x8010f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x8010f0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x8010f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x8010f3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_2.md)