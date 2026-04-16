# P-code Listing: `FUN_005345d0`

> **Function:** `FUN_005345d0` | **Entry:** `0x5345d0` | **Total ops:** 367

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `thunk_FUN_00408375` | `0x54eea0` | — | [method.md](../thunk_FUN_00408375_0x54eea0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0054ef90` | `0x54ef90` | — | [method.md](../FUN_0054ef90_0x54ef90/method.md) | No |
| `FUN_0054ee30` | `0x54ee30` | — | [method.md](../FUN_0054ee30_0x54ee30/method.md) | No |
| `FUN_00533560` | `0x533560` | — | [method.md](../FUN_00533560_0x533560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4[6] | undefined4[6 | — |
| int | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5345d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5345d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c8b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5345dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5345dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5345dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5345ee` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 6 | `0x5345ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5345ee` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5345ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5345f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x5345f2` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5345f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5345f9` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x5345f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5345f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5345fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x5345fe` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x5345fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5345fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x534605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x534605` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x534608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x534608` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x53460b` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x53460b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x534612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x534618` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x534618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x534618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x53461b` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x53461b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x53461b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x534622` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x534622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x534622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x534625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x534631` | **CBRANCH** | `` | `(ram, 0x53468e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x534633` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x53463e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x534649` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x53464f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x53465a` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 42 | `0x53465a` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53465a` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53465a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53465a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53465a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53465a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53465a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53465a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53465a` | **COPY** | `(unique, 0x100002a4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x534664` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x534669` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x534670` | **CALL** | `` | `(ram, 0x54eea0, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 64 | `0x534670` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x534670` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x534670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x534670` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x534670` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x534670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x534670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x534670` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x534670` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xb6fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x53467c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x534687` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 85 | `0x534687` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x534687` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x534687` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x534687` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x534687` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x534687` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x534687` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x534687` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x53468c` | **BRANCH** | `` | `(ram, 0x5346d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x53468e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 105 | `0x534696` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x53469e` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5346a6` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5346ae` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5346b6` | **CALL** | `` | `(ram, 0x54ef90, 8), (unique, 0x6600, 4)` | Direct function call |
| 110 | `0x5346b6` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5346b6` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5346b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5346b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5346b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5346b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5346b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5346b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5346b6` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5346c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x5346c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x5346cc` | **CALL** | `` | `(ram, 0x54ee30, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 132 | `0x5346cc` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5346cc` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5346cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5346cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5346cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5346cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5346cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5346cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5346cc` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xb6fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5346d4` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0xb6fbec, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x5346d4` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5346d4` | **MULTIEQUAL** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (ram, 0xb71808, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5346d4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5346d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5346d4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5346d9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5346db` | **BRANCH** | `` | `(ram, 0x5346e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x5346e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 174 | `0x5346e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5346e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5346e0` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5346e0` | **MULTIEQUAL** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (ram, 0xb71808, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5346e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5346e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5346e0` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x5346e0` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (register, 0x18, 4)` | Integer addition |
| 196 | `0x5346e0` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| 197 | `0x5346e0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x5346e4` | **INT_SRIGHT** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 199 | `0x5346ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 200 | `0x5346ea` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x5346ea` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5346ea` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (unique, 0x10000238, 4)` | Integer addition |
| 203 | `0x5346ea` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| 204 | `0x5346ea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5346ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 206 | `0x5346ee` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x5346ee` | **INT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000152, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 208 | `0x5346ee` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001df, 4), (unique, 0x10000244, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x5346f2` | **INT_SRIGHT** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 210 | `0x5346fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 211 | `0x5346fc` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x5346fc` | **INT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000156, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 213 | `0x5346fc` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (const, 0x1, 4)` | Integer addition |
| 214 | `0x5346fc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000280, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x534700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 216 | `0x534700` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x534700` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x534700` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (unique, 0x10000260, 4)` | Integer addition |
| 219 | `0x534700` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 220 | `0x534700` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x534704` | **INT_SRIGHT** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 222 | `0x53470e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x53470e` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x53470e` | **INT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x1000015a, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 225 | `0x53470e` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x2, 4)` | Integer addition |
| 226 | `0x53470e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4), (unique, 0x1000028c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x534712` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x53471b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x534722` | **CALL** | `(unique, 0x100002e0, 4)` | `(ram, 0x533560, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 230 | `0x534722` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x534722` | **INDIRECT** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x534722` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0xa900, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0xa900, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x534722` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x534722` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x534722` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x534722` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x534722` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x534722` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x534727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x53472d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x53472d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x534734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x534734` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x53473f` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (register, 0x18, 4)` | Integer addition |
| 258 | `0x53473f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x53473f` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 260 | `0x53473f` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0xb6fb84, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x53473f` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| 262 | `0x53473f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x534749` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (register, 0x18, 4)` | Integer addition |
| 264 | `0x534749` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x534749` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 266 | `0x534749` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xb6fb80, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x534749` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| 268 | `0x534749` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x53474f` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000a2, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x534755` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (register, 0x18, 4)` | Integer addition |
| 271 | `0x534755` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x534755` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 273 | `0x534755` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xb6fb7c, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x534755` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| 275 | `0x534755` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x53475b` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x53475d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x53475d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000b6, 4)` | Test whether floating-point value is NaN |
| 279 | `0x53475d` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 280 | `0x53475d` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 281 | `0x53475d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b6, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 282 | `0x53475d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b6, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 283 | `0x53475d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x53475d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 285 | `0x53475d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x53475d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 287 | `0x53475d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 288 | `0x53475d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x53475d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 290 | `0x53475d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 291 | `0x53475d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x534760` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000294, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 293 | `0x534760` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 294 | `0x534760` | **INT_RIGHT** | `(unique, 0x10000294, 4)` | `(unique, 0x100002fc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x534760` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x534762` | **INT_EQUAL** | `(unique, 0x10000141, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 297 | `0x534762` | **INT_EQUAL** | `(unique, 0x1000015e, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x534765` | **CBRANCH** | `` | `(ram, 0x53479b, 1), (unique, 0x10000164, 1)` | Conditional branch based on boolean condition |
| 299 | `0x534765` | **BOOL_AND** | `(unique, 0x10000164, 1)` | `(unique, 0x1000015e, 1), (unique, 0x10000141, 1)` | Boolean AND |
| | | | | | |
| 300 | `0x534767` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000298, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 301 | `0x534767` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0xb6f998, 1)` | Concatenate two values into a larger one |
| 302 | `0x534767` | **INT_RIGHT** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x53476c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x53476e` | **CBRANCH** | `` | `(ram, 0x5347c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x534774` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (register, 0x18, 4)` | Integer addition |
| 306 | `0x534774` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x534774` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x534774` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xb6fbb4, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x534774` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| 310 | `0x534774` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x53477e` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (register, 0x18, 4)` | Integer addition |
| 312 | `0x53477e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x53477e` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 314 | `0x53477e` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xb6fbb0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x53477e` | **CAST** | `(unique, 0x10000308, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| 316 | `0x53477e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x534784` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000116, 4), (unique, 0x100000ea, 4)` | Floating-point addition |
| | | | | | |
| 318 | `0x53478a` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (register, 0x18, 4)` | Integer addition |
| 319 | `0x53478a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x53478a` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 321 | `0x53478a` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xb6fbac, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x53478a` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| 323 | `0x53478a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x534790` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x534792` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 326 | `0x534792` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000fe, 4)` | Test whether floating-point value is NaN |
| 327 | `0x534792` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 328 | `0x534792` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 329 | `0x534792` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fe, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 330 | `0x534792` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000fe, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 331 | `0x534792` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000162, 2), (const, 0x8, 4)` | Left bit shift |
| 332 | `0x534792` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x534792` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 334 | `0x534792` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 335 | `0x534792` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x534792` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 337 | `0x534792` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 338 | `0x534792` | **INT_ZEXT** | `(unique, 0x10000162, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 339 | `0x534794` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 340 | `0x534796` | **INT_EQUAL** | `(unique, 0x1000014d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x534799` | **CBRANCH** | `` | `(ram, 0x5347c4, 1), (unique, 0x10000230, 1)` | Conditional branch based on boolean condition |
| 342 | `0x534799` | **BOOL_AND** | `(unique, 0x10000230, 1)` | `(unique, 0x10000231, 1), (unique, 0x1000014d, 1)` | Boolean AND |
| 343 | `0x534799` | **BOOL_NEGATE** | `(unique, 0x10000231, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 344 | `0x53479b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 345 | `0x53479b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x53479e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x5347a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 348 | `0x5347a4` | **CBRANCH** | `` | `(ram, 0x5346e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x5347aa` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000029c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 350 | `0x5347aa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 351 | `0x5347aa` | **INT_RIGHT** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 352 | `0x5347ac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x5347ac` | **COPY** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4)` | Direct copy/assignment of a value |
| 354 | `0x5347ac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x5347b6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x5347c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 357 | `0x5347c3` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 358 | `0x5347c3` | **COPY** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4)` | Direct copy/assignment of a value |
| 359 | `0x5347c3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 360 | `0x5347c3` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 361 | `0x5347c3` | **COPY** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4)` | Direct copy/assignment of a value |
| 362 | `0x5347c3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 363 | `0x5347c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 364 | `0x5347c4` | **INT_ADD** | `(ram, 0xb71808, 4)` | `(ram, 0xb71808, 4), (const, 0x1, 4)` | Integer addition |
| 365 | `0x5347c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x5347ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |