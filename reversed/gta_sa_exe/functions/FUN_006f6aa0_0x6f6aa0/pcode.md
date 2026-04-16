# P-code Listing: `FUN_006f6aa0`

> **Function:** `FUN_006f6aa0` | **Entry:** `0x6f6aa0` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6aa0` | **COPY** | `(unique, 0x1000008e, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f6aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6f6aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f6aad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6f6ab3` | **CBRANCH** | `` | `(ram, 0x6f6b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6f6abd` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x6f6ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6f6ac4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6f6ac4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6f6ac4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6f6ac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6f6ac7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x6f6ac7` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 13 | `0x6f6ac7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x6f6ac7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f6acb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 16 | `0x6f6acc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x6f6ad1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x6f6ad7` | **CBRANCH** | `` | `(ram, 0x6f6b49, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6f6ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6f6adb` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 21 | `0x6f6adb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6f6adb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6f6add` | **CBRANCH** | `` | `(ram, 0x6f6b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6f6adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6f6adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 26 | `0x6f6adf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x6f6ae6` | **CBRANCH** | `` | `(ram, 0x6f6b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6f6ae8` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6f6aec` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6f6af0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6f6af0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6f6af0` | **MULTIEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000078, 1), (unique, 0x10000075, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x6f6af4` | **CALL** | `(unique, 0x100000a6, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 34 | `0x6f6af4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f6af4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6f6afc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6f6afe` | **CBRANCH** | `` | `(ram, 0x6f6b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6f6b00` | **COPY** | `(unique, 0x10000076, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6f6b02` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6f6b02` | **MULTIEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000076, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6f6b02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f6b02` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6f6b08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6f6b0a` | **CBRANCH** | `` | `(ram, 0x6f6af0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6f6b0a` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6f6b10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6f6b10` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6f6b10` | **MULTIEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000075, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6f6b14` | **CALL** | `(unique, 0x100000ae, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 50 | `0x6f6b14` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f6b14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6f6b1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x6f6b1e` | **CBRANCH** | `` | `(ram, 0x6f6b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6f6b20` | **COPY** | `(unique, 0x10000073, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6f6b22` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6f6b22` | **MULTIEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000073, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6f6b22` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6f6b22` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6f6b28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x6f6b2a` | **CBRANCH** | `` | `(ram, 0x6f6b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6f6b2a` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6f6b2e` | **CBRANCH** | `` | `(ram, 0x6f6b41, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6f6b2e` | **BOOL_NEGATE** | `(unique, 0x10000079, 1)` | `(unique, 0x10000072, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 64 | `0x6f6b31` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x1c, 4)` | Direct function call |
| 65 | `0x6f6b31` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x6f6b36` | **LOAD** | `(unique, 0x100000b6, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 67 | `0x6f6b36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6f6b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 69 | `0x6f6b3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x6f6b3f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6f6b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6f6b49` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6f6b4b` | **CBRANCH** | `` | `(ram, 0x6f6ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6f6b54` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x6f6b58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x6f6b58` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |