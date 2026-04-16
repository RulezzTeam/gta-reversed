# P-code Listing: `FUN_014aa6dc`

> **Function:** `FUN_014aa6dc` | **Entry:** `0x14aa6dc` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `0x14aa4ac` | — | [method.md](../FUN_014aa4ac_0x14aa4ac/method.md) | No |
| `FUN_014aa46c` | `0x14aa46c` | — | [method.md](../FUN_014aa46c_0x14aa46c/method.md) | No |
| `FUN_014ab2ac` | `0x14ab2ac` | — | [method.md](../FUN_014ab2ac_0x14ab2ac/method.md) | No |
| `FUN_014aa92c` | `0x14aa92c` | — | [method.md](../FUN_014aa92c_0x14aa92c/method.md) | No |
| `iterator::operator+` | `0x14aa88c` | iterator | [method.md](../iterator_operator+_0x14aa88c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa4ac, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14aa6ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14aa6ef` | **CBRANCH** | `` | `(ram, 0x14aa6fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14aa6f1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14aa6f8` | **BRANCH** | `` | `(ram, 0x14aa712, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14aa6fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14aa701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa46c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x14aa70a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab2ac, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x14aa712` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x14aa715` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14aa725` | **CALL** | `` | `(ram, 0x14aa92c, 8), (stack, 0x8, 4), (const, 0x1, 4), (s...` | Direct function call |
| 11 | `0x14aa725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14aa732` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x14aa739` | **CALL** | `` | `(ram, 0x14aa46c, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x14aa739` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000066, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14aa739` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14aa739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14aa739` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x14aa739` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14aa740` | **CALL** | `` | `(ram, 0x14aa88c, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 20 | `0x14aa740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14aa745` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14aa74b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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