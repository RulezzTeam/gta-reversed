# P-code Listing: `FUN_00670b00`

> **Function:** `FUN_00670b00` | **Entry:** `0x670b00` | **Total ops:** 249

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
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_0061a990` | `0x61a990` | — | [method.md](../FUN_0061a990_0x61a990/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670b06` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x670b08` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8456c7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x670b0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x670b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x670b21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x670b27` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x387, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 11 | `0x670b27` | **CBRANCH** | `` | `(ram, 0x670cbd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x670b2d` | **CBRANCH** | `` | `(ram, 0x670c44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x670b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x670b39` | **CBRANCH** | `` | `(ram, 0x670c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x670b3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x670b45` | **CBRANCH** | `` | `(ram, 0x670ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x670b47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x670b4d` | **CBRANCH** | `` | `(ram, 0x670ccf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x670b55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 20 | `0x670b55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000188, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x670b55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x670b55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x670b55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x670b55` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x670b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x670b63` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x670b6b` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x670b71` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 29 | `0x670b71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x670b71` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x670b71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x670b75` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x670b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x670b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x670b7d` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 36 | `0x670b7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x670b7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x670b80` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1b, 4)` | Integer addition |
| | | | | | |
| 39 | `0x670b86` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 40 | `0x670b86` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 41 | `0x670b89` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x670b89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x670b89` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x670b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x670b91` | **CALL** | `(unique, 0x100001cc, 4)` | `(ram, 0x667cd0, 8), (register, 0x4, 4), (unique, 0x6c00, ...` | Direct function call |
| 46 | `0x670b91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x670b91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x670b91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x670b91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x670b91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x670b9b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x670ba5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x670ba5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x670ba8` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 55 | `0x670ba8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x670ba8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x670ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x670baf` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 59 | `0x670baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x670baf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x670bb4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x670bb4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 63 | `0x670bb4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 64 | `0x670bb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x64, 4)` | Direct function call |
| 65 | `0x670bb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000184, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x670bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x670bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x670bb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x670bb8` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x670bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x670bc6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x670bce` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x670be5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 74 | `0x670bec` | **CALL** | `(unique, 0x100001b8, 4)` | `(ram, 0x61a990, 8), (unique, 0x7400, 4), (unique, 0x6600,...` | Direct function call |
| 75 | `0x670bec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x670bec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x670bec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x670bec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x670bec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x670bf6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x670c00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x670c00` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x670c05` | **CALL** | `(unique, 0x100001ac, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 84 | `0x670c05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000180, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x670c05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x670c05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x670c05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x670c05` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 89 | `0x670c05` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x670c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x670c15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x670c1d` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x670c25` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 94 | `0x670c25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x670c25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x670c25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x670c25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x670c2a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000014...` | Store value to memory address |
| 99 | `0x670c2a` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x670c30` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x670c37` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x670c41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x670c41` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x670c44` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 105 | `0x670c44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x670c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x670c48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x670c49` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 109 | `0x670c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x670c49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x670c50` | **CBRANCH** | `` | `(ram, 0x670c58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x670c52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x670c53` | **CBRANCH** | `` | `(ram, 0x670c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x670c55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x670c56` | **BRANCH** | `` | `(ram, 0x670c5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x670c58` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 117 | `0x670c58` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x670c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 119 | `0x670c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x670c5d` | **CBRANCH** | `` | `(ram, 0x670c67, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 121 | `0x670c5d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x670c5d` | **BOOL_NEGATE** | `(unique, 0x10000177, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 123 | `0x670c5f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x670c67` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x670c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 126 | `0x670c69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000017c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x670c69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x670c69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x670c69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x670c69` | **COPY** | `(unique, 0x1000017c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x670c75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x670c77` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x670c7f` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x670c85` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x670c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x670c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x670c8e` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 138 | `0x670c8e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x670c8e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x670c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x670c92` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1b, 4)` | Integer addition |
| | | | | | |
| 142 | `0x670c98` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 143 | `0x670c98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x670c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x670c9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 146 | `0x670c9b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 147 | `0x670c9e` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x670c9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x670c9e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x670c9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x670ca6` | **CALL** | `(unique, 0x100001ec, 4)` | `(ram, 0x668120, 8), (register, 0x8, 4), (unique, 0x6c00, ...` | Direct function call |
| 152 | `0x670ca6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x670ca6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x670ca6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x670ca6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x670ca6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x670cb0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x670cba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x670cba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x670cbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x670cc3` | **CBRANCH** | `` | `(ram, 0x670ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x670ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x670cd4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 173 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 174 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 176 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 177 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 178 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 179 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 180 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 182 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 184 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x670cde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 186 | `0x670cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 187 | `0x670ce1` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 188 | `0x670ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x670ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x670ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x670ce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x670ce8` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x670cec` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 194 | `0x670cec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x670cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x670cf1` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 197 | `0x670cf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x670cf7` | **CBRANCH** | `` | `(ram, 0x670cfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x670cf7` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x670cf9` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 201 | `0x670cfa` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 202 | `0x670cfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 203 | `0x670cfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000018c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x670cfa` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 205 | `0x670cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x670cfe` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 207 | `0x670cfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x670cfe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x670cfe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000190, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x670cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x670d02` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Integer addition |
| | | | | | |
| 212 | `0x670d08` | **INT_MULT** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 213 | `0x670d08` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015d, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x670d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x670d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x670d0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x670d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x670d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x670d21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 220 | `0x670d21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x670d21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x670d21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x670d21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x670d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x670d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x670d21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x670d2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x670d2f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x670d37` | **CBRANCH** | `` | `(ram, 0x670ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x670d49` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x670d54` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 232 | `0x670d54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x670d54` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 234 | `0x670d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x670d58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x670d60` | **CALL** | `(unique, 0x100001a8, 4)` | `(ram, 0x66ea30, 8), (register, 0x8, 4), (unique, 0x7600, ...` | Direct function call |
| 237 | `0x670d60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x670d60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x670d60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x670d60` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x670d60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x670d60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x670d60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x670d60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x670d60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x670d6a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x670d74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x670d74` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |