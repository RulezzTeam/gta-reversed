# P-code Listing: `FUN_005c6100`

> **Function:** `FUN_005c6100` | **Entry:** `0x5c6100` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c55d0` | `0x5c55d0` | — | [method.md](../FUN_005c55d0_0x5c55d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c5940` | `0x5c5940` | — | [method.md](../FUN_005c5940_0x5c5940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c6107` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5c610a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5c610a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5c610e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5c6110` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5c6114` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 7 | `0x5c6114` | **CBRANCH** | `` | `(ram, 0x5c613a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5c6116` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x5c6116` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c6120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 11 | `0x5c6120` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5c6120` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5c6120` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5c6125` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c55d0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 15 | `0x5c612a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5c612c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5c612c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5c6132` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5c6133` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5c6138` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x5c6138` | **CBRANCH** | `` | `(ram, 0x5c6120, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5c613a` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0xb1, 4)` | Integer addition |
| 23 | `0x5c613a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x5c613a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5c613a` | **CAST** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x5c613a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5c6140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5c6142` | **CBRANCH** | `` | `(ram, 0x5c6199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5c6144` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5c6144` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5c6144` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x5c614a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5c614c` | **CBRANCH** | `` | `(ram, 0x5c6199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5c614e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5c614e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 36 | `0x5c614e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5c6152` | **CBRANCH** | `` | `(ram, 0x5c6199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5c6154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5c6154` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5c6159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5c6159` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5c6161` | **COPY** | `(unique, 0x10000061, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5c6163` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 44 | `0x5c6163` | **CBRANCH** | `` | `(ram, 0x5c6179, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5c6165` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x5c6165` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5c6168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5c6168` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5c6168` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5c6168` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000061, 1), (unique, 0x1000005e, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5c6168` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5c616b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 53 | `0x5c616b` | **CBRANCH** | `` | `(ram, 0x5c6171, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c616d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5c616f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 56 | `0x5c616f` | **CBRANCH** | `` | `(ram, 0x5c6173, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5c6171` | **COPY** | `(unique, 0x1000005f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5c6173` | **MULTIEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000060, 1), (unique, 0x1000005f, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5c6173` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5c6176` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x5c6176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5c6177` | **CBRANCH** | `` | `(ram, 0x5c6168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5c6179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x5c6179` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000061, 1), (unique, 0x1000005e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x5c617b` | **CBRANCH** | `` | `(ram, 0x5c619b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5c617f` | **CBRANCH** | `` | `(ram, 0x5c619b, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5c6181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x5c6183` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x5c6183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4b, 4)` | Store value to memory address |
| 70 | `0x5c6183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5c618a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x5c6191` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x5c6191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5c6191` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x5c6191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5c6197` | **BRANCH** | `` | `(ram, 0x5c619b, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x5c619b` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (const, 0xb1, 4)` | Integer addition |
| 78 | `0x5c619b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x5c619b` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x5c619b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5c61a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5c61a6` | **CBRANCH** | `` | `(ram, 0x5c61b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5c61b0` | **CALL** | `` | `(ram, 0x5c5940, 8)` | Direct function call |
| 84 | `0x5c61b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 85 | `0x5c61b5` | **LOAD** | `(unique, 0x1000009f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x5c61b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5c61b5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 88 | `0x5c61bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5c61bf` | **CBRANCH** | `` | `(ram, 0x5c61cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5c61c7` | **CALL** | `` | `(ram, 0x5c5940, 8)` | Direct function call |
| 91 | `0x5c61c7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 92 | `0x5c61db` | **CALL** | `` | `(ram, 0x5c5940, 8)` | Direct function call |
| 93 | `0x5c61db` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |