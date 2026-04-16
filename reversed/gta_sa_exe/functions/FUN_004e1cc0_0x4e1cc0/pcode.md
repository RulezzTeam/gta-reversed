# P-code Listing: `FUN_004e1cc0`

> **Function:** `FUN_004e1cc0` | **Entry:** `0x4e1cc0` | **Total ops:** 345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004067b5` | `0x4067b5` | — | [method.md](../FUN_004067b5_0x4067b5/method.md) | No |
| `FUN_004da510` | `0x4da510` | — | [method.md](../FUN_004da510_0x4da510/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1cc8` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e1cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e1cc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e1cce` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 4 | `0x4e1cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4e1cce` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e1cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e1cd5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4e1cd9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 9 | `0x4e1cd9` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 10 | `0x4e1cd9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e1ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4e1cea` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4e1cf2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e1d02` | **CBRANCH** | `` | `(ram, 0x4e2227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e1d14` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 16 | `0x4e1d14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e1d14` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4e1d19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4e1d1b` | **CBRANCH** | `` | `(ram, 0x4e1d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e1d22` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 21 | `0x4e1d22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e1d22` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4e1d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4e1d29` | **CBRANCH** | `` | `(ram, 0x4e2227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e1d3b` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 26 | `0x4e1d3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e1d3b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4e1d47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x4e1d47` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 30 | `0x4e1d47` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4e1d54` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(ram, 0xbd00f8, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 32 | `0x4e1d54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x4e1d54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e1d54` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e1d5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x4e1d61` | **INT2FLOAT** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 37 | `0x4e1d6a` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000b7, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x4e1d7f` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 39 | `0x4e1d8a` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x4e1d97` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4e1da1` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x4e1dab` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x4e1db5` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4e1dbf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4e1dc7` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x4e1dd1` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4e1ddb` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4e1de5` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4e1def` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x4e1df9` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4e1e03` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4e1e0b` | **BRANCH** | `` | `(ram, 0x4e1e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x4e1e15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x4e1e19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4e1e1b` | **CBRANCH** | `` | `(ram, 0x4e1fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4e1e21` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(stack, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 57 | `0x4e1e21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4e1e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4e1e24` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 60 | `0x4e1e2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4e1e2e` | **CBRANCH** | `` | `(ram, 0x4e1fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4e1e3c` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffffc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 63 | `0x4e1e52` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 64 | `0x4e1e5c` | **BRANCH** | `` | `(ram, 0x4e1eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x4e1e5e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e1e68` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4e1e6a` | **BRANCH** | `` | `(ram, 0x4e1eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x4e1e6c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4e1e76` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4e1e78` | **BRANCH** | `` | `(ram, 0x4e1eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x4e1e7a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4e1e84` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4e1e86` | **BRANCH** | `` | `(ram, 0x4e1eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x4e1e97` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 75 | `0x4e1ea6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4e1ea8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4e1eaa` | **CALL** | `` | `(ram, 0x4d9c10, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| 78 | `0x4e1eaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e1eaa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e1eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4e1eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x4e1eb5` | **CALL** | `` | `(ram, 0x4067b5, 8)` | Direct function call |
| 83 | `0x4e1eb5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x4e1eb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e1eb5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x4e1eb5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4e1eb5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e1eb5` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 89 | `0x4e1eb5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4e1ec0` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 91 | `0x4e1ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x4e1ec0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4e1ec0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4e1ec0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4e1ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4e1ec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4e1ec6` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x4e1ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4e1ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4e1ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x4e1ecd` | **CBRANCH** | `` | `(ram, 0x4e20bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4e1ed3` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 103 | `0x4e1ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4e1ed6` | **BRANCH** | `` | `(ram, 0x4e20c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x4e1ee3` | **BRANCH** | `` | `(ram, 0x4e1ea6, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x4e1eed` | **BRANCH** | `` | `(ram, 0x4e1ea6, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x4e1efe` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 108 | `0x4e1f05` | **COPY** | `(register, 0xc, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4e1f0a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4e1f12` | **BRANCH** | `` | `(ram, 0x4e216d, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x4e1f1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x1b, 4), (const, 0x3, 4)` | Direct function call |
| 112 | `0x4e1f1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e1f1f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x4e1f24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x4e1f26` | **CBRANCH** | `` | `(ram, 0x4e2227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4e1f30` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x4e1f34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x7, 4), (const, 0x9, 4)` | Direct function call |
| 118 | `0x4e1f34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e1f34` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4e1f3e` | **BRANCH** | `` | `(ram, 0x4e2164, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x4e1f58` | **BRANCH** | `` | `(ram, 0x4e1eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x4e1f72` | **BRANCH** | `` | `(ram, 0x4e1eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x4e1f77` | **COPY** | `(register, 0xc, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4e1f7c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x4e1f84` | **BRANCH** | `` | `(ram, 0x4e216d, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x4e1f91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 127 | `0x4e1f91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e1f91` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4e1f9b` | **BRANCH** | `` | `(ram, 0x4e1ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x4e1fa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 131 | `0x4e1fa8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e1fa8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x4e1fb2` | **BRANCH** | `` | `(ram, 0x4e1ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x4e1fbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x3b, 4), (const, 0x3e, 4)` | Direct function call |
| 135 | `0x4e1fbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e1fbb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x4e1fc5` | **BRANCH** | `` | `(ram, 0x4e2164, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x4e1fcd` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4e1fd9` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffffc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 140 | `0x4e1fe5` | **CALL** | `` | `(ram, 0x4da510, 8), (stack, 0x4, 4)` | Direct function call |
| 141 | `0x4e1fe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e1fe5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x4e1fee` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 144 | `0x4e1fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x4e1fee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4e1ff4` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x4e1ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4e1ff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4e1ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x4e1ffc` | **CBRANCH** | `` | `(ram, 0x4e2003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4e1ffe` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 152 | `0x4e2001` | **BRANCH** | `` | `(ram, 0x4e2006, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x4e2003` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 154 | `0x4e2006` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x4e2021` | **CALL** | `` | `(ram, 0x506eb0, 8), (unique, 0x17200, 4), (stack, 0x0, 4)...` | Direct function call |
| 156 | `0x4e2021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e2021` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4e2026` | **BRANCH** | `` | `(ram, 0x4e1eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x4e202b` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 160 | `0x4e202b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x4e202b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4e2031` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x4e2031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4e2031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4e2034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x4e2036` | **CBRANCH** | `` | `(ram, 0x4e203d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4e2038` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 168 | `0x4e203b` | **BRANCH** | `` | `(ram, 0x4e2040, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x4e203d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 170 | `0x4e2040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x4e205f` | **CALL** | `` | `(ram, 0x506eb0, 8), (unique, 0x17200, 4), (stack, 0x0, 4)...` | Direct function call |
| 172 | `0x4e205f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e205f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x4e206b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 175 | `0x4e206b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 176 | `0x4e206b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4e2077` | **CALL** | `(unique, 0x100002d1, 10)` | `(ram, 0x4da510, 8), (stack, 0x4, 4)` | Direct function call |
| 178 | `0x4e2077` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e2077` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e2077` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4e207c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 182 | `0x4e2080` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 183 | `0x4e2080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x4e2080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4e2086` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x4e2086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4e2086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4e208c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4e208e` | **CBRANCH** | `` | `(ram, 0x4e2095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4e2090` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 191 | `0x4e2093` | **BRANCH** | `` | `(ram, 0x4e2098, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x4e2095` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 193 | `0x4e2098` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x4e20b3` | **CALL** | `` | `(ram, 0x506eb0, 8), (unique, 0x17200, 4), (stack, 0x0, 4)...` | Direct function call |
| 195 | `0x4e20b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e20b3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4e20b8` | **BRANCH** | `` | `(ram, 0x4e1ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x4e20bd` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x4e20bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4e20c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x4e20c8` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100000b3, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x4e20ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x4e20f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4e20f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x4e20f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x4e20f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4e20ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 208 | `0x4e2109` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x3a, 4), (r...` | Direct function call |
| 209 | `0x4e2109` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e2109` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x4e210e` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 212 | `0x4e210e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x4e210e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4e2117` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 215 | `0x4e2117` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e2117` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x4e2122` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x4e2122` | **CBRANCH** | `` | `(ram, 0x4e2159, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4e2124` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 220 | `0x4e2124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x4e2124` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e2124` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e2124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4e2127` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 225 | `0x4e2127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x4e2127` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e2127` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e2127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4e2130` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 230 | `0x4e2132` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 231 | `0x4e2138` | **INT2FLOAT** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 232 | `0x4e213c` | **CBRANCH** | `` | `(ram, 0x4e2144, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4e213e` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x1000021c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x4e2144` | **MULTIEQUAL** | `(unique, 0x10000218, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x4e214a` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 236 | `0x4e214a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 237 | `0x4e214a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4e214a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e214a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4e2151` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 241 | `0x4e2151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 242 | `0x4e2151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e2151` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e2151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4e2154` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 246 | `0x4e2154` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e2154` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4e2159` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4e2159` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x4e215f` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 251 | `0x4e215f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e215f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x4e2164` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 254 | `0x4e2164` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x4e2164` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4e2164` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4e2164` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4e2164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x4e2167` | **CBRANCH** | `` | `(ram, 0x4e2227, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4e216d` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 261 | `0x4e216d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x4e216d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4e216d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e216d` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4e216d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffe8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4e216d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4e216d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4e2173` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 269 | `0x4e2173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4e2173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4e2178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x4e217a` | **CBRANCH** | `` | `(ram, 0x4e2181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x4e217c` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 274 | `0x4e217c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4e217f` | **BRANCH** | `` | `(ram, 0x4e2184, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x4e2181` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 277 | `0x4e2181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4e2184` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x4e2188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 280 | `0x4e218a` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x100000b3, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x4e21b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x4e21b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x4e21b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x4e21b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x4e21c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 286 | `0x4e21cc` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 287 | `0x4e21cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e21cc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x4e21d1` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 290 | `0x4e21d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 291 | `0x4e21d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4e21da` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 293 | `0x4e21da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4e21da` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x4e21e5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x4e21e5` | **CBRANCH** | `` | `(ram, 0x4e221c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x4e21e7` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 298 | `0x4e21e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x4e21e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4e21e7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4e21e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x4e21ea` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 303 | `0x4e21ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x4e21ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4e21ea` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4e21ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e21f3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 308 | `0x4e21f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 309 | `0x4e21fb` | **INT2FLOAT** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 310 | `0x4e21ff` | **CBRANCH** | `` | `(ram, 0x4e2207, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4e2201` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x1000028c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 312 | `0x4e2207` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x4e220d` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 314 | `0x4e220d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 315 | `0x4e220d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e220d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e220d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4e2214` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 319 | `0x4e2214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 320 | `0x4e2214` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e2214` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e2214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4e2217` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 324 | `0x4e2217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e2217` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x4e221c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4e221c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x4e2222` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 329 | `0x4e2222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e2222` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4e2227` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4e2227` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x4e222e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 334 | `0x4e222e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 335 | `0x4e222e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 336 | `0x4e222e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 337 | `0x4e222e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 338 | `0x4e222e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 339 | `0x4e222e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 340 | `0x4e222e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 341 | `0x4e222e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 342 | `0x4e222e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 343 | `0x4e222e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 344 | `0x4e222e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |