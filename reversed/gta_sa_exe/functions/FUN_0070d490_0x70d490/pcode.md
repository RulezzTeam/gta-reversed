# P-code Listing: `FUN_0070d490`

> **Function:** `FUN_0070d490` | **Entry:** `0x70d490` | **Total ops:** 375

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d497` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40133333, 4), (stack, 0xc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x70d4a4` | **CBRANCH** | `` | `(ram, 0x70d4fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70d4aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x70d4b5` | **CBRANCH** | `` | `(ram, 0x70d81f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x70d4cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70d4cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x70d4d0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x70d4d5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x70d4da` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x70d4dd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x70d4e2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x70d4e5` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x70d4ea` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x70d4ed` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x70d4f0` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000267, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x70d4f0` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x70d4f3` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000026b, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 49 | `0x70d4f3` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x70d4f6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000026f, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 51 | `0x70d4f6` | **CAST** | `(unique, 0x1000026f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x70d4f9` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x70d4f9` | **INT_RIGHT** | `(unique, 0x10000227, 4)` | `(unique, 0x10000273, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x70d4f9` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x70d4fc` | **BRANCH** | `` | `(ram, 0x70d50e, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x70d4fe` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x70d502` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x70d506` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x70d50e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| 60 | `0x70d50e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x70d50e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x70d50e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x70d50e` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (stack, 0x24, 2)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (ram, 0xc4b8e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (ram, 0xc4b8e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4), (ram, 0xc4b8e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (ram, 0xc4b8ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4), (ram, 0xc4b8f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4), (ram, 0xc4b8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4), (ram, 0xc4b8f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (ram, 0xc4b8fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (ram, 0xc4b900, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4), (ram, 0xc4b904, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (ram, 0xc4b908, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4), (ram, 0xc4b90c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4), (ram, 0xc4b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4), (ram, 0xc4b914, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (ram, 0xc4b918, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (ram, 0xc4b91c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4), (ram, 0xc4b920, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (ram, 0xc4b924, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4), (ram, 0xc4b928, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4), (ram, 0xc4b92c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4), (ram, 0xc4b930, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4), (ram, 0xc4b934, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4), (ram, 0xc4b938, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4), (ram, 0xc4b93c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4), (ram, 0xc4b940, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4), (ram, 0xc4b944, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4), (ram, 0xc4b948, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4), (ram, 0xc4b94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x70d50e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x70d512` | **CALLOTHER** | `(unique, 0x10000277, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 98 | `0x70d512` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000277, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x70d514` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 100 | `0x70d518` | **CALLOTHER** | `(unique, 0x10000281, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 101 | `0x70d518` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000281, 10)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x70d51c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 103 | `0x70d51e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x70d520` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 105 | `0x70d524` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 106 | `0x70d524` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x70d528` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 108 | `0x70d528` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 109 | `0x70d52c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 110 | `0x70d532` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x70d534` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 112 | `0x70d538` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 113 | `0x70d538` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x70d53c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 115 | `0x70d53c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 116 | `0x70d540` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 117 | `0x70d546` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 118 | `0x70d548` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 119 | `0x70d54c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 120 | `0x70d54c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x70d550` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 122 | `0x70d550` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 123 | `0x70d554` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 124 | `0x70d558` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x70d55a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 126 | `0x70d55e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x70d560` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 128 | `0x70d560` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 129 | `0x70d564` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 130 | `0x70d56c` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x70d570` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x70d57c` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x70d580` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x70d588` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 135 | `0x70d588` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x70d58c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 137 | `0x70d58c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 138 | `0x70d590` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 139 | `0x70d598` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x70d59c` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x70d5a8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 142 | `0x70d5b3` | **CBRANCH** | `` | `(ram, 0x70d5ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x70d5b9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 144 | `0x70d5c4` | **CBRANCH** | `` | `(ram, 0x70d5ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x70d5ca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 146 | `0x70d5d5` | **CBRANCH** | `` | `(ram, 0x70d5ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x70d5db` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 148 | `0x70d5e6` | **CBRANCH** | `` | `(ram, 0x70d81f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x70d5f0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000052, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x70d5fb` | **CBRANCH** | `` | `(ram, 0x70d634, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x70d601` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000066, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 152 | `0x70d60c` | **CBRANCH** | `` | `(ram, 0x70d634, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x70d612` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 154 | `0x70d61d` | **CBRANCH** | `` | `(ram, 0x70d634, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x70d623` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000007a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 156 | `0x70d62e` | **CBRANCH** | `` | `(ram, 0x70d81f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x70d634` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 158 | `0x70d648` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x70d64b` | **CBRANCH** | `` | `(ram, 0x70d67e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x70d657` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 161 | `0x70d65a` | **CBRANCH** | `` | `(ram, 0x70d67e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x70d666` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 163 | `0x70d669` | **CBRANCH** | `` | `(ram, 0x70d67e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x70d675` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x70d678` | **CBRANCH** | `` | `(ram, 0x70d81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x70d67e` | **INT2FLOAT** | `(unique, 0x100001d6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 167 | `0x70d692` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (unique, 0x100001d6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x70d695` | **CBRANCH** | `` | `(ram, 0x70d6c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x70d6a1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000066, 4), (unique, 0x100001d6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 170 | `0x70d6a4` | **CBRANCH** | `` | `(ram, 0x70d6c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x70d6b0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001d6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 172 | `0x70d6b3` | **CBRANCH** | `` | `(ram, 0x70d6c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x70d6bf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007a, 4), (unique, 0x100001d6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 174 | `0x70d6c2` | **CBRANCH** | `` | `(ram, 0x70d81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x70d715` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Integer addition |
| 176 | `0x70d715` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x70d715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x70d718` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 179 | `0x70d71b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x70d71e` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 181 | `0x70d71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x70d71e` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 183 | `0x70d71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x70d725` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x70d728` | **FLOAT_SUB** | `(unique, 0x1000020f, 4)` | `(stack, 0xc, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x70d72e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x70d731` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000020f, 4), (unique, 0x100001df, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x70d733` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 189 | `0x70d736` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x70d742` | **FLOAT_SUB** | `(unique, 0x100001ff, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x70d748` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000293, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 192 | `0x70d748` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x70d74b` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001ff, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x70d74f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0x70d752` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000297, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 196 | `0x70d752` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x70d755` | **FLOAT_DIV** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001f7, 4)` | Floating-point division |
| | | | | | |
| 198 | `0x70d757` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x70d763` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 200 | `0x70d763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x70d763` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001eb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 202 | `0x70d763` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x70d76a` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x70d76f` | **COPY** | `(ram, 0xc4b908, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x70d774` | **COPY** | `(ram, 0xc4b924, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x70d77f` | **COPY** | `(ram, 0xc4b940, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x70d78a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x70d793` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 209 | `0x70d7a5` | **COPY** | `(ram, 0xc4b8f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x70d7af` | **COPY** | `(ram, 0xc4b8f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x70d7b9` | **COPY** | `(ram, 0xc4b910, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x70d7c3` | **COPY** | `(ram, 0xc4b914, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x70d7cd` | **COPY** | `(ram, 0xc4b92c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x70d7d7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000022b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 215 | `0x70d7d7` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100001b1, 2)` | Zero-extend integer to a larger bit-width |
| 216 | `0x70d7d7` | **PIECE** | `(unique, 0x100001b1, 2)` | `(stack, 0x30, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 217 | `0x70d7d7` | **INT_RIGHT** | `(unique, 0x1000022b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 218 | `0x70d7d9` | **COPY** | `(ram, 0xc4b930, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x70d7e3` | **COPY** | `(ram, 0xc4b948, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x70d7ed` | **COPY** | `(ram, 0xc4b94c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x70d7f7` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 222 | `0x70d7fa` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 223 | `0x70d7fc` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 224 | `0x70d801` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 225 | `0x70d817` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x10000223,...` | Direct function call |
| 226 | `0x70d817` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70d817` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70d817` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70d817` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8e0, 4)` | `(unique, 0x1000022f, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8e4, 4)` | `(unique, 0x10000233, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8e8, 4)` | `(unique, 0x100001ef, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8f0, 4)` | `(register, 0x0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b8fc, 4)` | `(unique, 0x10000237, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b900, 4)` | `(unique, 0x1000023b, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b904, 4)` | `(unique, 0x1000023f, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b90c, 4)` | `(unique, 0x10000243, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b918, 4)` | `(unique, 0x10000247, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b91c, 4)` | `(unique, 0x1000024b, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b920, 4)` | `(unique, 0x1000024f, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b928, 4)` | `(unique, 0x10000253, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b934, 4)` | `(unique, 0x10000257, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b938, 4)` | `(unique, 0x1000025b, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b93c, 4)` | `(unique, 0x1000025f, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b944, 4)` | `(unique, 0x10000263, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70d817` | **INDIRECT** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70d817` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70d817` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xc4b8e0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x70d817` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 261 | `0x70d817` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| 262 | `0x70d817` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 263 | `0x70d817` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| 264 | `0x70d817` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 265 | `0x70d817` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x70d817` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 267 | `0x70d817` | **COPY** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 268 | `0x70d817` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 269 | `0x70d817` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x70d817` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 271 | `0x70d817` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000007a, 4)` | Direct copy/assignment of a value |
| 272 | `0x70d817` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 273 | `0x70d817` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (ram, 0xc4b8e0, 4), (ram, 0xc4b8e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (ram, 0xc4b8e4, 4), (ram, 0xc4b8e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4), (ram, 0xc4b8e8, 4), (ram, 0xc4b8e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (ram, 0xc4b8ec, 4), (ram, 0xc4b8ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4), (ram, 0xc4b8f0, 4), (ram, 0xc4b8f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4), (ram, 0xc4b8f4, 4), (ram, 0xc4b8f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4), (ram, 0xc4b8f8, 4), (ram, 0xc4b8f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (ram, 0xc4b8fc, 4), (ram, 0xc4b8fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (ram, 0xc4b900, 4), (ram, 0xc4b900, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4), (ram, 0xc4b904, 4), (ram, 0xc4b904, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (ram, 0xc4b908, 4), (ram, 0xc4b908, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4), (ram, 0xc4b90c, 4), (ram, 0xc4b90c, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4), (ram, 0xc4b910, 4), (ram, 0xc4b910, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4), (ram, 0xc4b914, 4), (ram, 0xc4b914, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (ram, 0xc4b918, 4), (ram, 0xc4b918, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (ram, 0xc4b91c, 4), (ram, 0xc4b91c, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4), (ram, 0xc4b920, 4), (ram, 0xc4b920, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (ram, 0xc4b924, 4), (ram, 0xc4b924, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4), (ram, 0xc4b928, 4), (ram, 0xc4b928, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4), (ram, 0xc4b92c, 4), (ram, 0xc4b92c, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4), (ram, 0xc4b930, 4), (ram, 0xc4b930, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4), (ram, 0xc4b934, 4), (ram, 0xc4b934, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4), (ram, 0xc4b938, 4), (ram, 0xc4b938, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4), (ram, 0xc4b93c, 4), (ram, 0xc4b93c, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4), (ram, 0xc4b940, 4), (ram, 0xc4b940, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4), (ram, 0xc4b944, 4), (ram, 0xc4b944, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4), (ram, 0xc4b948, 4), (ram, 0xc4b948, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4), (ram, 0xc4b94c, 4), (ram, 0xc4b94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x70d81f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x70d824` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 308 | `0x70d824` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 309 | `0x70d824` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 310 | `0x70d824` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 311 | `0x70d824` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 312 | `0x70d824` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 313 | `0x70d824` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 314 | `0x70d824` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 315 | `0x70d824` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 316 | `0x70d824` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 317 | `0x70d824` | **COPY** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4)` | Direct copy/assignment of a value |
| 318 | `0x70d824` | **COPY** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4)` | Direct copy/assignment of a value |
| 319 | `0x70d824` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 320 | `0x70d824` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 321 | `0x70d824` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 322 | `0x70d824` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 323 | `0x70d824` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 324 | `0x70d824` | **COPY** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4)` | Direct copy/assignment of a value |
| 325 | `0x70d824` | **COPY** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4)` | Direct copy/assignment of a value |
| 326 | `0x70d824` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 327 | `0x70d824` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 328 | `0x70d824` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 329 | `0x70d824` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 330 | `0x70d824` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 331 | `0x70d824` | **COPY** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4)` | Direct copy/assignment of a value |
| 332 | `0x70d824` | **COPY** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4)` | Direct copy/assignment of a value |
| 333 | `0x70d824` | **COPY** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4)` | Direct copy/assignment of a value |
| 334 | `0x70d824` | **COPY** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4)` | Direct copy/assignment of a value |
| 335 | `0x70d824` | **COPY** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4)` | Direct copy/assignment of a value |
| 336 | `0x70d824` | **COPY** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4)` | Direct copy/assignment of a value |
| 337 | `0x70d824` | **COPY** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4)` | Direct copy/assignment of a value |
| 338 | `0x70d824` | **COPY** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4)` | Direct copy/assignment of a value |
| 339 | `0x70d824` | **COPY** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4)` | Direct copy/assignment of a value |
| 340 | `0x70d824` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 341 | `0x70d824` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 342 | `0x70d824` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 343 | `0x70d824` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 344 | `0x70d824` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 345 | `0x70d824` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 346 | `0x70d824` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 347 | `0x70d824` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 348 | `0x70d824` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 349 | `0x70d824` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 350 | `0x70d824` | **COPY** | `(ram, 0xc4b8f4, 4)` | `(ram, 0xc4b8f4, 4)` | Direct copy/assignment of a value |
| 351 | `0x70d824` | **COPY** | `(ram, 0xc4b8f8, 4)` | `(ram, 0xc4b8f8, 4)` | Direct copy/assignment of a value |
| 352 | `0x70d824` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 353 | `0x70d824` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 354 | `0x70d824` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 355 | `0x70d824` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 356 | `0x70d824` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 357 | `0x70d824` | **COPY** | `(ram, 0xc4b910, 4)` | `(ram, 0xc4b910, 4)` | Direct copy/assignment of a value |
| 358 | `0x70d824` | **COPY** | `(ram, 0xc4b914, 4)` | `(ram, 0xc4b914, 4)` | Direct copy/assignment of a value |
| 359 | `0x70d824` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 360 | `0x70d824` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 361 | `0x70d824` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 362 | `0x70d824` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 363 | `0x70d824` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 364 | `0x70d824` | **COPY** | `(ram, 0xc4b92c, 4)` | `(ram, 0xc4b92c, 4)` | Direct copy/assignment of a value |
| 365 | `0x70d824` | **COPY** | `(ram, 0xc4b930, 4)` | `(ram, 0xc4b930, 4)` | Direct copy/assignment of a value |
| 366 | `0x70d824` | **COPY** | `(ram, 0xc4b934, 4)` | `(ram, 0xc4b934, 4)` | Direct copy/assignment of a value |
| 367 | `0x70d824` | **COPY** | `(ram, 0xc4b938, 4)` | `(ram, 0xc4b938, 4)` | Direct copy/assignment of a value |
| 368 | `0x70d824` | **COPY** | `(ram, 0xc4b93c, 4)` | `(ram, 0xc4b93c, 4)` | Direct copy/assignment of a value |
| 369 | `0x70d824` | **COPY** | `(ram, 0xc4b940, 4)` | `(ram, 0xc4b940, 4)` | Direct copy/assignment of a value |
| 370 | `0x70d824` | **COPY** | `(ram, 0xc4b944, 4)` | `(ram, 0xc4b944, 4)` | Direct copy/assignment of a value |
| 371 | `0x70d824` | **COPY** | `(ram, 0xc4b948, 4)` | `(ram, 0xc4b948, 4)` | Direct copy/assignment of a value |
| 372 | `0x70d824` | **COPY** | `(ram, 0xc4b94c, 4)` | `(ram, 0xc4b94c, 4)` | Direct copy/assignment of a value |
| 373 | `0x70d824` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 374 | `0x70d824` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |