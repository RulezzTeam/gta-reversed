# P-code Listing: `FUN_0114c300`

> **Function:** `FUN_0114c300` | **Entry:** `0x114c300` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114c2c0` | `0x114c2c0` | — | [method.md](../FUN_0114c2c0_0x114c2c0/method.md) | No |
| `FUN_00d50ad0` | `0xd50ad0` | — | [method.md](../FUN_00d50ad0_0xd50ad0/method.md) | No |
| `FUN_0114c860` | `0x114c860` | — | [method.md](../FUN_0114c860_0x114c860/method.md) | No |
| `FUN_0114c3c0` | `0x114c3c0` | — | [method.md](../FUN_0114c3c0_0x114c3c0/method.md) | No |
| `FUN_0114c830` | `0x114c830` | — | [method.md](../FUN_0114c830_0x114c830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114c30c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114c2c0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x114c311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x114c313` | **CBRANCH** | `` | `(ram, 0x114c31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x114c315` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x114c31c` | **BRANCH** | `` | `(ram, 0x114c336, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x114c31e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x114c325` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd50ad0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x114c32e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114c860, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x114c336` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x114c339` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x114c349` | **CALL** | `` | `(ram, 0x114c3c0, 8), (stack, 0x8, 4), (const, 0x1, 4), (s...` | Direct function call |
| 11 | `0x114c349` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x114c356` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x114c35d` | **CALL** | `` | `(ram, 0xd50ad0, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 14 | `0x114c35d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114c35d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000066, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114c35d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114c35d` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x114c364` | **CALL** | `` | `(ram, 0x114c830, 8), (stack, 0xffffffffffffffdc, 4), (sta...` | Direct function call |
| 19 | `0x114c364` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x114c369` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x114c36f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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