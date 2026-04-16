# P-code Listing: `FUN_007aae3d`

> **Function:** `FUN_007aae3d` | **Entry:** `0x7aae3d` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aae44` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7aae46` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7aae49` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7aae4c` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 4 | `0x7aae4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7aae4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7aae4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7aae55` | **CBRANCH** | `` | `(ram, 0x7aae5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7aae62` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x7aae62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7aae62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7aae65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7aae68` | **CBRANCH** | `` | `(ram, 0x7aaef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7aae68` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 14 | `0x7aae68` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7aae6e` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x7aae6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7aae6e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7aae6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7aae6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7aae6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000011e, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7aae6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7aae6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7aae6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7aae71` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x7aae71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7aae71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 27 | `0x7aae71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7aae75` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7aae75` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 30 | `0x7aae75` | **COPY** | `(unique, 0x10000126, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 31 | `0x7aae75` | **COPY** | `(unique, 0x10000146, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7aae77` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x7aae77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7aae77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7aae7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7aae7c` | **CBRANCH** | `` | `(ram, 0x7aae81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7aae7c` | **COPY** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7aae7e` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x7aae7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7aae7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7aae81` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x7aae81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7aae81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000cd, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7aae81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7aae84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x7aae86` | **CBRANCH** | `` | `(ram, 0x7aae8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7aae88` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7aae8a` | **BRANCH** | `` | `(ram, 0x7aae8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7aae8c` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x7aae8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7aae8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7aae8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7aae8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7aae91` | **CBRANCH** | `` | `(ram, 0x7aaed8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7aae93` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7aae9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| 57 | `0x7aae9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7aae9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7aae9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7aae9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7aae9f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x7aaea1` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7aaea1` | **COPY** | `(unique, 0x1000012a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 64 | `0x7aaea1` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7aaea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x7aaea3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x7aaea7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x7aaea7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7aaea7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7aaea7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7aaea7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7aaeac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7aaeb0` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7aaeb0` | **COPY** | `(unique, 0x1000012e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 75 | `0x7aaeb0` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7aaeb5` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x7aaeb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7aaeb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7aaeb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x7aaebb` | **CBRANCH** | `` | `(ram, 0x7aaec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7aaebb` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7aaec1` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 83 | `0x7aaec4` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 84 | `0x7aaec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x7aaec9` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7aaec9` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 87 | `0x7aaec9` | **COPY** | `(unique, 0x10000132, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7aaec9` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7aaecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x7aaecb` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x7aaed1` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7aaed1` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 93 | `0x7aaed1` | **COPY** | `(unique, 0x10000136, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 94 | `0x7aaed1` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7aaed6` | **BRANCH** | `` | `(ram, 0x7aaeea, 1)` | Unconditional jump to target address |
| 96 | `0x7aaed6` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 97 | `0x7aaed6` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 98 | `0x7aaed6` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7aaed8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 100 | `0x7aaed8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 101 | `0x7aaedc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x7aaedc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7aaedc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7aaedc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7aaedc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7aaee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7aaee5` | **CBRANCH** | `` | `(ram, 0x7aaeea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7aaee5` | **COPY** | `(unique, 0x1000013e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7aaee7` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7aaeea` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 111 | `0x7aaeea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7aaeea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7aaeea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7aaeea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7aaeea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7aaeea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7aaeea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7aaeed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x7aaeef` | **CBRANCH** | `` | `(ram, 0x7aae6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7aaeef` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7aaef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x7aaef7` | **CBRANCH** | `` | `(ram, 0x7aaf07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7aaef7` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7aaef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000011e, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7aaef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7aaef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x7aaefc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x7aaefe` | **CBRANCH** | `` | `(ram, 0x7aaf07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7aaefe` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7aaf03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x7aaf05` | **CBRANCH** | `` | `(ram, 0x7aaf79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7aaf05` | **COPY** | `(unique, 0x10000112, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7aaf07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 134 | `0x7aaf07` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 135 | `0x7aaf07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7aaf07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7aaf07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7aaf07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x7aaf0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 140 | `0x7aaf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7aaf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7aaf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7aaf10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7aaf14` | **CBRANCH** | `` | `(ram, 0x7aaf79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7aaf16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7aaf19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7aaf19` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x7aaf1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 149 | `0x7aaf1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7aaf1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7aaf1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x7aaf22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x7aaf25` | **CBRANCH** | `` | `(ram, 0x7aaf79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7aaf27` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7aaf2c` | **BRANCH** | `` | `(ram, 0x7aaf2f, 1)` | Unconditional jump to target address |
| 156 | `0x7aaf2c` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7aaf2e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7aaf2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 159 | `0x7aaf2f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 160 | `0x7aaf2f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e2, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7aaf2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7aaf2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7aaf2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x7aaf33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 165 | `0x7aaf33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7aaf33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7aaf33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x7aaf38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x7aaf3b` | **CBRANCH** | `` | `(ram, 0x7aaf2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7aaf3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 171 | `0x7aaf3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7aaf3f` | **CBRANCH** | `` | `(ram, 0x7aaf79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7aaf42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x6600, 4)` | Direct function call |
| 174 | `0x7aaf42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7aaf42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7aaf42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x7aaf4d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1fff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 178 | `0x7aaf4d` | **CBRANCH** | `` | `(ram, 0x7aaf6c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7aaf5d` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 180 | `0x7aaf5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7aaf5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7aaf5d` | **COPY** | `(unique, 0x100000d1, 4)` | `(const, 0x87b028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7aaf6f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 184 | `0x7aaf72` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x100000be, 2), (const, 0x2, 2)` | Bitwise OR |
| | | | | | |
| 185 | `0x7aaf75` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 186 | `0x7aaf75` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7aaf75` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x0, 2)` | Bitwise OR |
| 188 | `0x7aaf75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 189 | `0x7aaf75` | **SUBPIECE** | `(unique, 0x100000be, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 190 | `0x7aaf75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7aaf7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x7aaf7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 193 | `0x7aaf7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x7aaf7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7aaf7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x7aaf7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 197 | `0x7aaf7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 198 | `0x7aaf7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |