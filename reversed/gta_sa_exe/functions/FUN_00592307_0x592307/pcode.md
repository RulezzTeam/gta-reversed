# P-code Listing: `FUN_00592307`

> **Function:** `FUN_00592307` | **Entry:** `0x592307` | **Total ops:** 201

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5922db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 1 | `0x5922db` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5922dd` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x5922dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5922dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5922e0` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 6 | `0x5922e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5922e0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5922e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5922e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5922e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 11 | `0x5922e9` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5922e9` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5922eb` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 14 | `0x5922eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5922eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5922eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5922f1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x1000017c, 4)` | Signed integer less-than (<) |
| 18 | `0x5922f1` | **CBRANCH** | `` | `(ram, 0x592349, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5922f1` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5922f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x5922f5` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5922f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x5922f9` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x592302` | **CALL** | `` | `(ram, 0x40a4a3, 8)` | Direct function call |
| 25 | `0x592302` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 26 | `0x592307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x59230a` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x59230e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x592311` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 30 | `0x592313` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0xffffff88, 4)` | Integer addition |
| 31 | `0x592313` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x592313` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 33 | `0x592313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 34 | `0x592313` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x592317` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x592319` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0xffffff88, 4)` | Integer addition |
| 37 | `0x592319` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x592319` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 39 | `0x592319` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59231d` | **CBRANCH** | `` | `(ram, 0x592349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x59231f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 42 | `0x592329` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x59232b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 44 | `0x59232b` | **CBRANCH** | `` | `(ram, 0x59232f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x59232d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x592344` | **CALL** | `` | `(ram, 0x5922c0, 8)` | Direct function call |
| | | | | | |
| 47 | `0x592349` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x592349` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x59234c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 50 | `0x59234c` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x59234e` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x59234e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x59234e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x592351` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 55 | `0x592351` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x592351` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x592351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x592357` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (unique, 0x10000114, 4)` | Signed integer less-than (<) |
| 59 | `0x592357` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 60 | `0x592357` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x592359` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 62 | `0x592359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x592359` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x592359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x592363` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x18, 4), (unique, 0x1000011c, 4)` | Signed integer less-than (<) |
| 66 | `0x592363` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 67 | `0x592363` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x592365` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 69 | `0x592367` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x592369` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x59236b` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x59236f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x592372` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 74 | `0x592375` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x68, 4)` | Integer addition |
| 75 | `0x592375` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 76 | `0x592375` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 77 | `0x592375` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x59237a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x59237d` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x59237f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 81 | `0x592381` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x592381` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x592381` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 84 | `0x592381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x592381` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x592385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x592387` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x592387` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x592387` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 90 | `0x592387` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x59238b` | **CBRANCH** | `` | `(ram, 0x5923b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x59238d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x592397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x592399` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 95 | `0x592399` | **CBRANCH** | `` | `(ram, 0x59239d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x59239b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (stack, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 97 | `0x5923b2` | **CALL** | `` | `(ram, 0x5922c0, 8)` | Direct function call |
| | | | | | |
| 98 | `0x5923ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 99 | `0x5923ba` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5923bc` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x5923bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5923bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5923bf` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 104 | `0x5923bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5923bf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x5923bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5923c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x5923c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x10000134, 4)` | Signed integer less-than (<) |
| 109 | `0x5923c8` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5923c8` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5923ca` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 112 | `0x5923ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5923ca` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x5923ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5923d0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x1000013c, 4)` | Signed integer less-than (<) |
| 116 | `0x5923d0` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5923d0` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5923d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x5923d4` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5923d6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 121 | `0x5923d8` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5923e0` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x5923e3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 124 | `0x5923e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 125 | `0x5923e5` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 126 | `0x5923e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 127 | `0x5923e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5923ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5923ed` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5923ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x5923f2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 132 | `0x5923f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5923f7` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x5923f7` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 135 | `0x5923f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 136 | `0x5923f7` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5923fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x5923fd` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 139 | `0x5923fd` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 140 | `0x5923fd` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x592401` | **CBRANCH** | `` | `(ram, 0x59242d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x592403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 143 | `0x59240d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x59240f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 145 | `0x59240f` | **CBRANCH** | `` | `(ram, 0x592413, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x592411` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 147 | `0x592428` | **CALL** | `` | `(ram, 0x5922c0, 8), (unique, 0x6600, 4), (register, 0x18,...` | Direct function call |
| | | | | | |
| 148 | `0x59242f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 149 | `0x59242f` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x592431` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x592431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x592431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x592434` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 154 | `0x592434` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x592434` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x592434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x59243a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000154, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 158 | `0x59243a` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 159 | `0x59243a` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x592440` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 161 | `0x592440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x592440` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x592440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x592444` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 165 | `0x592449` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000015c, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x592449` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 167 | `0x592449` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x59244b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 169 | `0x59244d` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x59244f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 171 | `0x592451` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x592455` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x592458` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 174 | `0x59245b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x68, 4)` | Integer addition |
| 175 | `0x59245b` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 176 | `0x59245b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 177 | `0x59245b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x592460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x592463` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x592465` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 181 | `0x592467` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 182 | `0x592467` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x592467` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 184 | `0x592467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 185 | `0x592467` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x59246b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x59246d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 188 | `0x59246d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 189 | `0x59246d` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 190 | `0x59246d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x592471` | **CBRANCH** | `` | `(ram, 0x59248e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x592473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 193 | `0x59247d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x59247f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 195 | `0x59247f` | **CBRANCH** | `` | `(ram, 0x592483, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x592481` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x592487` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 198 | `0x592488` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 199 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x592492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |