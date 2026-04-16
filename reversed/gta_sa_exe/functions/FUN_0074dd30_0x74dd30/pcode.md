# P-code Listing: `FUN_0074dd30`

> **Function:** `FUN_0074dd30` | **Entry:** `0x74dd30` | **Total ops:** 576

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
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_008046e0` | `0x8046e0` | — | [method.md](../FUN_008046e0_0x8046e0/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00808ab0` | `0x808ab0` | — | [method.md](../FUN_00808ab0_0x808ab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[3] | int[3 | — |
| int[4] | int[4 | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74dd30` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74dd37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74dd47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x74dd47` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74dd47` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74dd47` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74dd47` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74dd47` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74dd47` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74dd47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74dd47` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74dd47` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74dd47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74dd47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74dd47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74dd47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74dd47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x74dd4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x74dd51` | **CBRANCH** | `` | `(ram, 0x74dfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x74dd5b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x74dd60` | **CBRANCH** | `` | `(ram, 0x74df9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x74dd6b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| 22 | `0x74dd6b` | **CBRANCH** | `` | `(ram, 0x74df9b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x74dd75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x74dd7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x74dd7c` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x74dd80` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x74dd80` | **CBRANCH** | `` | `(ram, 0x74dd82, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74dd80` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x74dd80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x74dd80` | **BRANCH** | `` | `(ram, 0x74dd80, 1)` | Unconditional jump to target address |
| 31 | `0x74dd80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x74dd80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x74dd80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74dd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x74dd80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74dd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x74dd80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74dd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x74dd80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74dd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x74dd80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74dd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x74dd80` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x74dd80` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x74dd82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x74dd89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 47 | `0x74dd89` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74dd89` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74dd89` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x74dd89` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x74dd89` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74dd89` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74dd89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74dd89` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74dd89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74dd89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74dd89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74dd89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74dd89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74dd89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x74dd95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x74dd97` | **CBRANCH** | `` | `(ram, 0x74dfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x74ddad` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(ram, 0xc92514, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 64 | `0x74ddad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x74ddad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x74ddb1` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 67 | `0x74ddb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x74ddb1` | **CALLIND** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 69 | `0x74ddb1` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74ddb1` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74ddb1` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74ddb1` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74ddb1` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74ddb1` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74ddb1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74ddb1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74ddb1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x74ddb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74ddb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74ddb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x74ddb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x74ddb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| 83 | `0x74ddb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x74ddbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x74ddbe` | **CBRANCH** | `` | `(ram, 0x74dfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x74ddc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x74dddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4), (const, 0x1, 2)` | Store value to memory address |
| 88 | `0x74dddd` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74dddd` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x74dddd` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x74dddd` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x74dddd` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x74dddd` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x74dddd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74dddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x74dddd` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x74dde3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 98 | `0x74dde3` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74dde3` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x74dde3` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x74dde3` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x74dde3` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74dde3` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74dde3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x74dde3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x74dde6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x74dde6` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x74dde6` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x74dde6` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x74dde6` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74dde6` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x74dde6` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x74dde6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x74ddec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x74ddec` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74ddec` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74ddec` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74ddec` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74ddec` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74ddec` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74ddec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x74ddec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x74de01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62bc, 4)` | Store value to memory address |
| 124 | `0x74de01` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x74de01` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x74de01` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x74de01` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x74de01` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x74de01` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x74de01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x74de08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62c0, 4)` | Store value to memory address |
| 132 | `0x74de08` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x74de08` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x74de08` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74de08` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x74de08` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x74de08` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x74de08` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x74de08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x74de11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62c4, 4)` | Store value to memory address |
| 141 | `0x74de11` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x74de11` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x74de11` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x74de11` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x74de11` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x74de11` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x74de11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x74de11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x74de14` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000193, 4), (register, 0...` | Direct function call |
| 150 | `0x74de14` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x74de14` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x74de14` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x74de14` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x74de14` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x74de14` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x74de14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x74de14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x74de14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74de14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74de14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x74de14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x74de14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x74de14` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x74de20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 165 | `0x74de20` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x74de20` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x74de20` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x74de20` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x74de20` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x74de20` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x74de20` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x74de20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x74de27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 174 | `0x74de27` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x74de27` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x74de27` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x74de27` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x74de27` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x74de27` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74de27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x74de2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 182 | `0x74de2d` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74de2d` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74de2d` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x74de2d` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x74de2d` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x74de2d` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x74de2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x74de2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x74de34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 191 | `0x74de34` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74de34` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74de34` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74de34` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x74de34` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x74de34` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x74de34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x74de34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x74de37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x74de37` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x74de37` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74de37` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74de37` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74de37` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x74de37` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x74de37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x74de41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x74de43` | **CBRANCH** | `` | `(ram, 0x74ded7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x74de49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x74de53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x6, 4), (co...` | Direct function call |
| 211 | `0x74de53` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74de53` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x74de53` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x74de53` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x74de53` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x74de53` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x74de53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x74de53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x74de5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x74de5d` | **CBRANCH** | `` | `(ram, 0x74deb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x74de5f` | **LOAD** | `(unique, 0x1000022f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x74de5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x74de5f` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x74de63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x74de67` | **CBRANCH** | `` | `(ram, 0x74dfce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x74de73` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000197, 4), (register, 0...` | Direct function call |
| 227 | `0x74de73` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x74de73` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74de73` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74de73` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x74de73` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74de73` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74de73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74de73` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x74de78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x74de7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x74de7f` | **CBRANCH** | `` | `(ram, 0x74de8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x74de82` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0x74de82` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74de82` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74de82` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74de82` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x74de82` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x74de82` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x74de82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x74de8a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 247 | `0x74de8a` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x74de8a` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x74de8a` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x74de8a` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x74de8a` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x74de8a` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x74de8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74de8a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x74de9c` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(ram, 0xc92514, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 262 | `0x74de9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 263 | `0x74de9c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x74dea0` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 265 | `0x74dea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x74dea0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 267 | `0x74dea0` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x74dea0` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x74dea0` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x74dea0` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x74dea0` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x74dea0` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x74dea0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x74dea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x74dea9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x74deb1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x74deb1` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 278 | `0x74deb1` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 279 | `0x74deb1` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 280 | `0x74deb1` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 281 | `0x74deb1` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 282 | `0x74deb1` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 283 | `0x74deb1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x74deb6` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 285 | `0x74debb` | **CBRANCH** | `` | `(ram, 0x74df55, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x74dec6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| 287 | `0x74dec6` | **CBRANCH** | `` | `(ram, 0x74df55, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x74decd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8046e0, 8), (stack, 0x4, 4)` | Direct function call |
| 289 | `0x74decd` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x74decd` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x74decd` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x74decd` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x74decd` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x74decd` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x74decd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x74ded5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 297 | `0x74ded5` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x74ded5` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x74ded5` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74ded5` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74ded5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x74ded7` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x74ded7` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x74ded7` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x74ded7` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x74ded7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x74dede` | **COPY** | `(ram, 0xc92510, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x74dee8` | **COPY** | `(ram, 0xc924e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x74def2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x1000019b, 4), (stack, 0x4,...` | Direct function call |
| 310 | `0x74def2` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x74def2` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x74def2` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x74def2` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x74def2` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x74def2` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x74def2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x74def2` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x74defa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x74defc` | **CBRANCH** | `` | `(ram, 0x74dfdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x74df02` | **LOAD** | `(unique, 0x10000233, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x74df02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x74df02` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000233, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 323 | `0x74df06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x74df0a` | **CBRANCH** | `` | `(ram, 0x74dfce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x74df16` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000019f, 4), (register, 0...` | Direct function call |
| 326 | `0x74df16` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x74df16` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x74df16` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x74df16` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x74df16` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x74df16` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x74df16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x74df16` | **PTRSUB** | `(unique, 0x1000019f, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x74df1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x74df20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x74df22` | **CBRANCH** | `` | `(ram, 0x74df2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x74df25` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 338 | `0x74df25` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x74df25` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x74df25` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x74df25` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x74df25` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74df25` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74df25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x74df2d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x74df2d` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x74df2d` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x74df2d` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x74df2d` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x74df2d` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x74df2d` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x74df2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x74df2d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x74df3f` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(ram, 0xc92514, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 361 | `0x74df3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x74df3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x74df43` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 364 | `0x74df43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x74df43` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 366 | `0x74df43` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x74df43` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x74df43` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x74df43` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x74df43` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x74df43` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x74df43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74df43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x74df4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x74df54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 376 | `0x74df54` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 377 | `0x74df54` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 378 | `0x74df54` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 379 | `0x74df54` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 380 | `0x74df54` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 381 | `0x74df54` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 382 | `0x74df54` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x74df55` | **LOAD** | `(unique, 0x10000237, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x74df55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x74df55` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000237, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 386 | `0x74df59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x74df5d` | **CBRANCH** | `` | `(ram, 0x74dfc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x74df65` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100001a3, 4), (register, 0...` | Direct function call |
| 389 | `0x74df65` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x74df65` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x74df65` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x74df65` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x74df65` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x74df65` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x74df65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x74df65` | **PTRSUB** | `(unique, 0x100001a3, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x74df6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 398 | `0x74df6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x74df71` | **CBRANCH** | `` | `(ram, 0x74df7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x74df74` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 401 | `0x74df74` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x74df74` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x74df74` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x74df74` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x74df74` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x74df74` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x74df74` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x74df7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 409 | `0x74df7c` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x74df7c` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x74df7c` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x74df7c` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x74df7c` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x74df7c` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x74df7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x74df7c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x74df8e` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(ram, 0xc92514, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 424 | `0x74df8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 425 | `0x74df8e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x74df92` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 427 | `0x74df92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x74df92` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 429 | `0x74df92` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x74df92` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x74df92` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x74df92` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x74df92` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x74df92` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x74df92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x74df92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4), (ram, 0xc924e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4), (ram, 0xc92510, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4), (ram, 0xc92514, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x74df9b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x74dfa0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x74dfa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 446 | `0x74dfa8` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x74dfa8` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x74dfa8` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x74dfa8` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x74dfa8` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x74dfa8` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x74dfa8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x74dfa8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x74dfad` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x74dfad` | **PTRADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000223, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x74dfb6` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x10000217, 4)` | Direct function call |
| 457 | `0x74dfb6` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x74dfb6` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x74dfb6` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x74dfb6` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x74dfb6` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x74dfb6` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x74dfb6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x74dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x74dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x74dfbe` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 467 | `0x74dfbe` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 468 | `0x74dfbe` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 469 | `0x74dfbe` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 470 | `0x74dfbe` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 471 | `0x74dfbe` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 472 | `0x74dfbe` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x74dfc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x74dfc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 475 | `0x74dfc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x74dfc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x74dfc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 478 | `0x74dfc6` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 479 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 480 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 481 | `0x74dfc6` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 482 | `0x74dfc6` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 483 | `0x74dfc6` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 484 | `0x74dfc6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 485 | `0x74dfc6` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 486 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 487 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 488 | `0x74dfc6` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 489 | `0x74dfc6` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 490 | `0x74dfc6` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 491 | `0x74dfc6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 492 | `0x74dfc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 493 | `0x74dfc6` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 494 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 495 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 496 | `0x74dfc6` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 497 | `0x74dfc6` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 498 | `0x74dfc6` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 499 | `0x74dfc6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 500 | `0x74dfc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 501 | `0x74dfc6` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 502 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 503 | `0x74dfc6` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 504 | `0x74dfc6` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 505 | `0x74dfc6` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 506 | `0x74dfc6` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 507 | `0x74dfc6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 508 | `0x74dfc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 509 | `0x74dfc7` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 510 | `0x74dfc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025b, 4), (register, 0x...` | Store value to memory address |
| 511 | `0x74dfc8` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x74dfc8` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x74dfc8` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x74dfc8` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x74dfc8` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x74dfc8` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x74dfc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74dfc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 519 | `0x74dfc8` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x74dfcc` | **BRANCH** | `` | `(ram, 0x74df9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x74dfce` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer addition |
| 522 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x74dfce` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x74dfce` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x74dfd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (register, 0x...` | Store value to memory address |
| 531 | `0x74dfd0` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x74dfd0` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x74dfd0` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x74dfd0` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x74dfd0` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x74dfd0` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x74dfd0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x74dfd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x74dfd0` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x74dfd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x74dfdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 542 | `0x74dfdb` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 543 | `0x74dfdb` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 544 | `0x74dfdb` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 545 | `0x74dfdb` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 546 | `0x74dfdb` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 547 | `0x74dfdb` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 548 | `0x74dfdb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x74dfe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92510, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 550 | `0x74dfe3` | **CBRANCH** | `` | `(ram, 0x74dffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x74dff3` | **CALL** | `` | `(ram, 0x808ab0, 8), (unique, 0x100001a7, 4), (ram, 0xc925...` | Direct function call |
| 552 | `0x74dff3` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x74dff3` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x74dff3` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x74dff3` | **INDIRECT** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x74dff3` | **INDIRECT** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x74dff3` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x74dff3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x74dff3` | **PTRSUB** | `(unique, 0x100001a7, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x74dffb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (ram, 0x8d62bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (ram, 0x8d62c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (ram, 0x8d62c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4), (ram, 0xc924e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4), (ram, 0xc92510, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (ram, 0xc92514, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x74dffb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x74e003` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 569 | `0x74e003` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 570 | `0x74e003` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 571 | `0x74e003` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 572 | `0x74e003` | **COPY** | `(ram, 0xc924e8, 4)` | `(ram, 0xc924e8, 4)` | Direct copy/assignment of a value |
| 573 | `0x74e003` | **COPY** | `(ram, 0xc92510, 4)` | `(ram, 0xc92510, 4)` | Direct copy/assignment of a value |
| 574 | `0x74e003` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 575 | `0x74e003` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |