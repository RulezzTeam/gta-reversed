# P-code Listing: `FUN_004a95c0`

> **Function:** `FUN_004a95c0` | **Entry:** `0x4a95c0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9500` | `0x4a9500` | — | [method.md](../FUN_004a9500_0x4a9500/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004aaf00` | `0x4aaf00` | — | [method.md](../FUN_004aaf00_0x4aaf00/method.md) | No |
| `FUN_004aa750` | `0x4aa750` | — | [method.md](../FUN_004aa750_0x4aa750/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_004aa6f0` | `0x4aa6f0` | — | [method.md](../FUN_004aa6f0_0x4aa6f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a95c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a95c8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83988b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4a95cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4a95cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4a95dc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4a95de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4a95e3` | **CBRANCH** | `` | `(ram, 0x4a9600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4a95f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4a9500, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 8 | `0x4a95f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bb, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a95f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a95f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4a95f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a95f7` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4a95fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4a95fe` | **CBRANCH** | `` | `(ram, 0x4a9607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4a9600` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4a9600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4a9602` | **BRANCH** | `` | `(ram, 0x4a9690, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x4a960c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x104, 4)` | Direct function call |
| 19 | `0x4a960c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a960c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a960c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a960c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4a9618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4a961a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4a961e` | **CBRANCH** | `` | `(ram, 0x4a9629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4a9622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aaf00, 8)` | Direct function call |
| 27 | `0x4a9622` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a9622` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4a9622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4a9622` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4a9629` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4a9629` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4a9629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4a9629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4a9632` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4a963a` | **CALL** | `` | `(ram, 0x4aa750, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 37 | `0x4a963a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4a963a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4a963a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a963a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4a9643` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x18, 4)` | Direct function call |
| 42 | `0x4a9643` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4a9643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a9643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a9643` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4a964d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 47 | `0x4a964d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a964d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a964d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a964d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4a9652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4a9654` | **CBRANCH** | `` | `(ram, 0x4a965d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4a9656` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4a965b` | **BRANCH** | `` | `(ram, 0x4a9687, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4a9662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 56 | `0x4a9662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a9662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4a9662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4a9662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x4a9667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4a966a` | **CBRANCH** | `` | `(ram, 0x4a9673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4a966c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4a9671` | **BRANCH** | `` | `(ram, 0x4a9687, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x4a9678` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 65 | `0x4a9678` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4a9678` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4a9678` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4a9678` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4a9680` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 70 | `0x4a9680` | **CBRANCH** | `` | `(ram, 0x4a968e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4a9682` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4a9687` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4a9687` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4a9687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4a9687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4a9687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4a9689` | **CALL** | `` | `(ram, 0x4aa6f0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 78 | `0x4a9689` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4a9689` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4a9689` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4a9689` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4a9690` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4a9690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4a9690` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4a9697` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4a96a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x4a96a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 88 | `0x4a96a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 89 | `0x4a96a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |