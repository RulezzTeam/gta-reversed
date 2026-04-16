# P-code Listing: `FUN_007ce5d0`

> **Function:** `FUN_007ce5d0` | **Entry:** `0x7ce5d0` | **Total ops:** 451

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| ushort * | ushort | — |
| uint | uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ce5db` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x7ce5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ce5db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ce5e2` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x7ce5e7` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x7ce5e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7ce5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7ce5ea` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x7ce5ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7ce5ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ce5ed` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x7ce5ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7ce5ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7ce5f0` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x7ce5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7ce5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7ce5f3` | **INT_LEFT** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x7ce5f6` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x7ce5f8` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x7ce5f8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ce5fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x808, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7ce602` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x809, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7ce602` | **CBRANCH** | `` | `(ram, 0x7ce7a0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7ce608` | **CBRANCH** | `` | `(ram, 0x7ce781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7ce60e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x404, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7ce614` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x405, 4)` | Unsigned integer less-than (<) |
| 26 | `0x7ce614` | **CBRANCH** | `` | `(ram, 0x7ce6d1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7ce614` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7ce61a` | **CBRANCH** | `` | `(ram, 0x7ce742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7ce620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7ce626` | **CBRANCH** | `` | `(ram, 0x7ce694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7ce628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x108, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7ce62b` | **CBRANCH** | `` | `(ram, 0x7ce694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7ce62d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x120, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7ce630` | **CBRANCH** | `` | `(ram, 0x7ce8a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7ce63a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7ce63f` | **LOAD** | `(unique, 0x100000f8, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 37 | `0x7ce63f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x7ce641` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x7ce641` | **CAST** | `(unique, 0x1000020a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 40 | `0x7ce641` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ce642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7ce644` | **INT_ZEXT** | `(unique, 0x10000212, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7ce644` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7ce648` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7ce657` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000112, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7ce657` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7ce657` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7ce657` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000166, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7ce657` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7ce65f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7ce662` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x1000003a, 1), (const, 0x1f, 1)` | Bitwise AND |
| 52 | `0x7ce662` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x10000216, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 53 | `0x7ce662` | **SUBPIECE** | `(unique, 0x1000003a, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7ce662` | **CAST** | `(unique, 0x10000216, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7ce664` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x7ce667` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x7ce667` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x7ce668` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x7ce668` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 60 | `0x7ce668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x7ce668` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7ce66b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021e, 4), (unique, 0x17...` | Store value to memory address |
| 63 | `0x7ce66b` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7ce66e` | **CBRANCH** | `` | `(ram, 0x7ce67c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7ce670` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7ce672` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7ce677` | **INT_ZEXT** | `(unique, 0x10000222, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x7ce677` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7ce67b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7ce67c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7ce67c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7ce67c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x7ce680` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 74 | `0x7ce680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x7ce685` | **CBRANCH** | `` | `(ram, 0x7ce657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7ce685` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ce685` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7ce68a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7ce693` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 80 | `0x7ce698` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7ce69d` | **LOAD** | `(unique, 0x100000fa, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 82 | `0x7ce69d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x7ce69f` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x7ce69f` | **CAST** | `(unique, 0x10000202, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 85 | `0x7ce69f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ce6a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7ce6a2` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7ce6aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7ce6aa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7ce6aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7ce6aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7ce6aa` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x7ce6ae` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000044, 1), (const, 0x1f, 1)` | Bitwise AND |
| 94 | `0x7ce6ae` | **INT_RIGHT** | `(register, 0xc, 1)` | `(register, 0x8, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 95 | `0x7ce6ae` | **SUBPIECE** | `(unique, 0x10000044, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x7ce6b0` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 97 | `0x7ce6b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 98 | `0x7ce6b5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7ce6b6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x7ce6b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 101 | `0x7ce6b7` | **CBRANCH** | `` | `(ram, 0x7ce6c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7ce6b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x7ce6bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7ce6c0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7ce6c1` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x7ce6c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7ce6c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7ce6c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7ce6c1` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7ce6c2` | **CBRANCH** | `` | `(ram, 0x7ce6aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7ce6c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7ce6d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 113 | `0x7ce6d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x408, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x7ce6d7` | **CBRANCH** | `` | `(ram, 0x7ce742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7ce6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x7ce6dc` | **CBRANCH** | `` | `(ram, 0x7ce8a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7ce6e6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7ce6eb` | **LOAD** | `(unique, 0x100000fc, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 119 | `0x7ce6eb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 120 | `0x7ce6ed` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x7ce6ed` | **CAST** | `(unique, 0x100001e6, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 122 | `0x7ce6ed` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7ce6ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7ce6f0` | **INT_ZEXT** | `(unique, 0x100001ee, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7ce6f0` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7ce6f4` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7ce703` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000116, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7ce703` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7ce703` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7ce703` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7ce703` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7ce70b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7ce70e` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000056, 1), (const, 0x1f, 1)` | Bitwise AND |
| 134 | `0x7ce70e` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x100001f2, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 135 | `0x7ce70e` | **SUBPIECE** | `(unique, 0x10000056, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x7ce70e` | **CAST** | `(unique, 0x100001f2, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7ce710` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x7ce713` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 139 | `0x7ce713` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x7ce716` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x7ce716` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 142 | `0x7ce716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x7ce716` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7ce719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fa, 4), (unique, 0x17...` | Store value to memory address |
| 145 | `0x7ce719` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7ce71c` | **CBRANCH** | `` | `(ram, 0x7ce72a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7ce71e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x7ce720` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7ce725` | **INT_ZEXT** | `(unique, 0x100001fe, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7ce725` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7ce729` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7ce72a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7ce72a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7ce72a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x7ce72e` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 156 | `0x7ce72e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x7ce733` | **CBRANCH** | `` | `(ram, 0x7ce703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7ce733` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ce733` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x7ce738` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7ce741` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x7ce746` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x7ce74b` | **LOAD** | `(unique, 0x100000fe, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 164 | `0x7ce74b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 165 | `0x7ce74d` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x7ce74d` | **CAST** | `(unique, 0x10000226, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 167 | `0x7ce74d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7ce74e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x7ce750` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7ce758` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7ce758` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7ce758` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7ce758` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7ce758` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x7ce75c` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000060, 1), (const, 0x1f, 1)` | Bitwise AND |
| 176 | `0x7ce75c` | **INT_RIGHT** | `(register, 0xc, 1)` | `(register, 0x8, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 177 | `0x7ce75c` | **SUBPIECE** | `(unique, 0x10000060, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 178 | `0x7ce75e` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 179 | `0x7ce761` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 180 | `0x7ce763` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7ce764` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 182 | `0x7ce764` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 183 | `0x7ce767` | **CBRANCH** | `` | `(ram, 0x7ce771, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7ce769` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x7ce76b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x7ce770` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x7ce771` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 188 | `0x7ce771` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x7ce771` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7ce771` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7ce771` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x7ce772` | **CBRANCH** | `` | `(ram, 0x7ce758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7ce777` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7ce780` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 195 | `0x7ce787` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x7ce787` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 197 | `0x7ce787` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7ce78a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x7ce78a` | **CBRANCH** | `` | `(ram, 0x7ce78c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7ce78a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 201 | `0x7ce78a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7ce78a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 203 | `0x7ce78a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001da, 4), (unique, 0x14...` | Store value to memory address |
| 204 | `0x7ce78a` | **BRANCH** | `` | `(ram, 0x7ce78a, 1)` | Unconditional jump to target address |
| 205 | `0x7ce78a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7ce78a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7ce78a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7ce78a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7ce78a` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 210 | `0x7ce78a` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 211 | `0x7ce78a` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x7ce78a` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7ce78e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7ce793` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 215 | `0x7ce793` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ce793` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7ce796` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x7ce796` | **CBRANCH** | `` | `(ram, 0x7ce798, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 219 | `0x7ce796` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 220 | `0x7ce796` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7ce796` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x1, 4)` | Integer addition |
| 222 | `0x7ce796` | **LOAD** | `(unique, 0x10000100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 223 | `0x7ce796` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 224 | `0x7ce796` | **BRANCH** | `` | `(ram, 0x7ce796, 1)` | Unconditional jump to target address |
| 225 | `0x7ce796` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7ce796` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7ce796` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7ce796` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 229 | `0x7ce796` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 230 | `0x7ce796` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 231 | `0x7ce796` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 232 | `0x7ce796` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7ce79f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 234 | `0x7ce7a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1020, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x7ce7a6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x1021, 4)` | Unsigned integer less-than (<) |
| 236 | `0x7ce7a6` | **CBRANCH** | `` | `(ram, 0x7ce892, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7ce7ac` | **CBRANCH** | `` | `(ram, 0x7ce842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7ce7b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x820, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x7ce7b8` | **CBRANCH** | `` | `(ram, 0x7ce816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7ce7ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xf20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x7ce7c0` | **CBRANCH** | `` | `(ram, 0x7ce8a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x7ce7c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x7ce7c8` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7ce7d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7ce7d7` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x7ce7dc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7ce7dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7ce7dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7ce7de` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x7ce7e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 251 | `0x7ce7e1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 252 | `0x7ce7e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7ce7e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 254 | `0x7ce7e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x7ce7ec` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001ce, 4), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 256 | `0x7ce7ec` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7ce7ef` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 258 | `0x7ce7ef` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 259 | `0x7ce7f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7ce7f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 261 | `0x7ce7f7` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001d2, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 262 | `0x7ce7f7` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7ce7fa` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 264 | `0x7ce7fa` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 265 | `0x7ce7fd` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 266 | `0x7ce7fd` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 267 | `0x7ce800` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7ce800` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 269 | `0x7ce803` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 270 | `0x7ce806` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 271 | `0x7ce806` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x7ce807` | **CBRANCH** | `` | `(ram, 0x7ce7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7ce807` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x7ce80c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7ce815` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 276 | `0x7ce816` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x7ce818` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7ce824` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7ce824` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7ce824` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x7ce826` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7ce829` | **LOAD** | `(unique, 0x10000102, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 283 | `0x7ce829` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x7ce829` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000102, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 285 | `0x7ce82b` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x7ce82b` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 287 | `0x7ce82b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7ce82c` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 289 | `0x7ce82c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x7ce82d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 291 | `0x7ce82d` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 292 | `0x7ce82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 293 | `0x7ce82d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7ce830` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4), (unique, 0x17...` | Store value to memory address |
| 295 | `0x7ce830` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7ce833` | **CBRANCH** | `` | `(ram, 0x7ce824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7ce833` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7ce838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7ce841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 300 | `0x7ce842` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x7ce844` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7ce84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7ce853` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7ce858` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7ce858` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7ce858` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x7ce85a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7ce85d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 309 | `0x7ce85d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 310 | `0x7ce860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x7ce860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 312 | `0x7ce865` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x7ce86b` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 314 | `0x7ce86b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000104, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 315 | `0x7ce86b` | **INT_RIGHT** | `(unique, 0x10000104, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 316 | `0x7ce86e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7ce86e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 318 | `0x7ce873` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001ba, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 319 | `0x7ce873` | **CAST** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7ce876` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xfc, 1)` | Bitwise AND |
| 321 | `0x7ce876` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 322 | `0x7ce879` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 323 | `0x7ce879` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 324 | `0x7ce87c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7ce87c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 326 | `0x7ce87f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 327 | `0x7ce882` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 328 | `0x7ce882` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x7ce883` | **CBRANCH** | `` | `(ram, 0x7ce858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x7ce883` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7ce888` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7ce891` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 333 | `0x7ce892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1820, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x7ce898` | **CBRANCH** | `` | `(ram, 0x7ce90f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7ce89a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2020, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x7ce8a0` | **CBRANCH** | `` | `(ram, 0x7ce8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7ce8a7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7ce8af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000008, 4)` | Direct function call |
| 339 | `0x7ce8af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x7ce8b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x7ce8bd` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 342 | `0x7ce8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7ce8bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x7ce8c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7ce8ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 346 | `0x7ce8cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x7ce8d1` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7ce8db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x7ce8e0` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7ce8e5` | **LOAD** | `(unique, 0x10000106, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 351 | `0x7ce8e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7ce8e5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7ce8e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7ce8e5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000106, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 355 | `0x7ce8e7` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x7ce8e7` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 357 | `0x7ce8e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7ce8e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7ce8e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 360 | `0x7ce8eb` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x7ce8ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x7ce8f0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x7ce8f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7ce8f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 365 | `0x7ce8f4` | **LOAD** | `(unique, 0x10000108, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 366 | `0x7ce8f4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000108, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 367 | `0x7ce8f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x7ce8f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 369 | `0x7ce8f9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 370 | `0x7ce8fc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x7ce8ff` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 372 | `0x7ce8ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x7ce900` | **CBRANCH** | `` | `(ram, 0x7ce8e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7ce900` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7ce905` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x7ce90e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 377 | `0x7ce913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x7ce915` | **CBRANCH** | `` | `(ram, 0x7ce951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x7ce917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x7ce919` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7ce91f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x7ce924` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x7ce929` | **LOAD** | `(unique, 0x1000010a, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 384 | `0x7ce929` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7ce929` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7ce929` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7ce929` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000010a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 388 | `0x7ce92b` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x7ce92b` | **CAST** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 390 | `0x7ce92b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7ce92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7ce92c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 393 | `0x7ce92f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x7ce932` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 395 | `0x7ce934` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x7ce935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7ce935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 398 | `0x7ce938` | **LOAD** | `(unique, 0x1000010c, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 399 | `0x7ce938` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000010c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 400 | `0x7ce93a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 401 | `0x7ce93a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 402 | `0x7ce93d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 403 | `0x7ce940` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (const, 0x3, 4)` | Integer addition |
| 404 | `0x7ce940` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 405 | `0x7ce940` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7ce941` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 407 | `0x7ce941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x7ce942` | **CBRANCH** | `` | `(ram, 0x7ce929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x7ce942` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x7ce947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x7ce950` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 412 | `0x7ce951` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x7ce953` | **CBRANCH** | `` | `(ram, 0x7ce97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x7ce959` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x7ce95e` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7ce963` | **LOAD** | `(unique, 0x1000010e, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 417 | `0x7ce963` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7ce963` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7ce963` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7ce963` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000010e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 421 | `0x7ce965` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x7ce965` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 423 | `0x7ce965` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7ce966` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7ce966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 426 | `0x7ce969` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x7ce96c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 428 | `0x7ce96e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x7ce96f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 430 | `0x7ce972` | **LOAD** | `(unique, 0x10000110, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 431 | `0x7ce972` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000110, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 432 | `0x7ce974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x7ce974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 434 | `0x7ce977` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x7ce977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 436 | `0x7ce97a` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0x3, 4)` | Integer addition |
| 437 | `0x7ce97a` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 438 | `0x7ce97a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7ce97b` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 440 | `0x7ce97b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x7ce97c` | **CBRANCH** | `` | `(ram, 0x7ce963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 442 | `0x7ce97c` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x7ce981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 444 | `0x7ce981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 445 | `0x7ce981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 446 | `0x7ce981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x7ce98a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 448 | `0x7ce98a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 449 | `0x7ce98a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 450 | `0x7ce98a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |