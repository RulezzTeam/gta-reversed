# P-code Listing: `FUN_0044dd10`

> **Function:** `FUN_0044dd10` | **Entry:** `0x44dd10` | **Total ops:** 76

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44dd26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x44dd2f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000088, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x44dd2f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x44dd2f` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x44dd32` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x44dd33` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x44dd3a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000008c, 4)` | Signed integer less-than (<) |
| 7 | `0x44dd3a` | **CBRANCH** | `` | `(ram, 0x44dd41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x44dd3a` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x44dd3c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x44dd41` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x44dd51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 12 | `0x44dd5a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000090, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x44dd5a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x44dd5a` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x44dd5d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x44dd5e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x44dd65` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000094, 4)` | Signed integer less-than (<) |
| 18 | `0x44dd65` | **CBRANCH** | `` | `(ram, 0x44dd6c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 19 | `0x44dd65` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x44dd67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x44dd6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x44dd7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 23 | `0x44dd85` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000098, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x44dd85` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x44dd85` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x44dd88` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x44dd89` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x44dd8e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000009c, 4)` | Signed integer less-than (<) |
| 29 | `0x44dd8e` | **CBRANCH** | `` | `(ram, 0x44dd95, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x44dd8e` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x44dd90` | **COPY** | `(register, 0xc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x44dd95` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x44dda5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 34 | `0x44ddae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 35 | `0x44ddae` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x44ddae` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x44ddb1` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x44ddb2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x44ddb7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x100000a4, 4)` | Signed integer less-than (<) |
| 40 | `0x44ddb7` | **CBRANCH** | `` | `(ram, 0x44ddbe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x44ddb7` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x44ddb9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x44ddc0` | **INT_SLESS** | `(unique, 0x10000076, 1)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | Signed integer less-than (<) |
| 44 | `0x44ddc0` | **CBRANCH** | `` | `(ram, 0x44dde4, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 45 | `0x44ddc0` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x44ddc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x44ddc0` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 48 | `0x44ddc0` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x44ddc6` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x44ddc6` | **CBRANCH** | `` | `(ram, 0x44dddf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x44ddc6` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 52 | `0x44ddc6` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x44ddc8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 54 | `0x44ddc8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 55 | `0x44ddcb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 56 | `0x44ddcb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x44ddcb` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 58 | `0x44ddcb` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 59 | `0x44ddcb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x44ddd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x44ddd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x44ddd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x44ddd2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000084, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x44ddd5` | **CBRANCH** | `` | `(ram, 0x44dded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x44ddd7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x44ddd8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x44dddd` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | Signed integer less-than-or-equal (<=) |
| 68 | `0x44dddd` | **CBRANCH** | `` | `(ram, 0x44ddd2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x44dddd` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x44dddd` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x44dddf` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x44dde7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x44ddea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x44ddf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x44ddf3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |