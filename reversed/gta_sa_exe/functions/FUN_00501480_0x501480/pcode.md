# P-code Listing: `FUN_00501480`

> **Function:** `FUN_00501480` | **Entry:** `0x501480` | **Total ops:** 169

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
| `FUN_004fca10` | `0x4fca10` | — | [method.md](../FUN_004fca10_0x4fca10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501483` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x501483` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x501483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x501483` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50148b` | **CBRANCH** | `` | `(ram, 0x5014b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x50148f` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x50148f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x50148f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x501497` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x501497` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x501497` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x50149f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5014a3` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 13 | `0x5014a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 14 | `0x5014a3` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5014a3` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5014a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5014aa` | **CBRANCH** | `` | `(ram, 0x50162e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5014b0` | **MULTIEQUAL** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (ram, 0x8cbbf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5014b0` | **MULTIEQUAL** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (ram, 0x8cbbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5014b2` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 21 | `0x5014b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5014b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5014bb` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 24 | `0x5014bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5014bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5014c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 27 | `0x5014c9` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5014c9` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5014ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5014d0` | **CBRANCH** | `` | `(ram, 0x501529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5014d2` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 32 | `0x5014d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5014d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5014d9` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 35 | `0x5014dd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x5014e0` | **CBRANCH** | `` | `(ram, 0x501505, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5014e6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 38 | `0x5014e6` | **CBRANCH** | `` | `(ram, 0x501505, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5014e8` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x5014eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 41 | `0x5014eb` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5014eb` | **INT_MULT** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x5014eb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5014f3` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 45 | `0x5014f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x5014f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 47 | `0x5014f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5014ff` | **CBRANCH** | `` | `(ram, 0x50162e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x501507` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 50 | `0x501507` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x501507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x50150f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 53 | `0x50150f` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50150f` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x501517` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 56 | `0x501517` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 57 | `0x501517` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x501517` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x501517` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x50151e` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 61 | `0x50151e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x50151e` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50151e` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50151e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x501526` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x501526` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 67 | `0x501526` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x50152d` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x50152d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x50152d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x501530` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 72 | `0x501530` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x501530` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 74 | `0x501530` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x501530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x501537` | **CBRANCH** | `` | `(ram, 0x501616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x50153d` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x50153d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x50153d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x501540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x501542` | **CBRANCH** | `` | `(ram, 0x501570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x501544` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 83 | `0x501544` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x501544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x501547` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 86 | `0x501547` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x501547` | **FLOAT_DIV** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 88 | `0x501547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x50154a` | **FLOAT_ABS** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4)` | Floating-point absolute value |
| | | | | | |
| 90 | `0x501552` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 91 | `0x501559` | **CBRANCH** | `` | `(ram, 0x5015aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x501569` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x50156c` | **CBRANCH** | `` | `(ram, 0x5015aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x501570` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x501578` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x501578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x501578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x501578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x50157b` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 100 | `0x50157b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x50157b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x50157e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 103 | `0x501580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x501582` | **CBRANCH** | `` | `(ram, 0x50158c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x501584` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x50158c` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 107 | `0x50158c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x50158c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x50158c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5015a3` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 111 | `0x5015b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000050, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x5015b7` | **CBRANCH** | `` | `(ram, 0x5015c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5015bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5015c3` | **BRANCH** | `` | `(ram, 0x501578, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5015cf` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 116 | `0x5015cf` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0x8cbbf0, 4)` | Test whether floating-point value is NaN |
| 117 | `0x5015cf` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 118 | `0x5015cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (ram, 0x8cbbf0, 4)` | Floating-point less-than |
| 119 | `0x5015cf` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x5015cf` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 121 | `0x5015cf` | **INT_OR** | `(unique, 0x53901, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000e4, 1)` | Bitwise OR |
| 122 | `0x5015cf` | **SUBPIECE** | `(unique, 0x100000e4, 1)` | `(unique, 0x10000113, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x5015cf` | **INT_RIGHT** | `(unique, 0x10000113, 2)` | `(unique, 0x10000161, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x5015cf` | **CAST** | `(unique, 0x10000161, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5015d5` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(unique, 0x53901, 1), (unique, 0x53901, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x5015d7` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 127 | `0x5015d7` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x5015d7` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5015da` | **CBRANCH** | `` | `(ram, 0x5015f3, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5015ea` | **CALL** | `` | `(ram, 0x4fca10, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 131 | `0x5015ea` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5015ea` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5015f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x5015f0` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 135 | `0x5015f0` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x501601` | **CALL** | `` | `(ram, 0x4fca10, 8), (const, 0x2, 4), (stack, 0xffffffffff...` | Direct function call |
| 137 | `0x501601` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x501601` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x501607` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x501607` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 141 | `0x501607` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x50160e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 143 | `0x50160e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0x8cbbf4, 4)` | Test whether floating-point value is NaN |
| 144 | `0x50160e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 145 | `0x50160e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (ram, 0x8cbbf4, 4)` | Floating-point less-than |
| 146 | `0x50160e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x50160e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 148 | `0x50160e` | **INT_OR** | `(unique, 0x53901, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000de, 1)` | Bitwise OR |
| 149 | `0x50160e` | **SUBPIECE** | `(unique, 0x100000de, 1)` | `(unique, 0x10000115, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x50160e` | **INT_RIGHT** | `(unique, 0x10000115, 2)` | `(unique, 0x1000015f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x50160e` | **CAST** | `(unique, 0x1000015f, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x501614` | **BRANCH** | `` | `(ram, 0x5015d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x501616` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x50161e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x501629` | **CALL** | `` | `(ram, 0x4fca10, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 156 | `0x501629` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x501629` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x50162e` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 159 | `0x50162e` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x50162f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x50162f` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 162 | `0x50162f` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| 163 | `0x50162f` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 164 | `0x50162f` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| 165 | `0x50162f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x50162f` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 167 | `0x50162f` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| 168 | `0x50162f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **POPCOUNT** | Count the number of set (1) bits (population count) |