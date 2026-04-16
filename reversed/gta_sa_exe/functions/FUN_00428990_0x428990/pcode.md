# P-code Listing: `FUN_00428990`

> **Function:** `FUN_00428990` | **Entry:** `0x428990` | **Total ops:** 180

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `thunk_FUN_01569a30` | `0x41c760` | — | [method.md](../thunk_FUN_01569a30_0x41c760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42899f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x4289a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x4289ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x4289b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x4289b5` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x4289b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4289b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4289b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4289bb` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x4289bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4289be` | **CBRANCH** | `` | `(ram, 0x428a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4289c0` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x4289c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4289c3` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x4289c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4289c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4289cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x4289d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 18 | `0x4289d3` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x4289d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4289d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4289d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4289d3` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4289d3` | **MULTIEQUAL** | `(unique, 0x100002ad, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4289d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4289d6` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x4289da` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x4289da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4289da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4289dd` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x4289e1` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000004a, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x4289e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x4289e5` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x4289e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ad, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4289eb` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x4289ef` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000007e, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x4289f1` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x4289ff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000066, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x428a02` | **CBRANCH** | `` | `(ram, 0x428a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x428a04` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 40 | `0x428a04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x428a04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Integer inequality comparison (!=) |
| 42 | `0x428a04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x428a0e` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 44 | `0x428a10` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xd, 1)` | Bitwise AND |
| | | | | | |
| 45 | `0x428a13` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer addition |
| | | | | | |
| 46 | `0x428a17` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 47 | `0x428a17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 48 | `0x428a17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x428a1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x428a20` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x428a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x428a25` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 53 | `0x428a28` | **BRANCH** | `` | `(ram, 0x4289d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x428a2a` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 55 | `0x428a2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x428a2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| 57 | `0x428a2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x428a31` | **CBRANCH** | `` | `(ram, 0x428abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x428a37` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 60 | `0x428a37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x428a37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x428a3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x428a3f` | **CBRANCH** | `` | `(ram, 0x428a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x428a4a` | **CALL** | `(unique, 0x1000030a, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 65 | `0x428a4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x428a4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x428a51` | **CBRANCH** | `` | `(ram, 0x428a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x428a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x428a57` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x428a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x428a57` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x428a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x428a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x451, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x428a5f` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x428a65` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 76 | `0x428a65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x428a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x428a68` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x428a68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x428a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x428a6d` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x428a71` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x428a73` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x428a75` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x38d1b717, 4), (unique, 0x100000d9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x428a84` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x428a8e` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x428a96` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x428a9a` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000105, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x428a9c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x39d1b717, 4), (unique, 0x1000010d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x428aa7` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x428aad` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 92 | `0x428aad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x428aad` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x428aad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x428aad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x428ab4` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x428ac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 98 | `0x428aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x428acc` | **CBRANCH** | `` | `(ram, 0x428b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x428ad1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 101 | `0x428ad6` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 102 | `0x428ad6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x428ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x428ad9` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 105 | `0x428ad9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x428ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x428adc` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 108 | `0x428adc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x428adf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x428ae6` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x428aea` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x428aec` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x428af0` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x428af2` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x428af4` | **FLOAT_SQRT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000165, 4)` | Floating-point square root |
| | | | | | |
| 116 | `0x428afc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000016d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 117 | `0x428b07` | **CBRANCH** | `` | `(ram, 0x428b32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x428b24` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 119 | `0x428b29` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 120 | `0x428b29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 121 | `0x428b29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x428b30` | **BRANCH** | `` | `(ram, 0x428b39, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x428b32` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 124 | `0x428b32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 125 | `0x428b32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x428b3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 127 | `0x428b44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x428b46` | **CBRANCH** | `` | `(ram, 0x428ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x428b4b` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 130 | `0x428b55` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| | | | | | |
| 131 | `0x428b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x428b5c` | **CBRANCH** | `` | `(ram, 0x428ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x428b61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 134 | `0x428b66` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 135 | `0x428b66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x428b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x428b69` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 138 | `0x428b69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x428b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x428b6c` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 141 | `0x428b6c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x428b6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x428b76` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x428b7a` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x428b7c` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000249, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x428b80` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x428b82` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000241, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x428b84` | **FLOAT_SQRT** | `(unique, 0x10000221, 4)` | `(unique, 0x10000219, 4)` | Floating-point square root |
| | | | | | |
| 149 | `0x428b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000221, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x428b97` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x428b99` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 152 | `0x428b99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x428b99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x428ba2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x9c5, 2)` | Unsigned integer less-than (<) |
| 155 | `0x428ba2` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x428ba4` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 157 | `0x428ba4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x428ba4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 159 | `0x428ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 160 | `0x428ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x428bab` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x428bb1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000066, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 163 | `0x428bbc` | **CBRANCH** | `` | `(ram, 0x428bd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x428bbf` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 165 | `0x428bc7` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 166 | `0x428bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x428bc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x428bcd` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 169 | `0x428bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x428bcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 173 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 174 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 175 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 177 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 178 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x428bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_LESS** | Unsigned integer less-than (<) |