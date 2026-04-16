# P-code Listing: `FUN_007d2630`

> **Function:** `FUN_007d2630` | **Entry:** `0x7d2630` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2636` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d2638` | **CBRANCH** | `` | `(ram, 0x7d26cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2642` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d2644` | **CBRANCH** | `` | `(ram, 0x7d26cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d2654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d2656` | **CBRANCH** | `` | `(ram, 0x7d269b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d2661` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 7 | `0x7d2668` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 8 | `0x7d266d` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 9 | `0x7d266d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x7d266d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d2672` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 12 | `0x7d2672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x7d2672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d2678` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x7d2678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7d2678` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d2680` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7d2680` | **COPY** | `(unique, 0x1000007b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 19 | `0x7d2680` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7d2683` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7d2683` | **CBRANCH** | `` | `(ram, 0x7d2685, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7d2683` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x7d2683` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x7d2683` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 25 | `0x7d2683` | **BRANCH** | `` | `(ram, 0x7d2683, 1)` | Unconditional jump to target address |
| 26 | `0x7d2683` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d2683` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7d2683` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7d2683` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7d2683` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7d2683` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 32 | `0x7d2683` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7d2687` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Bitwise AND |
| 34 | `0x7d2687` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 35 | `0x7d2687` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7d268a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x7d268a` | **CBRANCH** | `` | `(ram, 0x7d268c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d268a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 39 | `0x7d268a` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x7d268a` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x7d268a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 42 | `0x7d268a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4), (unique, 0x12...` | Store value to memory address |
| 43 | `0x7d268a` | **BRANCH** | `` | `(ram, 0x7d268a, 1)` | Unconditional jump to target address |
| 44 | `0x7d268a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7d268a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7d268a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7d268a` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 48 | `0x7d268a` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 49 | `0x7d268a` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 50 | `0x7d268a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| 51 | `0x7d268a` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 52 | `0x7d268a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| 53 | `0x7d268a` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x7d268a` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7d268c` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 56 | `0x7d268c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x7d268c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7d2692` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 59 | `0x7d2695` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 60 | `0x7d2695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 61 | `0x7d2695` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7d269f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7d26a1` | **CBRANCH** | `` | `(ram, 0x7d26c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7d26a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7d26a5` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 66 | `0x7d26a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d26a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x7d26aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x7d26ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7d26ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7d26af` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x7d26af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x7d26af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7d26b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 75 | `0x7d26b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7d26b2` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d26b6` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 78 | `0x7d26b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 79 | `0x7d26b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7d26ba` | **CBRANCH** | `` | `(ram, 0x7d26c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7d26bc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7d26c1` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x7d26c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7d26c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7d26c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d26c4` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 87 | `0x7d26c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 2)` | Store value to memory address |
| 88 | `0x7d26c4` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7d26c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d26c8` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x7d26cb` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x7d26cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x7d26cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7d26d1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |