# P-code Listing: `FUN_007c88b0`

> **Function:** `FUN_007c88b0` | **Entry:** `0x7c88b0` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007c7560` | `0x7c7560` | — | [method.md](../FUN_007c7560_0x7c7560/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c88b0` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7c88b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7c88b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7c88c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x7c88c6` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c88c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7c88c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7c88c6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7c88c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x7c88ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7c88d0` | **CBRANCH** | `` | `(ram, 0x7c8972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7c88da` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x7c88df` | **CBRANCH** | `` | `(ram, 0x7c894f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7c88e6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 14 | `0x7c88e6` | **CBRANCH** | `` | `(ram, 0x7c894f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7c88e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7c88f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (unique, 0x100000b8, 4), (unique, 0x7...` | Direct function call |
| 17 | `0x7c88f0` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7c88f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7c88f0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7c88f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c88f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7c88f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7c88fa` | **CBRANCH** | `` | `(ram, 0x7c8972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7c88fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7c8901` | **CBRANCH** | `` | `(ram, 0x7c8972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7c8915` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 27 | `0x7c8915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7c8915` | **CALLIND** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (ram, 0xc978b8, 4), (const, 0x30116...` | Indirect (virtual/computed) function call |
| 29 | `0x7c8915` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7c8915` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7c8915` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7c8915` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7c8915` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 34 | `0x7c8915` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7c891d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7c8928` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7c8929` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7c8929` | **CBRANCH** | `` | `(ram, 0x7c892b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7c8929` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x7c8929` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x7c8929` | **BRANCH** | `` | `(ram, 0x7c8929, 1)` | Unconditional jump to target address |
| 42 | `0x7c8929` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7c8929` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7c8929` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c8929` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7c8929` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c8929` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7c8929` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7c8929` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7c892c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (unique, 0x100000b8, 4), (register, 0...` | Direct function call |
| 51 | `0x7c892c` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7c892c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7c892c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7c892c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7c8934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7c8937` | **CBRANCH** | `` | `(ram, 0x7c8972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7c893f` | **CALL** | `` | `(ram, 0x7c7560, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 58 | `0x7c893f` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7c893f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7c893f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7c893f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x7c8947` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7c894e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x7c894e` | **COPY** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c894e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7c8954` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x116, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7c895c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 68 | `0x7c895c` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7c895c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7c895c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c895c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7c895c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7c8965` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7c896a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x7c896a` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7c896a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7c896a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7c896a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7c896a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7c896a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7c8972` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4), (ram, 0xc978b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7c8972` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x7c8973` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7c8979` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x7c8979` | **COPY** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4)` | Direct copy/assignment of a value |
| 86 | `0x7c8979` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |