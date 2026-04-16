# P-code Listing: `FUN_0145a6dc`

> **Function:** `FUN_0145a6dc` | **Entry:** `0x145a6dc` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a69c` | `0x145a69c` | — | [method.md](../FUN_0145a69c_0x145a69c/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145b49c` | `0x145b49c` | — | [method.md](../FUN_0145b49c_0x145b49c/method.md) | No |
| `FUN_0145a9bc` | `0x145a9bc` | — | [method.md](../FUN_0145a9bc_0x145a9bc/method.md) | No |
| `FUN_0145b46c` | `0x145b46c` | — | [method.md](../FUN_0145b46c_0x145b46c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145a6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145a6ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x145a6ef` | **CBRANCH** | `` | `(ram, 0x145a6fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x145a6f1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x145a6f8` | **BRANCH** | `` | `(ram, 0x145a712, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x145a6fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x145a701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x145a70a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b49c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x145a712` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x145a715` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145a725` | **CALL** | `` | `(ram, 0x145a9bc, 8), (stack, 0x8, 4), (const, 0x1, 4), (s...` | Direct function call |
| 11 | `0x145a725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x145a732` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x145a739` | **CALL** | `` | `(ram, 0x1467b3c, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x145a739` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000066, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145a739` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145a739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x145a739` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x145a739` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x145a740` | **CALL** | `` | `(ram, 0x145b46c, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 20 | `0x145a740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x145a745` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x145a74b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |