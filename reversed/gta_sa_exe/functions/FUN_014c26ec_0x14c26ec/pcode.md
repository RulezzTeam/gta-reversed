# P-code Listing: `FUN_014c26ec`

> **Function:** `FUN_014c26ec` | **Entry:** `0x14c26ec` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c26fe` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0xc, 4), (unique, 0x10000087, 4)` | Integer addition |
| 1 | `0x14c26fe` | **CAST** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x14c26fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c2702` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x14c2702` | **CBRANCH** | `` | `(ram, 0x14c270c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14c2704` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x14c2706` | **CBRANCH** | `` | `(ram, 0x14c2884, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14c270c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000b7, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x14c270c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x14c270c` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14c2712` | **CBRANCH** | `` | `(ram, 0x14c2728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c2714` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x14c2717` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x14c271a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x14c271d` | **CBRANCH** | `` | `(ram, 0x14c2748, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x14c271d` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 16 | `0x14c271d` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c271f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x14c271f` | **CBRANCH** | `` | `(ram, 0x14c2721, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x14c271f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x14c271f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x14c271f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x14c271f` | **BRANCH** | `` | `(ram, 0x14c271f, 1)` | Unconditional jump to target address |
| 23 | `0x14c271f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c271f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c271f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c271f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x14c271f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14c271f` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x14c271f` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c2721` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x14c2721` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x6d00, 4), (const, 0x10002c58, 4)` | Integer addition |
| 32 | `0x14c2721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x14c2721` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x14c2721` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x14c2721` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14c272f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 37 | `0x14c272f` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x14c2732` | **CBRANCH** | `` | `(ram, 0x14c2740, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c2734` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (const, 0x3, 4)` | Bitwise AND |
| 40 | `0x14c2734` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14c2739` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x14c2739` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x6d00, 4), (const, 0x10002b70, 4)` | Integer addition |
| 43 | `0x14c2739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x14c2739` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x14c2739` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x14c2739` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x14c2740` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x14c2740` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x6d00, 4), (const, 0x10002c68, 4)` | Integer addition |
| 49 | `0x14c2740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x14c2740` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x14c2740` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x14c2740` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14c2748` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x14c2748` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x6d00, 4), (const, 0x10002bec, 4)` | Integer addition |
| 55 | `0x14c2748` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x14c2748` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x14c2748` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x14c2748` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14c2884` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 60 | `0x14c2884` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7100, 4), (unique, 0x1000008f, 4)` | Integer addition |
| 61 | `0x14c2884` | **CAST** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 62 | `0x14c2884` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x14c2888` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 64 | `0x14c2888` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000097, 4)` | Integer addition |
| 65 | `0x14c2888` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 66 | `0x14c2888` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14c288c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000009f, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x14c288c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x14c288c` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x14c2892` | **CBRANCH** | `` | `(ram, 0x14c28b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14c2894` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x14c2897` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x14c289a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x14c289d` | **CBRANCH** | `` | `(ram, 0x14c28ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x14c28a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x14c28a0` | **CBRANCH** | `` | `(ram, 0x14c28a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x14c28a0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x14c28a0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x14c28a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 80 | `0x14c28a0` | **BRANCH** | `` | `(ram, 0x14c28a0, 1)` | Unconditional jump to target address |
| 81 | `0x14c28a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c28a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c28a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c28a0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x14c28a0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x14c28a0` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x14c28a0` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x14c28a3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x14c28a3` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x6d00, 4), (const, 0x10002df0, 4)` | Integer addition |
| 90 | `0x14c28a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x14c28a3` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x14c28a3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 93 | `0x14c28a3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c28ae` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 95 | `0x14c28ae` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x6d00, 4), (const, 0x10002da0, 4)` | Integer addition |
| 96 | `0x14c28ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x14c28ae` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x14c28ae` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 99 | `0x14c28ae` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x14c28bf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 101 | `0x14c28c2` | **CBRANCH** | `` | `(ram, 0x14c28d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x14c28c4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 103 | `0x14c28c4` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x14c28c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x14c28c9` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x6d00, 4), (const, 0x10002cf8, 4)` | Integer addition |
| 106 | `0x14c28c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x14c28c9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x14c28c9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x14c28c9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x14c28d0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x14c28d0` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x6d00, 4), (const, 0x10002df0, 4)` | Integer addition |
| 112 | `0x14c28d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x14c28d0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x14c28d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 115 | `0x14c28d0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |