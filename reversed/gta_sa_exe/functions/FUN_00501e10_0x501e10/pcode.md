_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00501e10`

> **Function:** `FUN_00501e10` | **Entry:** `0x501e10` | **Total ops:** 1262

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00501ab0` | `0x501ab0` | — | [method.md](../FUN_00501ab0_0x501ab0/method.md) | No |
| `FUN_005003a0` | `0x5003a0` | — | [method.md](../FUN_005003a0_0x5003a0/method.md) | No |
| `FUN_004f92c0` | `0x4f92c0` | — | [method.md](../FUN_004f92c0_0x4f92c0/method.md) | No |
| `FUN_004fa0c0` | `0x4fa0c0` | — | [method.md](../FUN_004fa0c0_0x4fa0c0/method.md) | No |
| `FUN_004fa3f0` | `0x4fa3f0` | — | [method.md](../FUN_004fa3f0_0x4fa3f0/method.md) | No |
| `FUN_00500710` | `0x500710` | — | [method.md](../FUN_00500710_0x500710/method.md) | No |
| `FUN_00500ab0` | `0x500ab0` | — | [method.md](../FUN_00500ab0_0x500ab0/method.md) | No |
| `FUN_004f5eb0` | `0x4f5eb0` | — | [method.md](../FUN_004f5eb0_0x4f5eb0/method.md) | No |
| `FUN_004f8b00` | `0x4f8b00` | — | [method.md](../FUN_004f8b00_0x4f8b00/method.md) | No |
| `FUN_004f8f10` | `0x4f8f10` | — | [method.md](../FUN_004f8f10_0x4f8f10/method.md) | No |
| `FUN_005002c0` | `0x5002c0` | — | [method.md](../FUN_005002c0_0x5002c0/method.md) | No |
| `FUN_004fbb10` | `0x4fbb10` | — | [method.md](../FUN_004fbb10_0x4fbb10/method.md) | No |
| `FUN_00501480` | `0x501480` | — | [method.md](../FUN_00501480_0x501480/method.md) | No |
| `FUN_004fae20` | `0x4fae20` | — | [method.md](../FUN_004fae20_0x4fae20/method.md) | No |
| `FUN_004f8940` | `0x4f8940` | — | [method.md](../FUN_004f8940_0x4f8940/method.md) | No |
| `FUN_00500040` | `0x500040` | — | [method.md](../FUN_00500040_0x500040/method.md) | No |
| `FUN_004ffdc0` | `0x4ffdc0` | — | [method.md](../FUN_004ffdc0_0x4ffdc0/method.md) | No |
| `FUN_00501c50` | `0x501c50` | — | [method.md](../FUN_00501c50_0x501c50/method.md) | No |
| `FUN_004fb260` | `0x4fb260` | — | [method.md](../FUN_004fb260_0x4fb260/method.md) | No |
| `FUN_004f8df0` | `0x4f8df0` | — | [method.md](../FUN_004f8df0_0x4f8df0/method.md) | No |
| `FUN_004fb070` | `0x4fb070` | — | [method.md](../FUN_004fb070_0x4fb070/method.md) | No |
| `FUN_00500ce0` | `0x500ce0` | — | [method.md](../FUN_00500ce0_0x500ce0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501e27` | **INT_AND** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x501e2b` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x501e3b` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x501e40` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x501e45` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x501e49` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x501e4d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x501e51` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x501e55` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x501e59` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x501e5d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x501e61` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x501e65` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x501e69` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 14 | `0x501e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x501e69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x501e6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x501e73` | **CBRANCH** | `` | `(ram, 0x501e7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x501e75` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 19 | `0x501e7c` | **BRANCH** | `` | `(ram, 0x501e82, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x501e7e` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x501e82` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 22 | `0x501e82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x501e82` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x501e82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x501e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x501e86` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe70, 4)` | Integer addition |
| | | | | | |
| 27 | `0x501e8f` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x501e8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x501e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x501e92` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x501e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x501e98` | **CBRANCH** | `` | `(ram, 0x501ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x501e9a` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 34 | `0x501e9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x501e9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x501ea0` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x501ea6` | **BRANCH** | `` | `(ram, 0x501ec3, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x501ea8` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x501ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x501ea8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x501eab` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 42 | `0x501eab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x501eab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x501eae` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x501eae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x501eae` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x501eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x501eb1` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x501eb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x501eb4` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x501eb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x501eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x501eb7` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x501eb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x501eb7` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x501eb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x501eba` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000011e, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x501ebc` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 59 | `0x501ebc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x501ebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x501ebf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x501ebf` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x501ec1` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000116, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x501ec3` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 65 | `0x501ec3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x501ec3` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x501ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x501ed1` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 69 | `0x501ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x501ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x501edb` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 72 | `0x501edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x501edb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x501eeb` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 75 | `0x501ef2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x501ef9` | **CALL** | `` | `(ram, 0x501ab0, 8), (unique, 0x7600, 4)` | Direct function call |
| 77 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x501ef9` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x501ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x501ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x501f04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x501f07` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x501f0e` | **CALL** | `` | `(ram, 0x5003a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 98 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x501f0e` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x501f0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x501f0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x501f13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x501f1a` | **CALL** | `` | `(ram, 0x4f92c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 118 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x501f1a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x501f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x501f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x501f1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x501f26` | **CALL** | `` | `(ram, 0x4fa0c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 138 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x501f26` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x501f26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x501f26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x501f31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x501f34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x501f3b` | **CALL** | `` | `(ram, 0x4fa3f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 159 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x501f3b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x501f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x501f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x501f40` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 178 | `0x501f40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x501f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x501f40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x501f46` | **CBRANCH** | `` | `(ram, 0x501f69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x501f48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x501f4f` | **CALL** | `` | `(ram, 0x500710, 8), (unique, 0x7600, 4)` | Direct function call |
| 184 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x501f4f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x501f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x501f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x501f54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x501f5b` | **CALL** | `` | `(ram, 0x500ab0, 8), (unique, 0x7600, 4)` | Direct function call |
| 204 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x501f5b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x501f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x501f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x501f66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 223 | `0x501f69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x501f70` | **CALL** | `` | `(ram, 0x500710, 8), (unique, 0x7600, 4)` | Direct function call |
| 225 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x501f70` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x501f70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x501f70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x501f7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 244 | `0x501f7e` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 245 | `0x501f7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x501f7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 247 | `0x501f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x501f85` | **CBRANCH** | `` | `(ram, 0x502240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x501f8f` | **CALL** | `` | `(ram, 0x4f5eb0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 250 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x501f8f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x501f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x501f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x501f94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x501f9b` | **CALL** | `` | `(ram, 0x4f8b00, 8), (unique, 0x7600, 4)` | Direct function call |
| 270 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x501f9b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x501f9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x501f9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x501fa4` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36, 4)` | Integer addition |
| 289 | `0x501fa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x501fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x501fa7` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 292 | `0x501faa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x501fad` | **CBRANCH** | `` | `(ram, 0x501fbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x501faf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x501fb6` | **CALL** | `` | `(ram, 0x4f8f10, 8), (unique, 0x7600, 4)` | Direct function call |
| 296 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x501fb6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x501fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x501fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x501fbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x501fbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x501fc2` | **CALL** | `` | `(ram, 0x5002c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 334 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x501fc2` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x501fc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x501fc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x501fc7` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 353 | `0x501fc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 354 | `0x501fc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x501fc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x501fcd` | **CBRANCH** | `` | `(ram, 0x501fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x501fcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x501fd6` | **CALL** | `` | `(ram, 0x4fbb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 359 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x501fd6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x501fd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x501fd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x501fdb` | **BRANCH** | `` | `(ram, 0x501fe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x501fdd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x501fe4` | **CALL** | `` | `(ram, 0x501480, 8), (unique, 0x7600, 4)` | Direct function call |
| 380 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x501fe4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x501fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x501fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x501fe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x501fed` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36, 4)` | Integer addition |
| 417 | `0x501fed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x501fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x501ff0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 420 | `0x501ff3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x501ff6` | **CBRANCH** | `` | `(ram, 0x502004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x501ff8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x501fff` | **CALL** | `` | `(ram, 0x4fae20, 8), (unique, 0x7600, 4)` | Direct function call |
| 424 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x501fff` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x501fff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x501fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x502004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x502004` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x502004` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x502008` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36, 4)` | Integer addition |
| 461 | `0x502008` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x502008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x50200b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 464 | `0x50200e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x502011` | **CBRANCH** | `` | `(ram, 0x50201f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x502013` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x50201a` | **CALL** | `` | `(ram, 0x4f8940, 8), (unique, 0x7600, 4)` | Direct function call |
| 468 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x50201a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x50201a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x50201a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x50201f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x50201f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x502026` | **CALL** | `` | `(ram, 0x4f92c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 506 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x502026` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x502026` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x502026` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x50202f` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(stack, 0x4, 4), (const, 0x7b8, 4)` | Integer addition |
| 525 | `0x50202f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 526 | `0x50202f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x50203b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 528 | `0x50203e` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 529 | `0x50203e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 530 | `0x50203e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 531 | `0x50203e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x502045` | **CBRANCH** | `` | `(ram, 0x502240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x50204f` | **CALL** | `` | `(ram, 0x4f5eb0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 534 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x50204f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x50204f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x50204f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x502054` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x50205b` | **CALL** | `` | `(ram, 0x4f8f10, 8), (unique, 0x7600, 4)` | Direct function call |
| 554 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x50205b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x50205b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x50205b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x502060` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x502067` | **CALL** | `` | `(ram, 0x5002c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 574 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x502067` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x502067` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x502067` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x50206c` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 593 | `0x50206c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x50206c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 595 | `0x50206c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x502072` | **CBRANCH** | `` | `(ram, 0x502093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x502074` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x50207b` | **CALL** | `` | `(ram, 0x500040, 8), (unique, 0x7600, 4)` | Direct function call |
| 599 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x50207b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x50207b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x50207b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x502084` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(stack, 0x4, 4), (const, 0x7b8, 4)` | Integer addition |
| 618 | `0x502084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 619 | `0x502084` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x502090` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 621 | `0x502093` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 622 | `0x50209a` | **CALL** | `` | `(ram, 0x4ffdc0, 8), (unique, 0x7600, 4)` | Direct function call |
| 623 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x50209a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x50209a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x50209a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x5020a3` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(stack, 0x4, 4), (const, 0x7b8, 4)` | Integer addition |
| 642 | `0x5020a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 643 | `0x5020a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x5020af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 645 | `0x5020b6` | **CALL** | `` | `(ram, 0x4f5eb0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 646 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5020b6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5020b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5020b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x5020bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 665 | `0x5020c2` | **CALL** | `` | `(ram, 0x501c50, 8), (unique, 0x7600, 4)` | Direct function call |
| 666 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5020c2` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5020c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5020c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x5020c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 685 | `0x5020ce` | **CALL** | `` | `(ram, 0x4f92c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 686 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5020ce` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5020ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5020ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x5020d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x5020da` | **CALL** | `` | `(ram, 0x4fb260, 8), (unique, 0x7600, 4)` | Direct function call |
| 706 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5020da` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5020da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5020da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x5020e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 725 | `0x5020ec` | **CALL** | `` | `(ram, 0x4f5eb0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 726 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5020ec` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5020ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5020ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x5020f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 745 | `0x5020f8` | **CALL** | `` | `(ram, 0x501c50, 8), (unique, 0x7600, 4)` | Direct function call |
| 746 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5020f8` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5020f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5020f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x5020fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 765 | `0x502104` | **CALL** | `` | `(ram, 0x4f92c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 766 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x502104` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x502104` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x502104` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x50210f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 785 | `0x502112` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x502119` | **CALL** | `` | `(ram, 0x501c50, 8), (unique, 0x7600, 4)` | Direct function call |
| 787 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000102, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x502119` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x502119` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x502119` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 805 | `0x50211e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 806 | `0x502125` | **CALL** | `` | `(ram, 0x4f92c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 807 | `0x502125` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x502125` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)