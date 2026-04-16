_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004fca10`

> **Function:** `FUN_004fca10` | **Entry:** `0x4fca10` | **Total ops:** 808

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f51f0` | `0x4f51f0` | — | [method.md](../FUN_004f51f0_0x4f51f0/method.md) | No |
| `FUN_004f5310` | `0x4f5310` | — | [method.md](../FUN_004f5310_0x4f5310/method.md) | No |
| `FUN_004f53d0` | `0x4f53d0` | — | [method.md](../FUN_004f53d0_0x4f53d0/method.md) | No |
| `FUN_004f54f0` | `0x4f54f0` | — | [method.md](../FUN_004f54f0_0x4f54f0/method.md) | No |
| `FUN_004f7f20` | `0x4f7f20` | — | [method.md](../FUN_004f7f20_0x4f7f20/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004f56d0` | `0x4f56d0` | — | [method.md](../FUN_004f56d0_0x4f56d0/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| char | char | — |
| byte * | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fca19` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x4fca19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 2 | `0x4fca19` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4fca19` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4fca19` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4fca19` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4fca19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4fca19` | **COPY** | `(unique, 0x1000037a, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 8 | `0x4fca19` | **COPY** | `(unique, 0x1000037e, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 9 | `0x4fca19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4fca1f` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 11 | `0x4fca1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4fca1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4fca25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4fca28` | **CBRANCH** | `` | `(ram, 0x4fcc35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4fca33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4fca37` | **CBRANCH** | `` | `(ram, 0x4fcb42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4fca43` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 18 | `0x4fca43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x4fca43` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fca43` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fca43` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fca43` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fca43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fca43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4fca49` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 26 | `0x4fca49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4fca49` | **FLOAT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x1000037a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 28 | `0x4fca49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4fca4f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002f2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x4fca5a` | **CBRANCH** | `` | `(ram, 0x4fca64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4fca5e` | **COPY** | `(unique, 0x100002fa, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4fca64` | **MULTIEQUAL** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4fca70` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 34 | `0x4fca70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 35 | `0x4fca70` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4fca70` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4fca70` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4fca70` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4fca70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fca70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4fca7a` | **CALL** | `(unique, 0x100004e2, 10)` | `(ram, 0x4f51f0, 8), (stack, 0x8, 4), (unique, 0x100002f6, 4)` | Direct function call |
| 42 | `0x4fca7a` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fca7a` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fca7a` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fca7a` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fca7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fca7a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4fca7f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 49 | `0x4fca83` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 50 | `0x4fca83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x4fca83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4fca8d` | **CALL** | `(unique, 0x100004f0, 10)` | `(ram, 0x4f5310, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 53 | `0x4fca8d` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fca8d` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4fca8d` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4fca8d` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4fca8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4fca8d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4fca96` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 60 | `0x4fca96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4fca96` | **FLOAT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 62 | `0x4fca96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4fca9c` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 64 | `0x4fca9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x4fca9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4fcaa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x4fcaaa` | **CBRANCH** | `` | `(ram, 0x4fcab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4fcab0` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 69 | `0x4fcab0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 70 | `0x4fcab0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 71 | `0x4fcab0` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fcab0` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fcab0` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fcab0` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fcab0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fcab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4fcab3` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x4fcab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x4fcab3` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4fcab3` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4fcab3` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4fcab3` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fcab3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4fcab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4fcab6` | **BRANCH** | `` | `(ram, 0x4fcaba, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x4fcaba` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fcaba` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4fcaba` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4fcaba` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4fcaba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4fcac0` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 92 | `0x4fcac0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4fcac0` | **FLOAT_ADD** | `(unique, 0x1000030b, 4)` | `(ram, 0x8cbbe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 94 | `0x4fcac0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4fcac6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000030b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x4fcad1` | **CBRANCH** | `` | `(ram, 0x4fcadb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4fcad5` | **COPY** | `(unique, 0x10000317, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4fcadb` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x4fcadf` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 100 | `0x4fcadf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 101 | `0x4fcadf` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fcadf` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fcadf` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fcadf` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fcadf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fcadf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4fcae5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000030f, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x4fcaf0` | **CBRANCH** | `` | `(ram, 0x4fcc08, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4fcafe` | **CALL** | `(unique, 0x10000512, 10)` | `(ram, 0x4f53d0, 8), (stack, 0x8, 4), (unique, 0x1000030f, 4)` | Direct function call |
| 110 | `0x4fcafe` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fcafe` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fcafe` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fcafe` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fcafe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fcafe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000512, 10)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4fcb03` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 117 | `0x4fcb07` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 118 | `0x4fcb07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x4fcb07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4fcb11` | **CALL** | `(unique, 0x10000520, 10)` | `(ram, 0x4f54f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 121 | `0x4fcb11` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fcb11` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fcb11` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4fcb11` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4fcb11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4fcb11` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000520, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4fcb1a` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 128 | `0x4fcb1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x4fcb1a` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 130 | `0x4fcb1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4fcb20` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 132 | `0x4fcb20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x4fcb20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4fcb26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x4fcb2c` | **CBRANCH** | `` | `(ram, 0x4fcf37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4fcb36` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 137 | `0x4fcb36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 138 | `0x4fcb36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 139 | `0x4fcb36` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fcb36` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fcb36` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fcb36` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fcb36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4fcb36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4fcb3a` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x4fcb3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 147 | `0x4fcb3a` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4fcb3a` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4fcb3a` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4fcb3a` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fcb3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4fcb3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4fcb3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x4fcb3f` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 155 | `0x4fcb3f` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 156 | `0x4fcb3f` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 157 | `0x4fcb3f` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 158 | `0x4fcb3f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4fcb44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x4fcb48` | **CBRANCH** | `` | `(ram, 0x4fcbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4fcb56` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 162 | `0x4fcb56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 163 | `0x4fcb56` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4fcb56` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fcb56` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4fcb56` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fcb56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4fcb56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4fcb5c` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 170 | `0x4fcb5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x4fcb5c` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4fcb5c` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4fcb5c` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fcb5c` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fcb5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4fcb5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4fcb62` | **CALL** | `(unique, 0x10000486, 10)` | `(ram, 0x4f51f0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 178 | `0x4fcb62` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fcb62` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fcb62` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fcb62` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fcb62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fcb62` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000486, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4fcb67` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 185 | `0x4fcb6b` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 186 | `0x4fcb6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x4fcb6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4fcb75` | **CALL** | `(unique, 0x10000494, 10)` | `(ram, 0x4f5310, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 189 | `0x4fcb75` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4fcb75` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4fcb75` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fcb75` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4fcb75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4fcb75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000494, 10)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4fcb7e` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 196 | `0x4fcb7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x4fcb7e` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 198 | `0x4fcb7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4fcb84` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 200 | `0x4fcb84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x4fcb84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4fcb8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x4fcb90` | **CBRANCH** | `` | `(ram, 0x4fcb9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4fcb96` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 205 | `0x4fcb96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 206 | `0x4fcb96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 207 | `0x4fcb96` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4fcb96` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4fcb96` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4fcb96` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4fcb96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fcb96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4fcb99` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 214 | `0x4fcb99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 215 | `0x4fcb99` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fcb99` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fcb99` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fcb99` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fcb99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fcb99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4fcb9c` | **BRANCH** | `` | `(ram, 0x4fcba0, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x4fcba0` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4fcba0` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4fcba0` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4fcba0` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4fcba0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x4fcba4` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 228 | `0x4fcba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x4fcba4` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4fcba4` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fcba4` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fcba4` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fcba4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fcba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4fcbaa` | **CALL** | `(unique, 0x100004b2, 10)` | `(ram, 0x4f53d0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 236 | `0x4fcbaa` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fcbaa` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fcbaa` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fcbaa` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fcbaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fcbaa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4fcbaf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 243 | `0x4fcbb3` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 244 | `0x4fcbb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x4fcbb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4fcbbd` | **CALL** | `(unique, 0x100004c0, 10)` | `(ram, 0x4f54f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 247 | `0x4fcbbd` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fcbbd` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fcbbd` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fcbbd` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fcbbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fcbbd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4fcbc2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 254 | `0x4fcbd4` | **CALL** | `` | `(ram, 0x4f7f20, 8), (const, 0x1, 4), (unique, 0xa900, 4),...` | Direct function call |
| 255 | `0x4fcbd4` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fcbd4` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fcbd4` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fcbd4` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fcbd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x4fcbdc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 261 | `0x4fcbdc` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 262 | `0x4fcbdc` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 263 | `0x4fcbdc` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 264 | `0x4fcbdc` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 265 | `0x4fcbdc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4fcbdf` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 267 | `0x4fcbdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 268 | `0x4fcbdf` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fcbdf` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fcbdf` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fcbdf` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fcbdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4fcbdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4fcbe5` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 275 | `0x4fcbe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x4fcbe5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4fcbeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x4fcbed` | **CBRANCH** | `` | `(ram, 0x4fcc08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x4fcbf2` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 280 | `0x4fcbf2` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4fcbf2` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4fcbf2` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4fcbf2` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fcbf2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x4fcbfd` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 286 | `0x4fcbfd` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fcbfd` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fcbfd` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fcbfd` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fcbfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x4fcc02` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 292 | `0x4fcc02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 293 | `0x4fcc02` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4fcc02` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4fcc02` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4fcc02` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4fcc02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fcc02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4fcc08` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 300 | `0x4fcc08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x4fcc08` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4fcc08` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4fcc08` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4fcc08` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4fcc08` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4fcc08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4fcc0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x4fcc10` | **CBRANCH** | `` | `(ram, 0x4fcf39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4fcc19` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 310 | `0x4fcc19` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4fcc19` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4fcc19` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4fcc19` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4fcc19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4fcc24` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 316 | `0x4fcc24` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4fcc24` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4fcc24` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4fcc24` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4fcc24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x4fcc2a` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 322 | `0x4fcc2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x4fcc2a` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4fcc2a` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4fcc2a` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4fcc2a` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4fcc2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4fcc2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x4fcc32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 330 | `0x4fcc32` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 331 | `0x4fcc32` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 332 | `0x4fcc32` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 333 | `0x4fcc32` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 334 | `0x4fcc32` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x4fcc35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x4fcc37` | **CBRANCH** | `` | `(ram, 0x4fce52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x4fcc42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x4fcc46` | **CBRANCH** | `` | `(ram, 0x4fccdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x4fcc56` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 340 | `0x4fcc56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 341 | `0x4fcc56` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fcc56` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4fcc56` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fcc56` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4fcc56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4fcc56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4fcc5c` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 348 | `0x4fcc5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 349 | `0x4fcc5c` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4fcc5c` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4fcc5c` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4fcc5c` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4fcc5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4fcc5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x4fcc62` | **CALL** | `(unique, 0x100003d6, 10)` | `(ram, 0x4f53d0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 356 | `0x4fcc62` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4fcc62` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4fcc62` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4fcc62` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4fcc62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4fcc62` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4fcc67` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 363 | `0x4fcc6b` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 364 | `0x4fcc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x4fcc6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4fcc75` | **CALL** | `(unique, 0x100003e4, 10)` | `(ram, 0x4f54f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 367 | `0x4fcc75` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4fcc75` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4fcc75` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4fcc75` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4fcc75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4fcc75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4fcc7e` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 374 | `0x4fcc7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x4fcc7e` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 376 | `0x4fcc7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4fcc84` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 378 | `0x4fcc84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x4fcc84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4fcc8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x4fcc90` | **CBRANCH** | `` | `(ram, 0x4fcc9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4fcc96` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 383 | `0x4fcc96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 384 | `0x4fcc96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 385 | `0x4fcc96` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4fcc96` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4fcc96` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4fcc96` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4fcc96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4fcc96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x4fcc99` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 392 | `0x4fcc99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 393 | `0x4fcc99` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4fcc99` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4fcc99` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4fcc99` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4fcc99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4fcc99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4fcc9c` | **BRANCH** | `` | `(ram, 0x4fcca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x4fcca0` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4fcca0` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4fcca0` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4fcca0` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4fcca0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x4fcca4` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 406 | `0x4fcca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x4fcca4` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4fcca4` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4fcca4` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4fcca4` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4fcca4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4fcca4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x4fccaa` | **CALL** | `(unique, 0x10000402, 10)` | `(ram, 0x4f51f0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 414 | `0x4fccaa` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4fccaa` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4fccaa` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4fccaa` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4fccaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4fccaa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000402, 10)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4fccaf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 421 | `0x4fccb3` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 422 | `0x4fccb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x4fccb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x4fccbd` | **CALL** | `(unique, 0x10000410, 10)` | `(ram, 0x4f5310, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 425 | `0x4fccbd` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4fccbd` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4fccbd` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4fccbd` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fccbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fccbd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000410, 10)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4fccc2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 432 | `0x4fccd4` | **CALL** | `` | `(ram, 0x4f7f20, 8), (const, 0x2, 4), (unique, 0xa900, 4),...` | Direct function call |
| 433 | `0x4fccd4` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4fccd4` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4fccd4` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4fccd4` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4fccd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x4fccdc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 439 | `0x4fccdc` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 440 | `0x4fccdc` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 441 | `0x4fccdc` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 442 | `0x4fccdc` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 443 | `0x4fccdc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x4fccdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x4fcce3` | **CBRANCH** | `` | `(ram, 0x4fcdfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x4fccef` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 447 | `0x4fccef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 448 | `0x4fccef` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fccef` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fccef` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4fccef` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4fccef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4fccef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x4fccf5` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 455 | `0x4fccf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x4fccf5` | **FLOAT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000037e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 457 | `0x4fccf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x4fccfb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000032e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 459 | `0x4fcd06` | **CBRANCH** | `` | `(ram, 0x4fcd10, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x4fcd0a` | **COPY** | `(unique, 0x10000336, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x4fcd10` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (unique, 0x10000336, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x4fcd1c` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 463 | `0x4fcd1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 464 | `0x4fcd1c` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4fcd1c` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4fcd1c` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4fcd1c` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4fcd1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4fcd1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x4fcd26` | **CALL** | `(unique, 0x10000432, 10)` | `(ram, 0x4f53d0, 8), (stack, 0x8, 4), (unique, 0x10000332, 4)` | Direct function call |
| 471 | `0x4fcd26` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4fcd26` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4fcd26` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4fcd26` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4fcd26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4fcd26` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000432, 10)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x4fcd2b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 478 | `0x4fcd2f` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 479 | `0x4fcd2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x4fcd2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x4fcd39` | **CALL** | `(unique, 0x10000440, 10)` | `(ram, 0x4f54f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 482 | `0x4fcd39` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4fcd39` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4fcd39` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4fcd39` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4fcd39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4fcd39` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000440, 10)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x4fcd3e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 489 | `0x4fcd50` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x1, 4), (unique, 0xa900, 4),...` | Direct function call |
| 490 | `0x4fcd50` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4fcd50` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4fcd50` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4fcd50` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4fcd50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x4fcd5b` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 496 | `0x4fcd5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x4fcd5b` | **FLOAT_ADD** | `(unique, 0x10000347, 4)` | `(ram, 0x8cbbe0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 498 | `0x4fcd5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4fcd61` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000347, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 500 | `0x4fcd6c` | **CBRANCH** | `` | `(ram, 0x4fcd76, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x4fcd70` | **COPY** | `(unique, 0x1000035b, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x4fcd76` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034b, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than |
| 503 | `0x4fcd76` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (unique, 0x1000035b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 504 | `0x4fcd7c` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 505 | `0x4fcd7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 506 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4fcd7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4fcd87` | **CBRANCH** | `` | `(ram, 0x4fcdf4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x4fcd91` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f266666, 4), (unique, 0x1000034b, 4)` | Floating-point less-than |
| | | | | | |
| 514 | `0x4fcd94` | **CBRANCH** | `` | `(ram, 0x4fcdb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x4fcd96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034b, 4), (const, 0x3f400000, 4)` | Floating-point less-than |
| | | | | | |
| 516 | `0x4fcda1` | **CBRANCH** | `` | `(ram, 0x4fcdb5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x4fcda7` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 518 | `0x4fcda7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x4fcda7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x4fcdaa` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 521 | `0x4fcdaa` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 522 | `0x4fcdaa` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 523 | `0x4fcdaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 524 | `0x4fcdaa` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fcdaa` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4fcdaa` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4fcdaa` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4fcdaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4fcdaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x4fcdb1` | **BRANCH** | `` | `(ram, 0x4fcdb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 531 | `0x4fcdb5` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 532 | `0x4fcdb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 533 | `0x4fcdb5` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4fcdb5` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4fcdb5` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4fcdb5` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4fcdb5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4fcdb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x4fcdbf` | **CALL** | `(unique, 0x1000045e, 10)` | `(ram, 0x4f51f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 540 | `0x4fcdbf` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4fcdbf` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4fcdbf` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4fcdbf` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4fcdbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4fcdbf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000045e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x4fcdc4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 547 | `0x4fcdc8` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 548 | `0x4fcdc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 549 | `0x4fcdc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x4fcdd2` | **CALL** | `(unique, 0x1000046c, 10)` | `(ram, 0x4f5310, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 551 | `0x4fcdd2` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4fcdd2` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4fcdd2` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4fcdd2` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4fcdd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4fcdd2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000046c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x4fcdd7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 558 | `0x4fcde9` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x2, 4), (unique, 0xa900, 4),...` | Direct function call |
| 559 | `0x4fcde9` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4fcde9` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4fcde9` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4fcde9` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4fcde9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x4fcdf1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 565 | `0x4fcdf1` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 566 | `0x4fcdf1` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 567 | `0x4fcdf1` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 568 | `0x4fcdf1` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 569 | `0x4fcdf1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x4fcdfc` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 571 | `0x4fcdfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 572 | `0x4fcdfc` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4fcdfc` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4fcdfc` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4fcdfc` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4fcdfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4fcdfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x4fce02` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 579 | `0x4fce02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 580 | `0x4fce02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x4fce08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x4fce0a` | **CBRANCH** | `` | `(ram, 0x4fce25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x4fce0f` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 584 | `0x4fce0f` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4fce0f` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4fce0f` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4fce0f` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4fce0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x4fce1a` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 590 | `0x4fce1a` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4fce1a` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4fce1a` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4fce1a` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4fce1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x4fce1f` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 596 | `0x4fce1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 597 | `0x4fce1f` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4fce1f` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4fce1f` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4fce1f` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4fce1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4fce1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x4fce25` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 604 | `0x4fce25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 605 | `0x4fce25` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x4fce25` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x4fce25` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x4fce25` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x4fce25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x4fce25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x4fce2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 612 | `0x4fce2d` | **CBRANCH** | `` | `(ram, 0x4fcf39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x4fce36` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 614 | `0x4fce36` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4fce36` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4fce36` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4fce36` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4fce36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x4fce41` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 620 | `0x4fce41` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4fce41` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4fce41` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4fce41` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4fce41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4fce47` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 626 | `0x4fce47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 627 | `0x4fce47` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4fce47` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4fce47` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4fce47` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4fce47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4fce47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x4fce4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 634 | `0x4fce4f` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 635 | `0x4fce4f` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 636 | `0x4fce4f` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 637 | `0x4fce4f` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 638 | `0x4fce4f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x4fce54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x4fce56` | **CBRANCH** | `` | `(ram, 0x4fce60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x4fce58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 642 | `0x4fce5a` | **CBRANCH** | `` | `(ram, 0x4fcf2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x4fce65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 644 | `0x4fce69` | **CBRANCH** | `` | `(ram, 0x4fcec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x4fce6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x4fce6d` | **CBRANCH** | `` | `(ram, 0x4fce79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x4fce74` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x67, 4), (const, 0x0, 4)` | Direct function call |
| 648 | `0x4fce74` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4fce74` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4fce74` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4fce74` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4fce74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x4fce79` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4fce79` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4fce79` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4fce79` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4fce79` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 658 | `0x4fce86` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 659 | `0x4fce86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 660 | `0x4fce86` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4fce86` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4fce86` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4fce86` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4fce86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4fce86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4fce8d` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 667 | `0x4fce8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 668 | `0x4fce8d` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4fce8d` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4fce8d` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4fce8d` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4fce8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4fce8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x4fce93` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 675 | `0x4fce93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 676 | `0x4fce93` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4fce93` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4fce93` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4fce93` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4fce93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4fce93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x4fce99` | **CALL** | `(unique, 0x10000396, 10)` | `(ram, 0x4f51f0, 8), (stack, 0x8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 683 | `0x4fce99` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4fce99` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4fce99` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4fce99` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4fce99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4fce99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000396, 10)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x4fce9e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 690 | `0x4fcea6` | **CALL** | `(unique, 0x100003a0, 10)` | `(ram, 0x4f5310, 8), (stack, 0x8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 691 | `0x4fcea6` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4fcea6` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4fcea6` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4fcea6` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4fcea6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4fcea6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x4fceab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 698 | `0x4fcebd` | **CALL** | `` | `(ram, 0x4f7f20, 8), (const, 0x2, 4), (unique, 0xa900, 4),...` | Direct function call |
| 699 | `0x4fcebd` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4fcebd` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4fcebd` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4fcebd` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4fcebd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x4fcec5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 705 | `0x4fcec5` | **COPY** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4)` | Direct copy/assignment of a value |
| 706 | `0x4fcec5` | **COPY** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4)` | Direct copy/assignment of a value |
| 707 | `0x4fcec5` | **COPY** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4)` | Direct copy/assignment of a value |
| 708 | `0x4fcec5` | **COPY** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4)` | Direct copy/assignment of a value |
| 709 | `0x4fcec5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x4fcec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 711 | `0x4fcecc` | **CBRANCH** | `` | `(ram, 0x4fcf2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x4fcece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 713 | `0x4fced0` | **CBRANCH** | `` | `(ram, 0x4fcedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x4fced7` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x67, 4), (const, 0x0, 4)` | Direct function call |
| 715 | `0x4fced7` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4fced7` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4fced7` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4fced7` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4fced7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x4fcedc` | **MULTIEQUAL** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (ram, 0x8cbbe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4fcedc` | **MULTIEQUAL** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (ram, 0x8cbbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4fcedc` | **MULTIEQUAL** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (ram, 0x8cbbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4fcedc` | **MULTIEQUAL** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (ram, 0x8cbbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4fcedc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x4fcee9` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 726 | `0x4fcee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 727 | `0x4fcee9` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4fcee9` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4fcee9` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4fcee9` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4fcee9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4fcee9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x4fcef0` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 734 | `0x4fcef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 735 | `0x4fcef0` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4fcef0` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4fcef0` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4fcef0` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4fcef0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4fcef0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x4fcef6` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 742 | `0x4fcef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 743 | `0x4fcef6` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4fcef6` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4fcef6` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4fcef6` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4fcef6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4fcef6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x4fcefc` | **CALL** | `(unique, 0x100003b6, 10)` | `(ram, 0x4f53d0, 8), (stack, 0x8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 750 | `0x4fcefc` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4fcefc` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4fcefc` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4fcefc` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4fcefc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4fcefc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x4fcf01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 757 | `0x4fcf09` | **CALL** | `(unique, 0x100003c0, 10)` | `(ram, 0x4f54f0, 8), (stack, 0x8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 758 | `0x4fcf09` | **INDIRECT** | `(ram, 0x8cbbe0, 4)` | `(ram, 0x8cbbe0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4fcf09` | **INDIRECT** | `(ram, 0x8cbbe4, 4)` | `(ram, 0x8cbbe4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4fcf09` | **INDIRECT** | `(ram, 0x8cbbe8, 4)` | `(ram, 0x8cbbe8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4fcf09` | **INDIRECT** | `(ram, 0x8cbbec, 4)` | `(ram, 0x8cbbec, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4fcf09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4fcf09` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x4fcf0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 765 | `0x4fcf20` | **CALL** | `` | `(ram, 0x4f7f20, 8), (const, 0x1, 4), (unique, 0xa900, 4),...` | Direct function call |

---

[Next part →](pcode_2.md)