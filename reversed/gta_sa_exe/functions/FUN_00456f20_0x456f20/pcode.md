# P-code Listing: `FUN_00456f20`

> **Function:** `FUN_00456f20` | **Entry:** `0x456f20` | **Total ops:** 475

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0156ec50` | `0x455500` | — | [method.md](../thunk_FUN_0156ec50_0x455500/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00454c70` | `0x454c70` | — | [method.md](../FUN_00454c70_0x454c70/method.md) | No |
| `FUN_004567e0` | `0x4567e0` | — | [method.md](../FUN_004567e0_0x4567e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined2 | undefined2 | — |
| char | char | — |
| ushort | ushort | — |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456f24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x456f29` | **CBRANCH** | `` | `(ram, 0x456f3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x456f2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x456f2e` | **CBRANCH** | `` | `(ram, 0x456f3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x456f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x456f36` | **CBRANCH** | `` | `(ram, 0x456f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x456f3e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x26b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x456f43` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x97d63c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x456f48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x456f48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x456f48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x456f48` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x456f4b` | **CBRANCH** | `` | `(ram, 0x456f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x456f4d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x456f50` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x456f56` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9788db, 4), (unique, 0x100001db, 4)` | Signed integer less-than (<) |
| 16 | `0x456f56` | **CBRANCH** | `` | `(ram, 0x456f48, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 17 | `0x456f56` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x456f5a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001d7, 4)` | Signed integer less-than (<) |
| 19 | `0x456f5a` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x456f5c` | **CBRANCH** | `` | `(ram, 0x4571d1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x456f62` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x456f64` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x456f70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x456f70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x456f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x456f70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x456f70` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x456f74` | **CBRANCH** | `` | `(ram, 0x456ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x456f76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x456f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x456f79` | **CBRANCH** | `` | `(ram, 0x456fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x456f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x456f7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x456f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x456f7f` | **CBRANCH** | `` | `(ram, 0x456fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x456f81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x456f81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x456f81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x456f85` | **CBRANCH** | `` | `(ram, 0x456fd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x456f87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x456f87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x456f87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x456f8b` | **CBRANCH** | `` | `(ram, 0x456fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x456f8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x456f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x456f8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x456f94` | **CBRANCH** | `` | `(ram, 0x456fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x456f96` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x456f96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x456f96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x456f9d` | **CBRANCH** | `` | `(ram, 0x456fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x456f9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x456f9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x456f9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x456fa6` | **CBRANCH** | `` | `(ram, 0x456fe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x456fa8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x456fa8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x456fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x456faf` | **CBRANCH** | `` | `(ram, 0x456fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x456fb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x456fb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x456fb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x456fb8` | **CBRANCH** | `` | `(ram, 0x456ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x456fba` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x140, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x456fbf` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 66 | `0x456fc7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001e3, 4), (const, 0x97d67c, 4)` | Signed integer less-than (<) |
| 67 | `0x456fc7` | **CBRANCH** | `` | `(ram, 0x456f70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x456fc7` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x456fcb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x456fcc` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x456fce` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 72 | `0x456fd1` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x456fd3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 74 | `0x456fd6` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x456fd8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x456fdb` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x456fdd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 78 | `0x456fe0` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x456fe2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 80 | `0x456fe5` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x456fe7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 82 | `0x456fea` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x456fec` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 84 | `0x456fef` | **BRANCH** | `` | `(ram, 0x456ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x456ff1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 86 | `0x456ff4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x456ffa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001df, 4), (const, 0x26c, 4)` | Signed integer less-than (<) |
| 88 | `0x456ffa` | **CBRANCH** | `` | `(ram, 0x4571df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 89 | `0x456ffa` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x457000` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x457002` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x457007` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x457007` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x457007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 95 | `0x457007` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x457007` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x45700b` | **CBRANCH** | `` | `(ram, 0x45708b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x45700d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x45700d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x457010` | **CBRANCH** | `` | `(ram, 0x457062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x457012` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x457012` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x457012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x457016` | **CBRANCH** | `` | `(ram, 0x457065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x457018` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x457018` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x457018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x45701c` | **CBRANCH** | `` | `(ram, 0x45706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x45701e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x45701e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x45701e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x457022` | **CBRANCH** | `` | `(ram, 0x45706f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x457024` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x457024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x457024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x45702b` | **CBRANCH** | `` | `(ram, 0x457074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x45702d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x45702d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x45702d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x457034` | **CBRANCH** | `` | `(ram, 0x457079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x457036` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x457036` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x457036` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x45703d` | **CBRANCH** | `` | `(ram, 0x45707e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x45703f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x45703f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x45703f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x457046` | **CBRANCH** | `` | `(ram, 0x457083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x457048` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x457048` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x457048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x45704f` | **CBRANCH** | `` | `(ram, 0x457088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x457051` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x140, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x457056` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 135 | `0x45705e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001eb, 4), (const, 0x97d67c, 4)` | Signed integer less-than (<) |
| 136 | `0x45705e` | **CBRANCH** | `` | `(ram, 0x457007, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 137 | `0x45705e` | **CAST** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x457062` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x457063` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x457065` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 141 | `0x457068` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x45706a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 143 | `0x45706d` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x45706f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x457072` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x457074` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 147 | `0x457077` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x457079` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 149 | `0x45707c` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x45707e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 151 | `0x457081` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x457083` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 153 | `0x457086` | **BRANCH** | `` | `(ram, 0x45708b, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x457088` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 155 | `0x45708b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x457091` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001e7, 4), (const, 0x26c, 4)` | Signed integer less-than (<) |
| 157 | `0x457091` | **CBRANCH** | `` | `(ram, 0x45719a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 158 | `0x457091` | **CAST** | `(unique, 0x100001e7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x457097` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x457099` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x4570a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4570a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4570a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4570a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x4570a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x4570a6` | **CBRANCH** | `` | `(ram, 0x45718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4570ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x4570af` | **CBRANCH** | `` | `(ram, 0x45718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4570b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x4570b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4570ba` | **CBRANCH** | `` | `(ram, 0x457165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4570c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4570c3` | **CBRANCH** | `` | `(ram, 0x457165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4570c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4570c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x4570cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x4570cf` | **CBRANCH** | `` | `(ram, 0x457168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4570d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x4570d8` | **CBRANCH** | `` | `(ram, 0x457168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4570de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4570de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x4570e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x4570e4` | **CBRANCH** | `` | `(ram, 0x45716d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4570ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x4570ed` | **CBRANCH** | `` | `(ram, 0x45716d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x4570ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4570ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x4570f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4570f5` | **CBRANCH** | `` | `(ram, 0x457172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4570f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x4570fa` | **CBRANCH** | `` | `(ram, 0x457172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4570fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4570fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x457102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x457105` | **CBRANCH** | `` | `(ram, 0x457177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x457107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x45710a` | **CBRANCH** | `` | `(ram, 0x457177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x45710c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x45710c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x457112` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x457115` | **CBRANCH** | `` | `(ram, 0x45717c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x457117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x45711a` | **CBRANCH** | `` | `(ram, 0x45717c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x45711c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x45711c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x457122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x457125` | **CBRANCH** | `` | `(ram, 0x457181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x457127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x45712a` | **CBRANCH** | `` | `(ram, 0x457181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x45712c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x45712c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x457132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x457135` | **CBRANCH** | `` | `(ram, 0x457186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x457137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x45713a` | **CBRANCH** | `` | `(ram, 0x457186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x45713c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x45713c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x457142` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x457145` | **CBRANCH** | `` | `(ram, 0x45718b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x457147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x45714a` | **CBRANCH** | `` | `(ram, 0x45718b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x45714c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x140, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x457151` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 224 | `0x457159` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x97d67b, 4), (unique, 0x100001ef, 4)` | Signed integer less-than (<) |
| 225 | `0x457159` | **CBRANCH** | `` | `(ram, 0x4570a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 226 | `0x457159` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x457160` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x457164` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 229 | `0x457164` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x457165` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 231 | `0x457166` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x457168` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 233 | `0x45716b` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x45716d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 235 | `0x457170` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x457172` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 237 | `0x457175` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x457177` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 239 | `0x45717a` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x45717c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 241 | `0x45717f` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x457181` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 243 | `0x457184` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x457186` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 245 | `0x457189` | **BRANCH** | `` | `(ram, 0x45718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x45718b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 247 | `0x45718e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x457194` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x26b, 4), (unique, 0x100001f3, 4)` | Signed integer less-than (<) |
| 249 | `0x457194` | **CBRANCH** | `` | `(ram, 0x4571d9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 250 | `0x457194` | **CAST** | `(unique, 0x100001f3, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x45719a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x4571a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4571a5` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x4571a5` | **INT_MULT** | `(unique, 0x1000014e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 255 | `0x4571a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000014e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x4571a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x4571aa` | **CBRANCH** | `` | `(ram, 0x4571d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4571ad` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 259 | `0x4571ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x4571b2` | **LOAD** | `(unique, 0x100001f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4571b2` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x4571b2` | **INT_MULT** | `(unique, 0x10000156, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 263 | `0x4571b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4), (unique, 0x10000156, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 264 | `0x4571b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4571b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x4571ba` | **CBRANCH** | `` | `(ram, 0x4571c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4571bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fb, 4)` | Load value from memory address |
| 268 | `0x4571bc` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x4571c0` | **LOAD** | `(unique, 0x100001ff, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 270 | `0x4571c0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 271 | `0x4571c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4571c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4571c2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x4571ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x4571ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4571ca` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x4571ca` | **INT_MULT** | `(unique, 0x1000015e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 278 | `0x4571ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4), (unique, 0x1000015e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x4571d1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4571d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x4571d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x26b, 4), (unique, 0x10000203, 4)` | Signed integer less-than (<) |
| 282 | `0x4571d7` | **CBRANCH** | `` | `(ram, 0x4571df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4571d7` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4571d9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4571da` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 286 | `0x4571da` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x4571de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x4571de` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 289 | `0x4571de` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 290 | `0x4571de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 291 | `0x4571df` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4571df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x4571e5` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 294 | `0x4571e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 295 | `0x4571e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4571e8` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x9788c8, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x4571e8` | **INT_MULT** | `(unique, 0x10000166, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 298 | `0x4571e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000166, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x4571f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 300 | `0x4571f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000207, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 301 | `0x4571f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4571f3` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0x9788d6, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x4571f3` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 304 | `0x4571f3` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4571fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 306 | `0x4571fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x4571fa` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x457200` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x20, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 309 | `0x45720a` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 310 | `0x45720c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 311 | `0x45720f` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 312 | `0x457211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x457214` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 314 | `0x457214` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x9788c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x45721a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 316 | `0x45721a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 317 | `0x45721a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45721a` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x9788dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x457220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x457220` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x457220` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x457226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 323 | `0x457226` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x457226` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x9788cc, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x457226` | **INT_MULT** | `(unique, 0x1000016e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 326 | `0x457226` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (unique, 0x1000016e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x45722c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 328 | `0x45722c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 329 | `0x45722c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45722c` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x457232` | **CBRANCH** | `` | `(ram, 0x45723c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x457234` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001d3, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 333 | `0x45723a` | **BRANCH** | `` | `(ram, 0x45728a, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x45723c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x45723f` | **CBRANCH** | `` | `(ram, 0x457249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x457241` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001d3, 4), (const, 0x1d4c0, 4)` | Integer addition |
| | | | | | |
| 337 | `0x457247` | **BRANCH** | `` | `(ram, 0x45728a, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x457249` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x45724c` | **CBRANCH** | `` | `(ram, 0x457256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x45724e` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001d3, 4), (const, 0x7530, 4)` | Integer addition |
| | | | | | |
| 341 | `0x457254` | **BRANCH** | `` | `(ram, 0x45728a, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x457256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x457259` | **CBRANCH** | `` | `(ram, 0x457260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x45725b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x45725e` | **CBRANCH** | `` | `(ram, 0x457273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x457260` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 347 | `0x457266` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 348 | `0x457266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 349 | `0x457266` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x457266` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x9788dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x45726d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 352 | `0x45726d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x45726d` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x9788cc, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x45726d` | **INT_MULT** | `(unique, 0x10000176, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 355 | `0x45726d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000176, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x457273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0xb, 1)` | Integer inequality comparison (!=) |
| 357 | `0x457273` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x457276` | **CBRANCH** | `` | `(ram, 0x45727d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x457278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x45727b` | **CBRANCH** | `` | `(ram, 0x457290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x45727d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 362 | `0x45727d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 363 | `0x45727d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x45727d` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x9788dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x457284` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001d3, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 366 | `0x45728a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 367 | `0x45728a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x45728a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45728a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x45728a` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x9788cc, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x45728a` | **INT_MULT** | `(unique, 0x1000017e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 372 | `0x45728a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000017e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x457290` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x45729a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 2)` | Store value to memory address |
| 375 | `0x45729a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x45729a` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x9788d8, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x45729a` | **INT_MULT** | `(unique, 0x10000186, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 378 | `0x45729a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4), (unique, 0x10000186, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x4572a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x455500, 8), (stack, 0x24, 4)` | Direct function call |
| 380 | `0x4572a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x4572aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 382 | `0x4572aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x4572aa` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x4572b6` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 385 | `0x4572b9` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 386 | `0x4572bb` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x70, 1)` | Bitwise AND |
| | | | | | |
| 387 | `0x4572bd` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 388 | `0x4572c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 389 | `0x4572c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 390 | `0x4572c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4572c2` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x4572c8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 393 | `0x4572c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x4572d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 395 | `0x4572d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4572d7` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x9788d0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x4572d7` | **INT_MULT** | `(unique, 0x1000018e, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 398 | `0x4572d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000018e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x4572db` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 400 | `0x4572db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x4572ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 402 | `0x4572ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4572ea` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x9788d2, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x4572ea` | **INT_MULT** | `(unique, 0x10000196, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 405 | `0x4572ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4), (unique, 0x10000196, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x4572ee` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 407 | `0x4572ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x4572f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 409 | `0x4572f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4572f5` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x9788d4, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x4572f5` | **INT_MULT** | `(unique, 0x1000019e, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 412 | `0x4572f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000019e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x4572f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x454c70, 8)` | Direct function call |
| 414 | `0x4572f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x4572fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 416 | `0x4572fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x4572fe` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x457304` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 419 | `0x457307` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 420 | `0x457309` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 421 | `0x45730d` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 422 | `0x457311` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise AND |
| 423 | `0x457311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x457313` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x457313` | **INT_MULT** | `(unique, 0x100001a6, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 426 | `0x457313` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100001a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x457319` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 428 | `0x457319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 429 | `0x457319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x457319` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x45731f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 432 | `0x45731f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x457326` | **CBRANCH** | `` | `(ram, 0x457342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x45732d` | **CALL** | `` | `(ram, 0x4567e0, 8), (unique, 0x6800, 4), (const, 0xffffff...` | Direct function call |
| 435 | `0x45732d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x457332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x457335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x457337` | **CBRANCH** | `` | `(ram, 0x457342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x45733a` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 440 | `0x45733a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x457342` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x457344` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x457344` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x457344` | **INT_MULT** | `(unique, 0x100001ae, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 445 | `0x457344` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4), (unique, 0x100001ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x45734b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000020f, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 447 | `0x45734b` | **CAST** | `(unique, 0x1000020f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x457351` | **CBRANCH** | `` | `(ram, 0x457366, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x457353` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 450 | `0x457354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 451 | `0x457354` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x457354` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x457354` | **INT_MULT** | `(unique, 0x100001b6, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 454 | `0x457354` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100001b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x45735b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 456 | `0x45735e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 457 | `0x457362` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 458 | `0x457365` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 459 | `0x457365` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x457366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 461 | `0x457366` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x457366` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x457366` | **INT_MULT** | `(unique, 0x100001be, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 464 | `0x457366` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4), (unique, 0x100001be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x45736f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x45736f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000211, 2)` | Zero-extend integer to a larger bit-width |
| 467 | `0x45736f` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x45736f` | **INT_MULT** | `(unique, 0x100001c6, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| 469 | `0x45736f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4), (unique, 0x100001c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 470 | `0x45736f` | **CAST** | `(unique, 0x10000211, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x457376` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 472 | `0x45737a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 473 | `0x45737d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 474 | `0x45737d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |