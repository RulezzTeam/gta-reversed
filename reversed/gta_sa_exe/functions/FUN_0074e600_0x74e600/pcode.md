# P-code Listing: `FUN_0074e600`

> **Function:** `FUN_0074e600` | **Entry:** `0x74e600` | **Total ops:** 409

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_0074da20` | `0x74da20` | — | [method.md](../FUN_0074da20_0x74da20/method.md) | No |
| `FUN_0074dd30` | `0x74dd30` | — | [method.md](../FUN_0074dd30_0x74dd30/method.md) | No |
| `FUN_0074e350` | `0x74e350` | — | [method.md](../FUN_0074e350_0x74e350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e603` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74e607` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74e618` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x74e618` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74e618` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74e618` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74e618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74e618` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x74e620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x74e622` | **CBRANCH** | `` | `(ram, 0x74e95c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x74e62c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x74e631` | **CBRANCH** | `` | `(ram, 0x74e939, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x74e63c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 13 | `0x74e63c` | **CBRANCH** | `` | `(ram, 0x74e939, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x74e642` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x74e64a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 16 | `0x74e64a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74e64a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74e64a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74e64a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74e64a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74e64a` | **COPY** | `(unique, 0x1000025a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x74e652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x74e654` | **CBRANCH** | `` | `(ram, 0x74e95c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x74e662` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x74e664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x74e666` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x74e666` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74e666` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x74e669` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x74e669` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x74e66b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x74e66b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74e66b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x74e66e` | **CBRANCH** | `` | `(ram, 0x74e67a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x74e670` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x74e679` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x74e679` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x74e67e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x74e67e` | **CBRANCH** | `` | `(ram, 0x74e70a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x74e684` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x74e696` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 42 | `0x74e696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x74e696` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 44 | `0x74e696` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74e696` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74e696` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74e696` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74e696` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74e696` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0x1030008, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x74e696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x74e69f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x74e6a1` | **CBRANCH** | `` | `(ram, 0x74e701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x74e6a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x74e6b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (unique, 0x6d...` | Direct function call |
| 55 | `0x74e6b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74e6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x74e6b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x74e6bf` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 59 | `0x74e6bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74e6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74e6bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x74e6c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x74e6c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x74e6cb` | **CBRANCH** | `` | `(ram, 0x74e929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x74e6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x74e6d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x74e6d6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 68 | `0x74e6d6` | **CBRANCH** | `` | `(ram, 0x74e6f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x74e6d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 70 | `0x74e6d8` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 71 | `0x74e6d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 72 | `0x74e6d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x74e6d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x74e6d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x74e6d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x74e6d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x74e6dc` | **CALL** | `` | `(ram, 0x74da20, 8), (unique, 0x17200, 4)` | Direct function call |
| 78 | `0x74e6dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74e6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74e6dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x74e6e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x74e6e4` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 83 | `0x74e6e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x74e6e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x74e6e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x74e6eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x74e6ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 88 | `0x74e6ee` | **CBRANCH** | `` | `(ram, 0x74e6d8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x74e6f0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x74e6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x74e6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x74e6f6` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 93 | `0x74e6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x74e6f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x74e6f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74e6f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74e6f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74e6f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x74e6fc` | **BRANCH** | `` | `(ram, 0x74e91e, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x74e701` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 101 | `0x74e701` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x74e707` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 103 | `0x74e707` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74e707` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x74e70a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x74e70a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x74e70a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x74e70a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x74e70a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x74e710` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x74e71d` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 112 | `0x74e71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x74e71d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 114 | `0x74e71d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74e71d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74e71d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74e71d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74e71d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74e71d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x74e72d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x74e737` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 122 | `0x74e737` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x74e737` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x74e737` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x74e737` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x74e737` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x74e73f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x74e741` | **CBRANCH** | `` | `(ram, 0x74e784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x74e749` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 130 | `0x74e749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x74e749` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x74e749` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x74e749` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x74e749` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74e749` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x74e74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x74e754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x74e756` | **CBRANCH** | `` | `(ram, 0x74e929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x74e75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x74e75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x74e761` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 142 | `0x74e761` | **CBRANCH** | `` | `(ram, 0x74e911, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x74e767` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x74e767` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x74e767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 146 | `0x74e767` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x74e767` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x74e767` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x74e767` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x74e767` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x74e76b` | **CALL** | `` | `(ram, 0x74da20, 8), (unique, 0x17200, 4)` | Direct function call |
| 152 | `0x74e76b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x74e76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x74e76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x74e773` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x74e773` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 157 | `0x74e773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x74e773` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74e773` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x74e77a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x74e77d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 162 | `0x74e77d` | **CBRANCH** | `` | `(ram, 0x74e767, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x74e788` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x74e78c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than (<) |
| 165 | `0x74e78c` | **CBRANCH** | `` | `(ram, 0x74e7a9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x74e78e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x74e794` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 168 | `0x74e794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x74e794` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 170 | `0x74e794` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x74e794` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x74e79d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x74e7a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x74e7a6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x74e7a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 176 | `0x74e7a9` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 177 | `0x74e7a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 178 | `0x74e7a9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x74e7a9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x74e7a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x74e7a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x74e7a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x74e7a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x74e7a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x74e7ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x74e7ae` | **CBRANCH** | `` | `(ram, 0x74e858, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x74e7b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x74e7c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x7, 4), (co...` | Direct function call |
| 189 | `0x74e7c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x74e7c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x74e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x74e7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x74e7cb` | **CBRANCH** | `` | `(ram, 0x74e8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x74e7d5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 197 | `0x74e7da` | **CBRANCH** | `` | `(ram, 0x74e883, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x74e7e5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 199 | `0x74e7e5` | **CBRANCH** | `` | `(ram, 0x74e883, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x74e7f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dd30, 8), (stack, 0x4, 4)` | Direct function call |
| 201 | `0x74e7f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74e7f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x74e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x74e7fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x74e7fc` | **CBRANCH** | `` | `(ram, 0x74e861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x74e804` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 209 | `0x74e804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x74e804` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 211 | `0x74e804` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74e804` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x74e80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x74e80f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x74e811` | **CBRANCH** | `` | `(ram, 0x74e848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x74e813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x74e813` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x74e818` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 219 | `0x74e818` | **CBRANCH** | `` | `(ram, 0x74e832, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x74e818` | **COPY** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x74e81a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x74e81a` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 223 | `0x74e81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 224 | `0x74e81a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000205, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x74e81a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x74e81a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x74e81e` | **CALL** | `` | `(ram, 0x74da20, 8), (unique, 0x17200, 4)` | Direct function call |
| 228 | `0x74e81e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x74e826` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x74e826` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 231 | `0x74e826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x74e826` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74e826` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x74e82d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x74e830` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 236 | `0x74e830` | **CBRANCH** | `` | `(ram, 0x74e81a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x74e832` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x74e839` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 239 | `0x74e839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x74e839` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 241 | `0x74e839` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74e839` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x74e842` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 244 | `0x74e842` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x74e848` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x74e848` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x74e84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x74e84b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x74e84b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x74e84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x74e84e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x74e84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x74e857` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 254 | `0x74e857` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x74e858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x74e85a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 257 | `0x74e85a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 258 | `0x74e85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 259 | `0x74e85a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x74e85d` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 261 | `0x74e85d` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x74e85d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 263 | `0x74e85d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 264 | `0x74e85d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x74e85d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x74e861` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x74e861` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x74e861` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x74e861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x74e861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x74e861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x74e863` | **CALL** | `` | `(ram, 0x74e350, 8), (stack, 0x8, 4), (register, 0x1c, 4)` | Direct function call |
| 273 | `0x74e863` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x74e863` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x74e863` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x74e863` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x74e863` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x74e869` | **CALL** | `` | `(ram, 0x74da20, 8), (register, 0x1c, 4)` | Direct function call |
| 279 | `0x74e869` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x74e869` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x74e869` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x74e869` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x74e869` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x74e875` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 285 | `0x74e878` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than (<) |
| 286 | `0x74e878` | **CBRANCH** | `` | `(ram, 0x74e7a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x74e888` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x74e890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 289 | `0x74e890` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x74e890` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x74e895` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x74e89e` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 293 | `0x74e89e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x74e89e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x74e89e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x74e8a9` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 297 | `0x74e8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x74e8a9` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 299 | `0x74e8a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x74e8a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x74e8af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x74e8b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x74e8b6` | **CBRANCH** | `` | `(ram, 0x74e929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x74e8b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x74e8b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x74e8bb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x74e8bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 310 | `0x74e8bf` | **CBRANCH** | `` | `(ram, 0x74e911, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x74e8c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x74e8c1` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 313 | `0x74e8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 314 | `0x74e8c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x74e8c1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x74e8c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x74e8c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x74e8c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x74e8c5` | **CALL** | `` | `(ram, 0x74da20, 8), (unique, 0x17200, 4)` | Direct function call |
| 320 | `0x74e8c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x74e8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x74e8c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x74e8cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x74e8cd` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 325 | `0x74e8cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x74e8cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x74e8cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x74e8d4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x74e8d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 330 | `0x74e8d7` | **CBRANCH** | `` | `(ram, 0x74e8c1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x74e8e1` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 332 | `0x74e8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x74e8e1` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 334 | `0x74e8e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x74e8e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x74e8e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x74e8e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x74e8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x74e8ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x74e8ee` | **CBRANCH** | `` | `(ram, 0x74e929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x74e8f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x74e8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x74e8f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x74e8f7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 345 | `0x74e8f7` | **CBRANCH** | `` | `(ram, 0x74e911, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x74e8f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 347 | `0x74e8f9` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 348 | `0x74e8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 349 | `0x74e8f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x74e8f9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x74e8f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x74e8f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x74e8f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x74e8fd` | **CALL** | `` | `(ram, 0x74da20, 8), (unique, 0x17200, 4)` | Direct function call |
| 355 | `0x74e8fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x74e8fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x74e8fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x74e905` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 359 | `0x74e905` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 360 | `0x74e905` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 361 | `0x74e905` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x74e905` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x74e90c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 364 | `0x74e90f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 365 | `0x74e90f` | **CBRANCH** | `` | `(ram, 0x74e8f9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x74e911` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x74e911` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x74e911` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x74e911` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x74e918` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 371 | `0x74e918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x74e918` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 373 | `0x74e918` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74e918` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74e918` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74e918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x74e91e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x74e921` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 379 | `0x74e921` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x74e929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x74e929` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x74e929` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x74e929` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x74e92c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x74e92c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x74e92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x74e932` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x74e938` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 389 | `0x74e938` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x74e93e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x74e946` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 392 | `0x74e946` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x74e946` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x74e94b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x74e954` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 396 | `0x74e954` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x74e954` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x74e954` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x74e95c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x74e95f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x74e95f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x74e95f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x74e965` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x74e965` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 405 | `0x74e965` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 406 | `0x74e965` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x74e965` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 408 | `0x74e965` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |