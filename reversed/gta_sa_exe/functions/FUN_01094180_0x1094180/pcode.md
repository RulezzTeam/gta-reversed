# P-code Listing: `FUN_01094180`

> **Function:** `FUN_01094180` | **Entry:** `0x1094180` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138a00` | `0x1138a00` | — | [method.md](../FUN_01138a00_0x1138a00/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_01094590` | `0x1094590` | — | [method.md](../FUN_01094590_0x1094590/method.md) | No |
| `FUN_01097f90` | `0x1097f90` | — | [method.md](../FUN_01097f90_0x1097f90/method.md) | No |
| `FUN_010942c0` | `0x10942c0` | — | [method.md](../FUN_010942c0_0x10942c0/method.md) | No |
| `FUN_010946e0` | `0x10946e0` | — | [method.md](../FUN_010946e0_0x10946e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094183` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1094185` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1701, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1094190` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1094190` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x10941a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138a00, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x10941a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008d, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10941a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10941a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10941a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10941a7` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x10941af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x10941b1` | **CBRANCH** | `` | `(ram, 0x10941fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x10941b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x1b8, 4)` | Direct function call |
| 13 | `0x10941b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x10941b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x10941b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x10941b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x10941c3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x10941ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x10941ce` | **CBRANCH** | `` | `(ram, 0x10941dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x10941d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094590, 8)` | Direct function call |
| 21 | `0x10941d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10941d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10941d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10941d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x10941db` | **BRANCH** | `` | `(ram, 0x10941e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x10941dd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x10941e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x10941e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x10941f4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x10941f7` | **BRANCH** | `` | `(ram, 0x10942ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1094200` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1097f90, 8)` | Direct function call |
| 32 | `0x1094200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1094200` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1094200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1094200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1094205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1094210` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x1094210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x109421d` | **BOOL_AND** | `(unique, 0x10000084, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 40 | `0x109421f` | **CBRANCH** | `` | `(ram, 0x1094267, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1094226` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x138, 4)` | Direct function call |
| 42 | `0x1094226` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1094226` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1094226` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1094226` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1094231` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1094238` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x109423c` | **CBRANCH** | `` | `(ram, 0x109424b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1094241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10942c0, 8)` | Direct function call |
| 50 | `0x1094241` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1094241` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1094241` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1094241` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1094249` | **BRANCH** | `` | `(ram, 0x1094252, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x109424b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1094252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1094252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x1094262` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1094265` | **BRANCH** | `` | `(ram, 0x10942ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x109426c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x134, 4)` | Direct function call |
| 61 | `0x109426c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x109426c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x109426c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x109426c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1094277` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x109427e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x1094282` | **CBRANCH** | `` | `(ram, 0x1094291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1094287` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10946e0, 8)` | Direct function call |
| 69 | `0x1094287` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1094287` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1094287` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1094287` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x109428f` | **BRANCH** | `` | `(ram, 0x1094298, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x1094291` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1094298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1094298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x10942a8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x10942ab` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 79 | `0x10942ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x10942ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x10942b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x10942bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x10942bb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |