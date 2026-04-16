# P-code Listing: `FUN_0066fda0`

> **Function:** `FUN_0066fda0` | **Entry:** `0x66fda0` | **Total ops:** 407

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055e7f0` | `0x55e7f0` | — | [method.md](../FUN_0055e7f0_0x55e7f0/method.md) | No |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_004ab650` | `0x4ab650` | — | [method.md](../FUN_004ab650_0x4ab650/method.md) | No |
| `FUN_0066aed0` | `0x66aed0` | — | [method.md](../FUN_0066aed0_0x66aed0/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_004aecd0` | `0x4aecd0` | — | [method.md](../FUN_004aecd0_0x4aecd0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0066af60` | `0x66af60` | — | [method.md](../FUN_0066af60_0x66af60/method.md) | No |
| `FUN_004aed60` | `0x4aed60` | — | [method.md](../FUN_004aed60_0x4aed60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66fda0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x66fda0` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x66fda2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845590, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x66fdad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x66fdad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x66fdbe` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 6 | `0x66fdbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x66fdbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66fdd3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e7f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 9 | `0x66fdd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x66fdd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000322, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x66fdd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x66fdd3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x66fdd3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x66fdd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x66fdd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x66fdd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x66fdd3` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x66fdd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x66fdda` | **CBRANCH** | `` | `(ram, 0x670053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x66fde0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x66fde0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x66fde4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 23 | `0x66fde4` | **CBRANCH** | `` | `(ram, 0x670053, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x66fdea` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x66fdf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x66fdf7` | **PTRSUB** | `(unique, 0x100002fe, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x66fdf7` | **INT_MULT** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 28 | `0x66fdf7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4), (unique, 0x1000030a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x66fdfd` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 30 | `0x66fdfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x66fdfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x66fe03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x66fe03` | **INT_AND** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x66fe06` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 35 | `0x66fe06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x66fe06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x66fe0c` | **CBRANCH** | `` | `(ram, 0x66fe42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x66fe0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x66fe10` | **CBRANCH** | `` | `(ram, 0x66fe42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x66fe12` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 41 | `0x66fe12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x66fe12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x66fe15` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 44 | `0x66fe15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x66fe15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x66fe18` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 47 | `0x66fe18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x66fe18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x66fe1d` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x66fe21` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x66fe23` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100000fa, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x66fe27` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x66fe29` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x66fe37` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x66fe3c` | **CBRANCH** | `` | `(ram, 0x670053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x66fe42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 57 | `0x66fe42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x66fe42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x66fe42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x66fe42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x66fe42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x66fe42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x66fe42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x66fe42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x66fe47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x66fe49` | **CBRANCH** | `` | `(ram, 0x670053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x66fe4f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 68 | `0x66fe4f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x66fe4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x66fe4f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x66fe4f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x66fe4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x66fe4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x66fe4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x66fe4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x66fe54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x66fe56` | **CBRANCH** | `` | `(ram, 0x670053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x66fe5c` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x66fe5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x66fe5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x66fe5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x66fe61` | **CBRANCH** | `` | `(ram, 0x66fe6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x66fe63` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 84 | `0x66fe6a` | **BRANCH** | `` | `(ram, 0x66fe73, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x66fe6c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x66fe73` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x1000031e, 4), (const, 0x47c, 4)` | Integer addition |
| 87 | `0x66fe73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x66fe73` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x66fe73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x66fe7d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x66fe80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x66fe80` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x66fe80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x66fe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x66fe84` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 101 | `0x66fe84` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x66fe84` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 103 | `0x66fe84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 104 | `0x66fe84` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x66fe8b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x66fe8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x66fe92` | **CBRANCH** | `` | `(ram, 0x67004a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x66fe98` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 109 | `0x66fe98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x66fe98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x66fea5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e7f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 112 | `0x66fea5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x66fea5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x66fea5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x66fea5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x66fea5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x66fea5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x66fea5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x66fea5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x66feaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x66feac` | **CBRANCH** | `` | `(ram, 0x67004a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x66febb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 123 | `0x66febb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x66febb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x66febb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x66febb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x66febb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x66febb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x66febb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x66febb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x66fec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x66fec2` | **CBRANCH** | `` | `(ram, 0x67004a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x66fed1` | **CALL** | `(unique, 0x1000034e, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 134 | `0x66fed1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x66fed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x66fed1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x66fed1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x66fed1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x66fed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x66fed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x66fed1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x66fed1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x66fed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x66feda` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 145 | `0x66feda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x66feda` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x66feda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x66feda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x66feda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x66feda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x66feda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x66feda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x66feda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x66feda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x66feda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x66fedd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x66fee5` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 158 | `0x66fee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x66fee5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 160 | `0x66fee5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x66fee5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x66fee5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x66fee5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x66fee5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x66fee5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x66fee5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x66fee5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x66fee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x66feec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x66feee` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x66feff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4b4, 4)` | Direct function call |
| 172 | `0x66feff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x66feff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x66feff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x66feff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x66feff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x66feff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x66feff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x66feff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x66ff04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x66ff06` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x66ff17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4b4, 4)` | Direct function call |
| 183 | `0x66ff17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x66ff17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x66ff17` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x66ff17` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x66ff17` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x66ff17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x66ff17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x66ff17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x66ff1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x66ff1e` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x66ff2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x13, 4)` | Direct function call |
| 194 | `0x66ff2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x66ff2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x66ff2f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x66ff2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x66ff2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x66ff2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x66ff2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x66ff2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x66ff34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x66ff36` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x66ff47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x13, 4)` | Direct function call |
| 205 | `0x66ff47` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x66ff47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x66ff47` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x66ff47` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x66ff47` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x66ff47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x66ff47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x66ff47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x66ff4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x66ff4e` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x66ff5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4bf, 4)` | Direct function call |
| 216 | `0x66ff5f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x66ff5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x66ff5f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x66ff5f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x66ff5f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x66ff5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x66ff5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x66ff5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x66ff64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x66ff66` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x66ff77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4bf, 4)` | Direct function call |
| 227 | `0x66ff77` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x66ff77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x66ff77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x66ff77` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x66ff77` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x66ff77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x66ff77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x66ff77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x66ff7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x66ff7e` | **CBRANCH** | `` | `(ram, 0x670046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x66ff8c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x66aed0, 8), (unique, 0x1000031e, 4), (unique, 0x1...` | Direct function call |
| 238 | `0x66ff8c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x66ff8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x66ff8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x66ff8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x66ff8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x66ff8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x66ff8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x66ff8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x66ff91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x66ff93` | **CBRANCH** | `` | `(ram, 0x67004a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x66ff99` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 249 | `0x66ff99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x66ff99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x66ff9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x66ff9e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 253 | `0x66ffa1` | **CBRANCH** | `` | `(ram, 0x66ffa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x66ffa3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 255 | `0x66ffa6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x66ffb0` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x1c, 4), (stack, 0x4, 4)` | Direct function call |
| 257 | `0x66ffb0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x66ffb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x66ffb0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x66ffb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x66ffb0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x66ffb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x66ffb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x66ffb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x66ffb9` | **CALL** | `(unique, 0x1000035e, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 266 | `0x66ffb9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x66ffb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x66ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x66ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x66ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x66ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x66ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x66ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x66ffb9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x66ffbe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 276 | `0x66ffc4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 277 | `0x66ffc4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x66ffd1` | **CBRANCH** | `` | `(ram, 0x670042, 1), (unique, 0x100002f3, 1)` | Conditional branch based on boolean condition |
| 279 | `0x66ffd1` | **FLOAT_LESS** | `(unique, 0x100002f3, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 280 | `0x66ffd3` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x1000031e, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x66ffd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x66ffd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x66ffda` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 284 | `0x66ffda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x66ffda` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 286 | `0x66ffda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x66ffe1` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 288 | `0x66ffe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x66ffe1` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 290 | `0x66ffe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x66ffe4` | **FLOAT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001b2, 4)` | Floating-point addition |
| | | | | | |
| 292 | `0x66ffea` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 293 | `0x66ffea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x66ffea` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 295 | `0x66ffea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x66ffed` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001ba, 4)` | Floating-point addition |
| | | | | | |
| 297 | `0x66fffa` | **CBRANCH** | `` | `(ram, 0x670042, 1), (unique, 0x100002f6, 1)` | Conditional branch based on boolean condition |
| 298 | `0x66fffa` | **FLOAT_LESS** | `(unique, 0x100002f6, 1)` | `(const, 0x0, 4), (unique, 0x100001c6, 4)` | Floating-point less-than |
| | | | | | |
| 299 | `0x670000` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 300 | `0x670000` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x670000` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 302 | `0x670000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x670007` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 304 | `0x670007` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x670007` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 306 | `0x670007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x67000a` | **FLOAT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x10000226, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x670010` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 309 | `0x670010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x670010` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 311 | `0x670010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x670013` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000021a, 4), (unique, 0x10000202, 4)` | Floating-point addition |
| | | | | | |
| 313 | `0x670015` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 314 | `0x670020` | **CBRANCH** | `` | `(ram, 0x670042, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x670036` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 316 | `0x670036` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x670036` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x670036` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x670036` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x670036` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x670036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x670036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x670036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x67003e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x670040` | **CBRANCH** | `` | `(ram, 0x67006a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x67004a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x67004a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x67004a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x67004d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 335 | `0x67004d` | **CBRANCH** | `` | `(ram, 0x66fe80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x670053` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x670053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x670055` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x670055` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 340 | `0x670055` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x67005d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x670067` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 343 | `0x670067` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 344 | `0x670067` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 345 | `0x670067` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 346 | `0x670067` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 347 | `0x670067` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 348 | `0x670071` | **CALL** | `` | `(ram, 0x4aecd0, 8), (const, 0x1, 4), (unique, 0x17200, 4)` | Direct function call |
| 349 | `0x670071` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x670071` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x670071` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x670071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x670071` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x67007e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x670086` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x67008e` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 357 | `0x67008e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67008e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67008e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x67008e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x67008e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x67009a` | **CALL** | `` | `(ram, 0x4aecd0, 8), (const, 0x0, 4), (unique, 0x1000031e, 4)` | Direct function call |
| 363 | `0x67009a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x67009a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x67009a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67009a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x67009a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x6700a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x6700af` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x6700af` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x6700b4` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 372 | `0x6700b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6700b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6700b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6700b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6700b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6700b4` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x6700c0` | **CALL** | `` | `(ram, 0x66af60, 8), (unique, 0x1000031e, 4)` | Direct function call |
| 379 | `0x6700c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6700c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6700c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6700c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6700c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6700c0` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x6700c8` | **CALL** | `` | `(ram, 0x66af60, 8), (unique, 0x17200, 4)` | Direct function call |
| 386 | `0x6700c8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6700c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6700c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6700c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6700c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6700c8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x6700d1` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002fa, 4), (const, 0x8, 4)` | Left bit shift |
| 393 | `0x6700d1` | **INT_ZEXT** | `(unique, 0x100002fa, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 394 | `0x6700d6` | **CALL** | `` | `(ram, 0x4aed60, 8)` | Direct function call |
| 395 | `0x6700d6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6700d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6700d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6700d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6700d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x6700df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x6700e7` | **CALL** | `` | `(ram, 0x4aed60, 8)` | Direct function call |
| 402 | `0x6700e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6700e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6700e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6700e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6700e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |