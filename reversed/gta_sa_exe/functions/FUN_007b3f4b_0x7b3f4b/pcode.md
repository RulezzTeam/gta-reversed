# P-code Listing: `FUN_007b3f4b`

> **Function:** `FUN_007b3f4b` | **Entry:** `0x7b3f4b` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3f4f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x7b3f58` | **CBRANCH** | `` | `(ram, 0x7b3f66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7b3f5a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7b3f5f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa0000000, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x7b3f64` | **BRANCH** | `` | `(ram, 0x7b3f96, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x7b3f66` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x7b3f6b` | **CBRANCH** | `` | `(ram, 0x7b3f79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b3f6d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7b3f72` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0000800, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x7b3f77` | **BRANCH** | `` | `(ram, 0x7b3f96, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x7b3f79` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x1800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x7b3f7e` | **CBRANCH** | `` | `(ram, 0x7b3f8c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7b3f80` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x7b3f85` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc0000800, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x7b3f8a` | **BRANCH** | `` | `(ram, 0x7b3f96, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x7b3f8c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x7b3f91` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd0000800, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x7b3f96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7b3f9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x51, 4)` | Direct function call |
| | | | | | |
| 19 | `0x7b3fa1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x7b3fa3` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7b3fa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7b3faf` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 23 | `0x7b3faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7b3faf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0xf0000...` | Indirect (virtual/computed) function call |
| 25 | `0x7b3faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b3fb2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x7b3fb4` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7b3fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7b3fbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 30 | `0x7b3fc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x7b3fc5` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7b3fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7b3fc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7b3fcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 35 | `0x7b3fd1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x7b3fd3` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7b3fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7b3fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7b3fda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 40 | `0x7b3fdf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x7b3fe1` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7b3fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7b3fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b3fe8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 45 | `0x7b3fed` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x7b3fef` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7b3ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x7b3ff5` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 49 | `0x7b3ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7b3ff5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x7b3ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b3ff8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x7b3ffa` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7b3ffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| | | | | | |
| 55 | `0x7b4003` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 56 | `0x7b4005` | **CBRANCH** | `` | `(ram, 0x7b4009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7b4007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7b4009` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7b400b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |