# P-code Listing: `FUN_007b00fc`

> **Function:** `FUN_007b00fc` | **Entry:** `0x7b00fc` | **Total ops:** 687

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b00be` | `0x7b00be` | — | [method.md](../FUN_007b00be_0x7b00be/method.md) | No |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_0078506d` | `0x78506d` | — | [method.md](../FUN_0078506d_0x78506d/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| bool | bool | — |
| int * | int | — |
| char * | char | — |
| int[4] | int[4 | — |
| char[16] | char[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0105` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b00be, 8)` | Direct function call |
| 1 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b0105` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b0105` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7b010a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x7b010c` | **CBRANCH** | `` | `(ram, 0x7b030c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7b0112` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7b0117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7b0117` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7b011a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7b0120` | **CBRANCH** | `` | `(ram, 0x7b02ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b0120` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7b0126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7b0126` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002ab, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7b0126` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7b0126` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7b012c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x7b012c` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 44 | `0x7b012c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x7b012c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7b0134` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| 47 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b0134` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b0134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002b3, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b0134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b0134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b0134` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7b0139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x7b013b` | **CBRANCH** | `` | `(ram, 0x7b02de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7b013b` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7b0141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x7b0143` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7b0146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x7b0148` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x7b014c` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7b0158` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 74 | `0x7b0158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7b0158` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 76 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b0158` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b0158` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b0158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b7, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b0158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b0158` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 94 | `0x7b0158` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7b015b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7b015d` | **CBRANCH** | `` | `(ram, 0x7b02bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7b015d` | **COPY** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7b0166` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7b0168` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x7b0168` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 101 | `0x7b016a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x7b016d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7b0170` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 104 | `0x7b0173` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x7b0176` | **BRANCH** | `` | `(ram, 0x7b017b, 1)` | Unconditional jump to target address |
| 106 | `0x7b0176` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 107 | `0x7b0176` | **COPY** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7b017b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7b017b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000283, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7b017b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7b017e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7b017e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100002c3, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 128 | `0x7b017e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7b017e` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7b0184` | **CBRANCH** | `` | `(ram, 0x7b019d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b0184` | **COPY** | `(unique, 0x100002a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7b018c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7b018d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7b018e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7b018f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7b0196` | **PIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 137 | `0x7b0196` | **PIECE** | `(stack, 0xffffffffffffffc9, 3)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 138 | `0x7b0196` | **PIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc9, 3), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 139 | `0x7b0196` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 140 | `0x7b0196` | **COPY** | `(stack, 0xffffffffffffffc9, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 141 | `0x7b0196` | **COPY** | `(stack, 0xffffffffffffffca, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 142 | `0x7b0196` | **COPY** | `(stack, 0xffffffffffffffcb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7b0197` | **PIECE** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 144 | `0x7b0197` | **PIECE** | `(stack, 0xffffffffffffffcd, 3)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 145 | `0x7b0197` | **PIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcd, 3), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 146 | `0x7b0197` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 147 | `0x7b0197` | **COPY** | `(stack, 0xffffffffffffffcd, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 148 | `0x7b0197` | **COPY** | `(stack, 0xffffffffffffffce, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 149 | `0x7b0197` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7b0198` | **PIECE** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 151 | `0x7b0198` | **PIECE** | `(stack, 0xffffffffffffffd1, 3)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 152 | `0x7b0198` | **PIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd1, 3), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 153 | `0x7b0198` | **COPY** | `(stack, 0xffffffffffffffd0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 154 | `0x7b0198` | **COPY** | `(stack, 0xffffffffffffffd1, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 155 | `0x7b0198` | **COPY** | `(stack, 0xffffffffffffffd2, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 156 | `0x7b0198` | **COPY** | `(stack, 0xffffffffffffffd3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7b0199` | **PIECE** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd7, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 158 | `0x7b0199` | **PIECE** | `(stack, 0xffffffffffffffd5, 3)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 159 | `0x7b0199` | **PIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd5, 3), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 160 | `0x7b0199` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 161 | `0x7b0199` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 162 | `0x7b0199` | **COPY** | `(stack, 0xffffffffffffffd6, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 163 | `0x7b0199` | **COPY** | `(stack, 0xffffffffffffffd7, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7b019a` | **COPY** | `(unique, 0x100002a7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7b019d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7b019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x7b01a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7b01a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7b01a3` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 177 | `0x7b01a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 178 | `0x7b01a9` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 179 | `0x7b01a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7b01ae` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 181 | `0x7b01b3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7b01b6` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b01b6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000172, 4), (stack, 0xffffffffffffffe8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7b01ba` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 185 | `0x7b01ba` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 186 | `0x7b01ba` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7b01bc` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x7b01bc` | **CBRANCH** | `` | `(ram, 0x7b01be, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7b01bc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x7b01bc` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7b01bc` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7b01bc` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 193 | `0x7b01bc` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 194 | `0x7b01bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 195 | `0x7b01bc` | **CBRANCH** | `` | `(ram, 0x7b01bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7b01bc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7b01bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7b01bc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7b01bc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7b01bc` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 201 | `0x7b01bc` | **COPY** | `(unique, 0x1000029f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x7b01be` | **CBRANCH** | `` | `(ram, 0x7b0284, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7b01be` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7b01be` | **BOOL_NEGATE** | `(unique, 0x1000014b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 205 | `0x7b01c9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x7b01d0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 207 | `0x7b01d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 208 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7b01d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7b01d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7b01d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7b01d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x7b01dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x7b01e0` | **CBRANCH** | `` | `(ram, 0x7b030f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7b01e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7b01e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7b01e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x7b01e9` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 231 | `0x7b01e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 232 | `0x7b01e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7b01f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 234 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002af, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7b01f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7b01f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7b01f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7b01f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7b01f4` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7b01f9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 253 | `0x7b01fb` | **CBRANCH** | `` | `(ram, 0x7b030a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x7b0207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x7b0209` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x7b0210` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b0210` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002cf, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 258 | `0x7b0210` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| 259 | `0x7b0210` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7b021a` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 261 | `0x7b021a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x7b021a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 263 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7b021a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7b021a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7b021a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7b021a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7b021a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7b021d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 282 | `0x7b021f` | **CBRANCH** | `` | `(ram, 0x7b030a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7b0225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x7b0227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7b0227` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7b022a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 287 | `0x7b022a` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 288 | `0x7b022a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 289 | `0x7b022a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7b022d` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 291 | `0x7b022d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7b022d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7b0233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 294 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7b0233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7b0233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7b0233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7b0233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7b0233` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x7b0233` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000019e, 4), (stack, 0xffffffffffffffec, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x7b023a` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 314 | `0x7b023a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7b023a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7b0244` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 317 | `0x7b0244` | **COPY** | `(unique, 0x1000021b, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 318 | `0x7b0244` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7b0247` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x7b0247` | **CBRANCH** | `` | `(ram, 0x7b0249, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7b0247` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 322 | `0x7b0247` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 323 | `0x7b0247` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 324 | `0x7b0247` | **BRANCH** | `` | `(ram, 0x7b0247, 1)` | Unconditional jump to target address |
| 325 | `0x7b0247` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7b0247` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7b0247` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7b0247` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x7b0247` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7b0247` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 331 | `0x7b0247` | **COPY** | `(unique, 0x10000277, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7b024e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x7b024e` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 334 | `0x7b024e` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7b0251` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x7b0251` | **CBRANCH** | `` | `(ram, 0x7b0253, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7b0251` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 338 | `0x7b0251` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002e7, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x7b0251` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x7b0251` | **LOAD** | `(unique, 0x100001eb, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 341 | `0x7b0251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f7, 4), (unique, 0x12...` | Store value to memory address |
| 342 | `0x7b0251` | **BRANCH** | `` | `(ram, 0x7b0251, 1)` | Unconditional jump to target address |
| 343 | `0x7b0251` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7b0251` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7b0251` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7b0251` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100001eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 347 | `0x7b0251` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 348 | `0x7b0251` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 349 | `0x7b0251` | **CAST** | `(unique, 0x100002e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 350 | `0x7b0251` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| 351 | `0x7b0251` | **CAST** | `(unique, 0x100002ef, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 352 | `0x7b0251` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| 353 | `0x7b0251` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7b0253` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x7b0253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7b0253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7b025d` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 358 | `0x7b025d` | **COPY** | `(unique, 0x1000020b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 359 | `0x7b025d` | **COPY** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x7b0260` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x7b0260` | **CBRANCH** | `` | `(ram, 0x7b0262, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 362 | `0x7b0260` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 363 | `0x7b0260` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7b0260` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7b0260` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ff, 4)` | Load value from memory address |
| 366 | `0x7b0260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000303, 4), (unique, 0x14...` | Store value to memory address |
| 367 | `0x7b0260` | **BRANCH** | `` | `(ram, 0x7b0260, 1)` | Unconditional jump to target address |
| 368 | `0x7b0260` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7b0260` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020f, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7b0260` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7b0260` | **COPY** | `(unique, 0x1000020f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 372 | `0x7b0260` | **COPY** | `(unique, 0x10000267, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 373 | `0x7b0260` | **CAST** | `(unique, 0x100002ff, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 374 | `0x7b0260` | **CAST** | `(unique, 0x10000303, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7b0262` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x7b0262` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7b0267` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x7b0267` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 379 | `0x7b0267` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7b026a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 381 | `0x7b026a` | **CBRANCH** | `` | `(ram, 0x7b026c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 382 | `0x7b026a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 383 | `0x7b026a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7b026a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7b026a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 386 | `0x7b026a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 387 | `0x7b026a` | **BRANCH** | `` | `(ram, 0x7b026a, 1)` | Unconditional jump to target address |
| 388 | `0x7b026a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7b026a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000203, 4), (unique, 0x10000207, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7b026a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7b026a` | **COPY** | `(unique, 0x10000207, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 392 | `0x7b026a` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x7b0274` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x7b0277` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x7b0277` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4), (stack, 0xffffffffffffffe8, 4), ...` | Pointer arithmetic with element-size scaling |
| 396 | `0x7b0277` | **COPY** | `(unique, 0x100001fb, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 397 | `0x7b0277` | **COPY** | `(unique, 0x10000253, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x7b027b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x7b027b` | **CBRANCH** | `` | `(ram, 0x7b027d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7b027b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 401 | `0x7b027b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x7b027b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x7b027b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000307, 4)` | Load value from memory address |
| 404 | `0x7b027b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030b, 4), (unique, 0x14...` | Store value to memory address |
| 405 | `0x7b027b` | **BRANCH** | `` | `(ram, 0x7b027b, 1)` | Unconditional jump to target address |
| 406 | `0x7b027b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7b027b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7b027b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7b027b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7b027b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7b027b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7b027b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7b027b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7b027b` | **COPY** | `(unique, 0x100001ff, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 436 | `0x7b027b` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 437 | `0x7b027b` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 438 | `0x7b027b` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7b027f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x7b027f` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 441 | `0x7b027f` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x7b0282` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 443 | `0x7b0282` | **CBRANCH** | `` | `(ram, 0x7b0284, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7b0282` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 445 | `0x7b0282` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x7b0282` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 447 | `0x7b0282` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 448 | `0x7b0282` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 449 | `0x7b0282` | **BRANCH** | `` | `(ram, 0x7b0282, 1)` | Unconditional jump to target address |
| 450 | `0x7b0282` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7b0282` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7b0282` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7b0282` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7b0282` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7b0282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7b0282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7b0282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7b0282` | **COPY** | `(unique, 0x100001f7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 480 | `0x7b0282` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7b0284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x7b0292` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 499 | `0x7b0295` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x7b0295` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 501 | `0x7b0295` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 502 | `0x7b0295` | **COPY** | `(unique, 0x10000293, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 503 | `0x7b0295` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| 504 | `0x7b0295` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x7b0299` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 506 | `0x7b0299` | **CBRANCH** | `` | `(ram, 0x7b029b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 507 | `0x7b0299` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 508 | `0x7b0299` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x7b0299` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7b0299` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000317, 4)` | Load value from memory address |
| 511 | `0x7b0299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4), (unique, 0x14...` | Store value to memory address |
| 512 | `0x7b0299` | **BRANCH** | `` | `(ram, 0x7b0299, 1)` | Unconditional jump to target address |
| 513 | `0x7b0299` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7b0299` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7b0299` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7b0299` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 517 | `0x7b0299` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 518 | `0x7b0299` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 519 | `0x7b0299` | **CAST** | `(unique, 0x1000031b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x7b029d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 521 | `0x7b029d` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 522 | `0x7b029d` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x7b02a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 524 | `0x7b02a0` | **CBRANCH** | `` | `(ram, 0x7b02a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 525 | `0x7b02a0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 526 | `0x7b02a0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7b02a0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x7b02a0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 529 | `0x7b02a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 530 | `0x7b02a0` | **BRANCH** | `` | `(ram, 0x7b02a0, 1)` | Unconditional jump to target address |
| 531 | `0x7b02a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7b02a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7b02a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7b02a0` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 535 | `0x7b02a0` | **COPY** | `(unique, 0x1000028f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x7b02a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 537 | `0x7b02a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x7b02ad` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 539 | `0x7b02ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x7b02ad` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (un...` | Indirect (virtual/computed) function call |
| 541 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7b02ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7b02ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7b02ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7b02ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7b02ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x7b02b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 560 | `0x7b02b5` | **CBRANCH** | `` | `(ram, 0x7b0178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 561 | `0x7b02b5` | **COPY** | `(unique, 0x10000227, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 562 | `0x7b02b5` | **COPY** | `(unique, 0x1000027f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x7b02bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7b02bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x7b02be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8), (register, 0x1c, 4)` | Direct function call |
| 582 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7b02be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7b02be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7b02be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7b02be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x7b02c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x7b02c6` | **CBRANCH** | `` | `(ram, 0x7b030f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x7b02cc` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 602 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7b02cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7b02cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7b02cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7b02cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x7b02d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x7b02d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x7b02d7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 622 | `0x7b02d7` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 623 | `0x7b02d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 624 | `0x7b02d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x7b02db` | **COPY** | `(unique, 0x10000247, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x7b02de` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 627 | `0x7b02de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000247, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7b02de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 644 | `0x7b02e1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 645 | `0x7b02e4` | **CBRANCH** | `` | `(ram, 0x7b0126, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x7b02ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x7b02ea` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x10000327, 4)` | Unsigned integer less-than (<) |
| 648 | `0x7b02ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7b02ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 650 | `0x7b02ea` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x7b02ef` | **CBRANCH** | `` | `(ram, 0x7b0305, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x7b02f1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 653 | `0x7b02f1` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x7b02f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x7b02f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001ef, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7b02f3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7b02f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x7b02f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 659 | `0x7b02f6` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 660 | `0x7b02f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 661 | `0x7b02f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7b02f9` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 663 | `0x7b02f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 664 | `0x7b02f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x7b02fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 666 | `0x7b02fd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 667 | `0x7b0300` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x7b0300` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x10000333, 4)` | Unsigned integer less-than (<) |
| 669 | `0x7b0300` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 670 | `0x7b0300` | **CAST** | `(unique, 0x10000333, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x7b0303` | **CBRANCH** | `` | `(ram, 0x7b02f3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x7b0305` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x7b0305` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Integer subtraction |
| 674 | `0x7b0305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 675 | `0x7b0305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x7b0308` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x7b030c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7b030c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 679 | `0x7b030c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 680 | `0x7b030c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x7b030c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x7b030e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 683 | `0x7b030e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 684 | `0x7b030e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 685 | `0x7b030e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 686 | `0x7b030e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |