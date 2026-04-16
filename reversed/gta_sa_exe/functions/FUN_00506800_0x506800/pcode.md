# P-code Listing: `FUN_00506800`

> **Function:** `FUN_00506800` | **Entry:** `0x506800` | **Total ops:** 300

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x506802` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c548, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x50680d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x50680d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x50680d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x50680d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x506823` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf67ef9e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x50682b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3ed89375, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x506833` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x506853` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x506857` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x506862` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x506869` | **CBRANCH** | `` | `(ram, 0x506aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x506869` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x50686f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x506875` | **CBRANCH** | `` | `(ram, 0x506aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x506875` | **COPY** | `(unique, 0x10000244, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x50687b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 17 | `0x50687b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50687b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50687b` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50687b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000023c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50687b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50687b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50687b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50687b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50687b` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x506880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x506882` | **CBRANCH** | `` | `(ram, 0x506aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x506888` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 35 | `0x506888` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x506888` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x506888` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x506888` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x506888` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x506888` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x506888` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x506888` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x50688d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x50688f` | **CBRANCH** | `` | `(ram, 0x506aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x50689e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x34, 4), (const, 0x4, 4)` | Direct function call |
| 52 | `0x50689e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x50689e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50689e` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50689e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x50689e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50689e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50689e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x50689e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x50689e` | **COPY** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 67 | `0x50689e` | **COPY** | `(unique, 0x10000238, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5068a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x5068a5` | **CBRANCH** | `` | `(ram, 0x5068ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5068b0` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x34, 4), (const, 0x4, 4)` | Direct function call |
| 71 | `0x5068b0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5068b0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5068b0` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5068b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5068b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5068b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5068b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5068b5` | **BRANCH** | `` | `(ram, 0x506aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5068bf` | **INT2FLOAT** | `(unique, 0x10000204, 4)` | `(ram, 0xc812c4, 4)` | P-code operation |
| | | | | | |
| 87 | `0x5068c5` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc812c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x5068c7` | **CBRANCH** | `` | `(ram, 0x5068cf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5068c9` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000204, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x5068cf` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(unique, 0x10000204, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5068cf` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (const, 0x3d19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x5068db` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8d, 4)` | Integer addition |
| 93 | `0x5068db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x5068db` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 95 | `0x5068db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5068e2` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 97 | `0x5068e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5068e2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5068e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5068ea` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x5068f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x5068fb` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 103 | `0x5068fd` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x50691a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| 105 | `0x50691a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 106 | `0x50691d` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 107 | `0x50691d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 108 | `0x50691d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x50691d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x50691d` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x50691d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x50691d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x506920` | **INT2FLOAT** | `(unique, 0x100001f0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 114 | `0x506926` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x50692c` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001f0, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x506932` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x506932` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000208, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x506932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 119 | `0x506932` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x8cc300, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x506932` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x506939` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (const, 0x3eb674d2, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x50695e` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x4, 4), (re...` | Direct function call |
| 123 | `0x50695e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50695e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50695e` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50695e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x50695e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50695e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x50695e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x50695e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x50695e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x50695e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x50695e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x506963` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x50696d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x506975` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 137 | `0x506975` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x506975` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x506975` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x506975` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x506975` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x506975` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x506975` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x506975` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x506975` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x506975` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x506975` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x506975` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x50697a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x50697a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 151 | `0x50697a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000260, 4)` | Load value from memory address |
| 152 | `0x50697a` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x8cc300, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x50697a` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x506981` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x5069c4` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x4, 4), (re...` | Direct function call |
| 156 | `0x5069c4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5069c4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5069c4` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5069c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5069c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5069c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5069c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x5069c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x5069d3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x5069db` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 171 | `0x5069db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5069db` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5069db` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5069db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5069db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5069db` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5069db` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5069db` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5069db` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5069db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5069db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5069db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x5069e4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 184 | `0x5069ef` | **CBRANCH** | `` | `(ram, 0x5069fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5069ef` | **COPY** | `(unique, 0x1000024c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5069fb` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x5069fb` | **COPY** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x506a03` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 189 | `0x506a03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000210, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 190 | `0x506a03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000264, 4)` | Load value from memory address |
| 191 | `0x506a03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x506a03` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x8cc300, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x506a03` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x506a0e` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (const, 0x3eb674d2, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x506a48` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 196 | `0x506a48` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x506a48` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x506a48` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x506a48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x506a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x506a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x506a48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x506a48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x506a48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x506a48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x506a48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x506a48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x506a4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x506a5c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x506a60` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 211 | `0x506a60` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x506a60` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x506a60` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x506a60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x506a60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x506a60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x506a60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x506a60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x506a69` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 225 | `0x506a74` | **CBRANCH** | `` | `(ram, 0x506a80, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x506a80` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x506a88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 228 | `0x506a88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000214, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 229 | `0x506a88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000268, 4)` | Load value from memory address |
| 230 | `0x506a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x506a88` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x8cc300, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x506a88` | **CAST** | `(unique, 0x10000268, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x506a93` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x506ad5` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 235 | `0x506ad5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x506ad5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x506ad5` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x506ad5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x506ad5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x506ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x506ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x506ad5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x506ada` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x506ae4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x506ae8` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 251 | `0x506ae8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x506ae8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x506ae8` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x506ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x506ae8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x506ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x506ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x506ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x506aed` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x506aed` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x506aed` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x506aed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x506aed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x506af1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x506afc` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 280 | `0x506afc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x506afc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x506afc` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x506afc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x506afc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x506afc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x506afc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x506afc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x506b0b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x506b19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 296 | `0x506b19` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 297 | `0x506b19` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 298 | `0x506b19` | **COPY** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4)` | Direct copy/assignment of a value |
| 299 | `0x506b19` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |