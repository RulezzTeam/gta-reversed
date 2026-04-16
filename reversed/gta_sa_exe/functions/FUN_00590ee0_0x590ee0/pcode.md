# P-code Listing: `FUN_00590ee0`

> **Function:** `FUN_00590ee0` | **Entry:** `0x590ee0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004a9010` | `0x4a9010` | — | [method.md](../FUN_004a9010_0x4a9010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590eed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1 | `0x590eed` | **CBRANCH** | `` | `(ram, 0x590f16, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x590eef` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x590eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x590eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x590ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x590ef4` | **CBRANCH** | `` | `(ram, 0x590fc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x590f00` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 8 | `0x590f00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x590f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| 10 | `0x590f00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x590f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x590f04` | **CBRANCH** | `` | `(ram, 0x590fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x590f0a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x590f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x590f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x590f0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x590f0f` | **CBRANCH** | `` | `(ram, 0x590f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x590f13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x590f13` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x590f1a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x590f1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x590f20` | **CBRANCH** | `` | `(ram, 0x590f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x590f27` | **CALL** | `` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| | | | | | |
| 24 | `0x590f30` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 25 | `0x590f4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 26 | `0x590f5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9010, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 27 | `0x590f61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x590f64` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x590f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x590f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x590f69` | **INT_NOTEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x590f6f` | **CBRANCH** | `` | `(ram, 0x590f87, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 33 | `0x590f6f` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x590f7c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000073, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x590f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x590f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x590f87` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 38 | `0x590fa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 39 | `0x590faa` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x590faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x590faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x590fad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x590faf` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x590fb1` | **CBRANCH** | `` | `(ram, 0x590fc9, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 45 | `0x590fb1` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x590fb1` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x590fb3` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000062, 4), (const, 0xe, 4)` | Integer addition |
| 48 | `0x590fb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x590fb3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Unsigned integer less-than-or-equal (<=) |
| 50 | `0x590fb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x590fb6` | **CBRANCH** | `` | `(ram, 0x590fc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x590fb8` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000062, 4), (const, 0xf, 4)` | Integer addition |
| 53 | `0x590fb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x590fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x590fbb` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x590fbb` | **CBRANCH** | `` | `(ram, 0x590fc2, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x590fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000066, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x590fbf` | **CBRANCH** | `` | `(ram, 0x590fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x590fc1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000066, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x590fc2` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000062, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x590fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x590fc2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000066, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x590fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x590fcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x590fcb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 66 | `0x590fcb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x590fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x590fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x590fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |