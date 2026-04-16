# P-code Listing: `FUN_005922c0`

> **Function:** `FUN_005922c0` | **Entry:** `0x5922c0` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040a4a3` | `0x40a4a3` | — | [method.md](../FUN_0040a4a3_0x40a4a3/method.md) | No |
| `FUN_005922c0` | `0x5922c0` | — | [method.md](../FUN_005922c0_0x5922c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5922d2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x5922d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5922d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x5922db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x5922db` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5922dd` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5922dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5922dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5922e0` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 9 | `0x5922e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5922e0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5922e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5922e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5922e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x100000e4, 4)` | Signed integer less-than (<) |
| 14 | `0x5922e9` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5922e9` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5922eb` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x5922eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5922eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5922eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5922f1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x100000ec, 4)` | Signed integer less-than (<) |
| 21 | `0x5922f1` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5922f1` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5922f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x5922f5` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5922f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x5922f9` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x592302` | **CALL** | `` | `(ram, 0x40a4a3, 8)` | Direct function call |
| 28 | `0x592302` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 29 | `0x59234c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 30 | `0x59234c` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x59234e` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x59234e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x59234e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x592351` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x592351` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x592351` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x592351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x592357` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (unique, 0x100000f8, 4)` | Signed integer less-than (<) |
| 39 | `0x592357` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 40 | `0x592357` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x592359` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 42 | `0x592359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x592359` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x592359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x592363` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000100, 4)` | Signed integer less-than (<) |
| 46 | `0x592363` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 47 | `0x592363` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x592365` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x592367` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x592369` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 51 | `0x59236b` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x59236f` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x592372` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 54 | `0x592375` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x68, 4)` | Integer addition |
| 55 | `0x592375` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 56 | `0x592375` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 57 | `0x592375` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x59237a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x59237d` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x59237f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 61 | `0x592381` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x592381` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x592381` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 64 | `0x592381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 65 | `0x592381` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x592385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x592387` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x592387` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x592387` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 70 | `0x592387` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x59238b` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x59238d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x592397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x592399` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 75 | `0x592399` | **CBRANCH** | `` | `(ram, 0x59239d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x59239b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x5923b2` | **CALL** | `` | `(ram, 0x5922c0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 78 | `0x5923ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 79 | `0x5923ba` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5923bc` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5923bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5923bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5923bf` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 84 | `0x5923bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5923bf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5923bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5923c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5923c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x10000118, 4)` | Signed integer less-than (<) |
| 89 | `0x5923c8` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5923c8` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5923ca` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 92 | `0x5923ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5923ca` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x5923ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5923d0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x10000120, 4)` | Signed integer less-than (<) |
| 96 | `0x5923d0` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5923d0` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5923d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x5923d4` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5923d6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 101 | `0x5923d8` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5923e0` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x5923e3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 104 | `0x5923e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 105 | `0x5923e5` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x5923e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 107 | `0x5923e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5923ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x5923ed` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5923ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x5923f2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x5923f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 113 | `0x5923f7` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x5923f7` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x1c, 4), (unique, 0x7700, 4)` | Integer addition |
| 115 | `0x5923f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 116 | `0x5923f7` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5923fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x5923fd` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 119 | `0x5923fd` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x1c, 4), (unique, 0x7700, 4)` | Integer addition |
| 120 | `0x5923fd` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x592401` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x592403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 123 | `0x59240d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x59240f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 125 | `0x59240f` | **CBRANCH** | `` | `(ram, 0x592413, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x592411` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x592428` | **CALL** | `` | `(ram, 0x5922c0, 8), (unique, 0x6600, 4), (register, 0x18,...` | Direct function call |
| | | | | | |
| 128 | `0x59242f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 129 | `0x59242f` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x592431` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x592431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x592431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x592434` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 134 | `0x592434` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x592434` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x592434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x59243a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000138, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 138 | `0x59243a` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 139 | `0x59243a` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x592440` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 141 | `0x592440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x592440` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x592440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x592444` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 145 | `0x592449` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000140, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x592449` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 147 | `0x592449` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x59244b` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 149 | `0x59244d` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x59244f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 151 | `0x592451` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x592455` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x592458` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 154 | `0x59245b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x68, 4)` | Integer addition |
| 155 | `0x59245b` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 156 | `0x59245b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 157 | `0x59245b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x592460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x592463` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x592465` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 161 | `0x592467` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 162 | `0x592467` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 163 | `0x592467` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 164 | `0x592467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 165 | `0x592467` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x59246b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x59246d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 168 | `0x59246d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x59246d` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 170 | `0x59246d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x592471` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x592473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 173 | `0x59247d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x59247f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 175 | `0x59247f` | **CBRANCH** | `` | `(ram, 0x592483, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x592481` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 177 | `0x592487` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 178 | `0x592488` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 179 | `0x592489` | **BRANCH** | `` | `(ram, 0x5922d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 184 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 186 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 187 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |