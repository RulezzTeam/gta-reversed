# P-code Listing: `FUN_012a83d0`

> **Function:** `FUN_012a83d0` | **Entry:** `0x12a83d0` | **Total ops:** 296

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a7b20` | `0x12a7b20` | — | [method.md](../FUN_012a7b20_0x12a7b20/method.md) | No |
| `FUN_012a7670` | `0x12a7670` | — | [method.md](../FUN_012a7670_0x12a7670/method.md) | No |
| `FUN_012a8380` | `0x12a8380` | — | [method.md](../FUN_012a8380_0x12a8380/method.md) | No |
| `FID_conflict:_Xran` | `0x12a8830` | — | [method.md](../FID_conflict_Xran_0x12a8830/method.md) | No |
| `FUN_012a8890` | `0x12a8890` | — | [method.md](../FUN_012a8890_0x12a8890/method.md) | No |
| `DoMessageBox` | `0x12a94c0` | — | [method.md](../DoMessageBox_0x12a94c0/method.md) | No |
| `FUN_012a7ce0` | `0x12a7ce0` | — | [method.md](../FUN_012a7ce0_0x12a7ce0/method.md) | No |
| `FUN_012a83a0` | `0x12a83a0` | — | [method.md](../FUN_012a83a0_0x12a83a0/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |
| `FUN_012a94f0` | `0x12a94f0` | — | [method.md](../FUN_012a94f0_0x12a94f0/method.md) | No |
| `FUN_012a9520` | `0x12a9520` | — | [method.md](../FUN_012a9520_0x12a9520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a83d3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a83d5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9bb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12a83e0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12a83e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a83f1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x12a83fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12a8403` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x12a8403` | **COPY** | `(unique, 0x10000218, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 8 | `0x12a8403` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12a8409` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x12a8409` | **CBRANCH** | `` | `(ram, 0x12a840b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x12a8409` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x12a8409` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x12a8409` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 14 | `0x12a8409` | **BRANCH** | `` | `(ram, 0x12a8409, 1)` | Unconditional jump to target address |
| 15 | `0x12a8409` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x12a8409` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12a8409` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12a8409` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a8409` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12a8409` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a8409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x12a8409` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12a8409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x12a8409` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12a8409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x12a8409` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x12a8409` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x12a8409` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x12a8409` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x12a8411` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7b20, 8)` | Direct function call |
| 31 | `0x12a8411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000228, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a8411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a8411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a8411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12a8411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a8411` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x12a841c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x12a8420` | **CBRANCH** | `` | `(ram, 0x12a8427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12a842d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| 40 | `0x12a842d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a842d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a842d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12a842d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12a842d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x12a843a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a8380, 8)` | Direct function call |
| 46 | `0x12a843a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a843a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a843a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a843a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12a843a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x12a843f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x12a8441` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000022c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 53 | `0x12a8441` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x12a8444` | **CBRANCH** | `` | `(ram, 0x12a8456, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x12a844c` | **CALL** | `` | `(ram, 0x12a8830, 8)` | Direct function call |
| 56 | `0x12a844c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a844c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12a844c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12a844c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12a844c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x12a8451` | **BRANCH** | `` | `(ram, 0x12a8818, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x12a845c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| 63 | `0x12a845c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12a845c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12a845c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12a845c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12a845c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x12a8461` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 69 | `0x12a8464` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x12a846a` | **CBRANCH** | `` | `(ram, 0x12a8688, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x12a8476` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x12a847e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a8380, 8)` | Direct function call |
| 73 | `0x12a847e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12a847e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12a847e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a847e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12a847e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x12a8483` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 79 | `0x12a8485` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 80 | `0x12a848b` | **CBRANCH** | `` | `(ram, 0x12a8499, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x12a848d` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x12a8497` | **BRANCH** | `` | `(ram, 0x12a84ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x12a849f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x12a84a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 85 | `0x12a84ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x12a84b3` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x12a84bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| 88 | `0x12a84bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12a84bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12a84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12a84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12a84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x12a84c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 94 | `0x12a84c7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffecc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x12a84cd` | **CBRANCH** | `` | `(ram, 0x12a84e3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x12a84d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| 97 | `0x12a84d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12a84d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x12a84d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12a84d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x12a84d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x12a84da` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 103 | `0x12a84e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x12a84e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x12a84e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x12a84e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x12a84e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12a84e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x12a84f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a8890, 8), (stack, 0xfffffffffffffee0, 4)` | Direct function call |
| 110 | `0x12a84f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12a84f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12a84f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12a84f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12a84f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x12a8507` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x12a851f` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x12a851f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x12a851f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x12a8529` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a94c0, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 120 | `0x12a8529` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12a8529` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12a8529` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12a8529` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12a8529` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x12a8540` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x12a8558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7ce0, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 127 | `0x12a8558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12a8558` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12a8558` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12a8558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12a8558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x12a857c` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x12a857c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x12a857c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x12a858a` | **CALL** | `` | `(ram, 0x12a94c0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 136 | `0x12a858a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12a858a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12a858a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12a858a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12a858a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x12a85cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x12a85d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| 143 | `0x12a85d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12a85d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12a85d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12a85d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12a85d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x12a85de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 149 | `0x12a85ea` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x12a85ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x12a85ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x12a85ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x12a85ee` | **CBRANCH** | `` | `(ram, 0x12a8641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x12a85f6` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x12a85f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x12a85f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x12a8600` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x12a8600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x12a8600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x12a860a` | **CALL** | `` | `(ram, 0x12a83a0, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 161 | `0x12a860a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12a860a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12a860a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12a860a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12a860a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x12a861b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 167 | `0x12a861b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x12a861b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x12a861e` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x12a861e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x12a861e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 172 | `0x12a861e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x12a8629` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x104, 4)` | Signed integer division |
| | | | | | |
| 174 | `0x12a8632` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x12a8632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x12a8632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x12a863c` | **CALL** | `` | `(ram, 0x1097ba0, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 178 | `0x12a863c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12a863c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12a863c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12a863c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12a863c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x12a8641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x12a8647` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x104, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x12a864d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 186 | `0x12a8659` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 187 | `0x12a8659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 188 | `0x12a8659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x12a865f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x12a8665` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 191 | `0x12a8671` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 192 | `0x12a8671` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 193 | `0x12a8671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x12a8680` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x12a8680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 196 | `0x12a8680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x12a8683` | **BRANCH** | `` | `(ram, 0x12a8818, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x12a868e` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 199 | `0x12a868e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x12a868e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x12a8691` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 202 | `0x12a869a` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Signed integer division |
| | | | | | |
| 203 | `0x12a869c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000234, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 204 | `0x12a869c` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x12a869f` | **CBRANCH** | `` | `(ram, 0x12a878d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x12a86a8` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x12a86ae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 208 | `0x12a86b8` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x12a86b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x12a86b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x12a86c6` | **CALL** | `` | `(ram, 0x12a94c0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 212 | `0x12a86c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12a86c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12a86c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12a86c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12a86c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x12a86cb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x12a86d2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x12a86df` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 220 | `0x12a86df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x12a86df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x12a86e2` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 223 | `0x12a86eb` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Signed integer division |
| | | | | | |
| 224 | `0x12a86f0` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x12a86f9` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 226 | `0x12a86f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x12a86f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x12a8703` | **CALL** | `` | `(ram, 0x12a7ce0, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 229 | `0x12a8703` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12a8703` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12a8703` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12a8703` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12a8703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x12a873e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x12a8748` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x12a8754` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x12a8754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x12a8754` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 239 | `0x12a8754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x12a875d` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x12a875d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 242 | `0x12a875d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12a875d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x12a8760` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x12a8776` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 246 | `0x12a8776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x12a8776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x12a8779` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000191, 4)` | Integer addition |
| 249 | `0x12a8779` | **INT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0x8, 4), (const, 0xfffffefc, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x12a8780` | **CALL** | `` | `(ram, 0x12a94f0, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 251 | `0x12a8780` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12a8780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12a8780` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12a8780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12a8780` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x12a8788` | **BRANCH** | `` | `(ram, 0x12a8818, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x12a8793` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x12a8793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x12a8793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x12a87a2` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 261 | `0x12a87a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x12a87a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x12a87bc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b1, 4)` | Integer addition |
| 264 | `0x12a87bc` | **INT_MULT** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4), (const, 0xfffffefc, 4)` | Integer multiplication |
| | | | | | |
| 265 | `0x12a87c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a94c0, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| 266 | `0x12a87c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x12a87c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x12a87c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12a87c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12a87c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x12a87d0` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 272 | `0x12a87d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 273 | `0x12a87d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x12a87d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x12a87e9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c9, 4)` | Integer addition |
| 276 | `0x12a87e9` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0xfffffefc, 4)` | Integer multiplication |
| | | | | | |
| 277 | `0x12a87f0` | **CALL** | `` | `(ram, 0x12a9520, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 278 | `0x12a87f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x12a87f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x12a87f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x12a87f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12a87f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x12a87f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x12a8802` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Integer multiplication |
| | | | | | |
| 285 | `0x12a8808` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 286 | `0x12a8810` | **CALL** | `` | `(ram, 0x12a94f0, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 287 | `0x12a8810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x12a8810` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x12a8810` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x12a8810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x12a8810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x12a8818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x12a881b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x12a8828` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 295 | `0x12a8828` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |