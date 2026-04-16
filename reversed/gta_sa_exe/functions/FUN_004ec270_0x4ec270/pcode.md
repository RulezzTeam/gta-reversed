# P-code Listing: `FUN_004ec270`

> **Function:** `FUN_004ec270` | **Entry:** `0x4ec270` | **Total ops:** 278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ebf60` | `0x4ebf60` | — | [method.md](../FUN_004ebf60_0x4ebf60/method.md) | No |
| `FUN_004dc670` | `0x4dc670` | — | [method.md](../FUN_004dc670_0x4dc670/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| char | char | — |
| int | int | — |
| void * | void | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec272` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c0b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4ec27d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ec27d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ec27d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ec27d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ec27d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4ec293` | **COPY** | `(stack, 0xffffffffffffff6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4ec298` | **COPY** | `(stack, 0xffffffffffffff6b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4ec29d` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4ec2a8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (register, 0xc, 1)` | Unsigned integer less-than (<) |
| 10 | `0x4ec2a8` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x4ec2ab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4ec2b2` | **CBRANCH** | `` | `(ram, 0x4ec499, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ec2b2` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4ec2b8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4ec2bf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x4ec2c2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x4ec2c5` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x6c00, 4), (const, 0xa8, 4)` | Integer addition |
| 18 | `0x4ec2c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4ec2c5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x4ec2c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ec2cb` | **CBRANCH** | `` | `(ram, 0x4ec499, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4ec2cb` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4ec2d1` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x6c00, 4), (const, 0xac, 4)` | Integer addition |
| 24 | `0x4ec2d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4ec2d1` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x4ec2d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4ec2d7` | **CBRANCH** | `` | `(ram, 0x4ec499, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4ec2d7` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4ec2de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ebf60, 8), (stack, 0x4, 4)` | Direct function call |
| 30 | `0x4ec2de` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4ec2de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000136, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ec2de` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ec2de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ec2de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ec2de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ec2de` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4ec2e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4ec2e5` | **CBRANCH** | `` | `(ram, 0x4ec499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4ec2eb` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x6c00, 4), (const, 0xa4, 4)` | Integer addition |
| 45 | `0x4ec2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4ec2eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4ec2f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x4ec2f6` | **CBRANCH** | `` | `(ram, 0x4ec302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4ec2f8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4ec300` | **BRANCH** | `` | `(ram, 0x4ec33b, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4ec302` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x4ec30b` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (ram, 0xbd00f8, 4)` | Integer addition |
| 53 | `0x4ec30b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x4ec30b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4ec30b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4ec313` | **INT2FLOAT** | `(unique, 0x10000067, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4ec31b` | **CBRANCH** | `` | `(ram, 0x4ec33b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4ec321` | **COPY** | `(stack, 0xffffffffffffff6b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4ec326` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000067, 4), (const, 0xc3000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 60 | `0x4ec331` | **CBRANCH** | `` | `(ram, 0x4ec33b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4ec333` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4ec33b` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x6c00, 4), (const, 0x9c, 4)` | Integer addition |
| 63 | `0x4ec33b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4ec33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4ec33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000067, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4ec33b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4ec341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4ec343` | **CBRANCH** | `` | `(ram, 0x4ec35f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4ec345` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x4ec345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4ec345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4ec348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x4ec34a` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x4ec34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4ec34d` | **CBRANCH** | `` | `(ram, 0x4ec352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4ec34f` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x4ec34f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4ec352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 79 | `0x4ec352` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4ec354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4ec354` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4ec357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4ec357` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4ec35a` | **BRANCH** | `` | `(ram, 0x4ec3ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x4ec35f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x4ec364` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x6c00, 4), (const, 0x90, 4)` | Integer addition |
| 87 | `0x4ec364` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4ec36b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4ec373` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4ec37b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4ec383` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Direct function call |
| 92 | `0x4ec383` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4ec383` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4ec383` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4ec383` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ec383` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ec383` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ec383` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4ec383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4ec383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ec383` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4ec38b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x4ec38d` | **CBRANCH** | `` | `(ram, 0x4ec3c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4ec38f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x4ec395` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4ec39d` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4ec3a5` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4ec3ad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Direct function call |
| 109 | `0x4ec3ad` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4ec3ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ec3ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4ec3b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4ec3b7` | **CBRANCH** | `` | `(ram, 0x4ec3c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4ec3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x4ec3bb` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x6c00, 4), (const, 0x94, 4)` | Integer addition |
| 123 | `0x4ec3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4ec3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4ec3be` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x6c00, 4), (const, 0x98, 4)` | Integer addition |
| 126 | `0x4ec3be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4ec3be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4ec3c1` | **BRANCH** | `` | `(ram, 0x4ec3ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x4ec3c3` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x4ec3c3` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4ec3c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4ec3c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4ec3c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4ec3c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4ec3c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4ec3c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4ec3cb` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4ec3cf` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4ec3d7` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4ec3db` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4ec3e3` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4ec3e7` | **COPY** | `(stack, 0xffffffffffffff6a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4ec3ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4ec3ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4ec3ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4ec3ec` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4ec3ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4ec3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x4ec414` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x6c00, 4), (const, 0xac, 4)` | Integer addition |
| 158 | `0x4ec414` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x4ec414` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4ec41b` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4ec41b` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x4ec41b` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 163 | `0x4ec41b` | **INT_RIGHT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000176, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x4ec41b` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4ec424` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 166 | `0x4ec42c` | **CALL** | `` | `(ram, 0x4efe50, 8), (register, 0x4, 4), (unique, 0x17100,...` | Direct function call |
| 167 | `0x4ec42c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ec42c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ec42c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4ec42c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4ec42c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4ec42c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4ec42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4ec42c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4ec42c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4ec42c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4ec43b` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4ec445` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 179 | `0x4ec445` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4ec445` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4ec445` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4ec445` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4ec445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4ec445` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4ec44a` | **INT_ZEXT** | `(register, 0x18, 2)` | `(stack, 0xffffffffffffff6b, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x4ec44a` | **SUBPIECE** | `(register, 0x1a, 2)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 192 | `0x4ec44a` | **PIECE** | `(register, 0x18, 4)` | `(register, 0x1a, 2), (register, 0x18, 2)` | Concatenate two values into a larger one |
| 193 | `0x4ec44a` | **INT_RIGHT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000017a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x4ec44a` | **CAST** | `(unique, 0x1000017a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4ec45a` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x100, 4), (register, 0x18, 4)` | Direct function call |
| 196 | `0x4ec45a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ec45a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4ec45a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4ec45a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4ec45a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4ec45a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4ec469` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x200, 4), (register, 0x18, 4)` | Direct function call |
| 208 | `0x4ec469` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ec469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ec469` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4ec469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ec469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4ec469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4ec478` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x800, 4), (register, 0x18, 4)` | Direct function call |
| 220 | `0x4ec478` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4ec478` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ec478` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4ec478` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ec478` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ec478` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x4ec47d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x4ec487` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 233 | `0x4ec487` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ec487` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4ec487` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4ec487` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4ec487` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4ec487` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x4ec490` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 245 | `0x4ec493` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 246 | `0x4ec496` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| 247 | `0x4ec496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 248 | `0x4ec496` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4ec496` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4ec496` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4ec499` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4ec499` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4ec499` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x4ec49d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x4ec4a8` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 263 | `0x4ec4a8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4ec4a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4ec4a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x4ec4b7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x4ec4c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 276 | `0x4ec4c5` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 277 | `0x4ec4c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |