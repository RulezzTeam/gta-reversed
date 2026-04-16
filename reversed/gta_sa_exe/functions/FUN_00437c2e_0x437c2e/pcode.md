_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00437c2e`

> **Function:** `FUN_00437c2e` | **Entry:** `0x437c2e` | **Total ops:** 658

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004222a0` | `0x4222a0` | — | [method.md](../FUN_004222a0_0x4222a0/method.md) | No |
| `FUN_0044dd10` | `0x44dd10` | — | [method.md](../FUN_0044dd10_0x44dd10/method.md) | No |
| `FUN_00432cb0` | `0x432cb0` | — | [method.md](../FUN_00432cb0_0x432cb0/method.md) | No |
| `FUN_00436a90` | `0x436a90` | — | [method.md](../FUN_00436a90_0x436a90/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437c2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x437c30` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x437c38` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x437c40` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x437c48` | **COPY** | `(stack, 0x7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x437c4d` | **CBRANCH** | `` | `(ram, 0x437c60, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x437c4f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x437c52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x437c52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x437c52` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x437c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x437c5a` | **CBRANCH** | `` | `(ram, 0x4382d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x437c61` | **CALL** | `` | `(ram, 0x4222a0, 8)` | Direct function call |
| 13 | `0x437c61` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x437c61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x437c61` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x437c61` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x437c61` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x437c61` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x437c66` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 20 | `0x437c66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x437c66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x437c76` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x18, 4), (const, 0x420, 4)` | Integer addition |
| 23 | `0x437c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x437c76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x437c76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x437c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x437c89` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 28 | `0x437c90` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x18, 4), (const, 0x41c, 4)` | Integer addition |
| 29 | `0x437c90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x437c90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x437c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x437c98` | **CBRANCH** | `` | `(ram, 0x437cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x437c9a` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 34 | `0x437c9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x437c9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x437c9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x437c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x437ca1` | **BRANCH** | `` | `(ram, 0x437cb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x437ca3` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x18, 4), (const, 0x41c, 4)` | Integer addition |
| 40 | `0x437ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x437ca3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x437ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x437cab` | **CBRANCH** | `` | `(ram, 0x437cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x437cad` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 45 | `0x437cad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 46 | `0x437cad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x437cad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x437cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x437cb4` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 50 | `0x437cb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x437cb4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x437cb4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x437cb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x437cba` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x437cba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x437cbe` | **CBRANCH** | `` | `(ram, 0x437d68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x437cc4` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x437cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x437cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x437cc7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x437cc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x437ccb` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x437cd3` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x437cdb` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x437ce3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 66 | `0x437ce6` | **CBRANCH** | `` | `(ram, 0x437d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x437ce8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x437ceb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x437cf0` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x437cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x437cf5` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x437cf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x437cf8` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x437cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x437cfb` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x10000286, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x437cfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x437cfb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x437cfb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x437cfb` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x437cfb` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x437cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x437d01` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (const, 0x43870000, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x437d0b` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000282, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x437d0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x437d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x437d0e` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (const, 0x43870000, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x437d18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x437d1f` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (const, 0x43870000, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x437d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x437d2b` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (const, 0x43870000, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x437d34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44dd10, 8), (unique, 0x10000084, 4), (unique, 0x1...` | Direct function call |
| 92 | `0x437d34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x437d34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x437d34` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x437d34` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x437d34` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x437d34` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x437d39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x437d3b` | **CBRANCH** | `` | `(ram, 0x43827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x437d3b` | **COPY** | `(unique, 0x10000314, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x437d41` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 102 | `0x437d41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x437d41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x437d47` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 105 | `0x437d4b` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 106 | `0x437d4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 107 | `0x437d4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x437d4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x437d4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x437d51` | **CALL** | `` | `(ram, 0x432cb0, 8)` | Direct function call |
| 111 | `0x437d51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x437d51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x437d51` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x437d51` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x437d51` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x437d51` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x437d59` | **BRANCH** | `` | `(ram, 0x43827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x437d5e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 119 | `0x437d63` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x437d63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x437d66` | **BRANCH** | `` | `(ram, 0x437cfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x437d68` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 123 | `0x437d68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x437d6a` | **CBRANCH** | `` | `(ram, 0x437dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x437d6c` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 126 | `0x437d6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x437d6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x437d72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x437d75` | **CBRANCH** | `` | `(ram, 0x437dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x437d77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x437d79` | **CBRANCH** | `` | `(ram, 0x437dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x437d7b` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x18, 4), (const, 0x394, 4)` | Integer addition |
| 133 | `0x437d7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x437d7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x437d81` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 136 | `0x437d81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x16, 1)` | Store value to memory address |
| 137 | `0x437d81` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x437d81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x437d81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x437d8e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 141 | `0x437d94` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 142 | `0x437d96` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 143 | `0x437d96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 144 | `0x437d96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x437d96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x437d96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x437d9c` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x18, 4), (const, 0x390, 4)` | Integer addition |
| 148 | `0x437d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x437d9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x437da2` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 151 | `0x437da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 152 | `0x437da2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x437da2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x437da2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x437da8` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x18, 4), (const, 0x394, 4)` | Integer addition |
| 156 | `0x437da8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 157 | `0x437da8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x437da8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x437da8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x437dae` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x18, 4), (const, 0x390, 4)` | Integer addition |
| 161 | `0x437dae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 162 | `0x437dae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x437dae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x437dae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x437db4` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x18, 4), (const, 0x398, 4)` | Integer addition |
| 166 | `0x437db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 167 | `0x437db4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x437db4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x437db4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x437dba` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 171 | `0x437dba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x437dba` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x437dba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x437dba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x437dcd` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 176 | `0x437dd4` | **COPY** | `(unique, 0x100000a1, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x437dda` | **BRANCH** | `` | `(ram, 0x437de2, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x437ddc` | **COPY** | `(unique, 0x10000139, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x437de2` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000139, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x437de7` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 181 | `0x437de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x437de7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x437ded` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x437df1` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x437df9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x437e01` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 187 | `0x437e01` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x437e01` | **COPY** | `(unique, 0x10000305, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x437e07` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 190 | `0x437e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x437e07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x437e07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x437e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x437e13` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x18, 4), (const, 0x3ac, 4)` | Integer addition |
| 195 | `0x437e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 196 | `0x437e13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x437e13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x437e13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x437e1f` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x18, 4), (const, 0x3b0, 4)` | Integer addition |
| 200 | `0x437e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 201 | `0x437e1f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x437e1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x437e1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x437e25` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x437e3f` | **CALL** | `` | `(ram, 0x436a90, 8)` | Direct function call |
| 206 | `0x437e3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x437e3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x437e3f` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x437e3f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x437e3f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x437e3f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x437e48` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x437e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x437e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x437e4b` | **FLOAT_NEG** | `(unique, 0x10000161, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 216 | `0x437e4d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 217 | `0x437e55` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 218 | `0x437e59` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x437e5b` | **CALL** | `(unique, 0x10000425, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (register, 0x4, 4)` | Direct function call |
| 220 | `0x437e5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x437e5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x437e5b` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x437e5b` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000161, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x437e5b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x437e5b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x437e5b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000425, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x437e60` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| | | | | | |
| 228 | `0x437e6b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 229 | `0x437e6e` | **CBRANCH** | `` | `(ram, 0x437e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x437e70` | **COPY** | `(unique, 0x100000b5, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x437e76` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x437e7e` | **BRANCH** | `` | `(ram, 0x437e8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x437e80` | **COPY** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x437e86` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x437e8e` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x437e8e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x437e93` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 238 | `0x437e93` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x437e93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x437e99` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 241 | `0x437e99` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x437e99` | **COPY** | `(unique, 0x10000312, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x437e9f` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 244 | `0x437e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 245 | `0x437e9f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x437e9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x437e9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x437eac` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x18, 4), (const, 0x3ac, 4)` | Integer addition |
| 249 | `0x437eac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 250 | `0x437eac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x437eac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x437eac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x437eb2` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x437eb8` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x437ec0` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x437ec8` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x437eca` | **CALL** | `(unique, 0x100003db, 10)` | `(ram, 0x427fe0, 8)` | Direct function call |
| 258 | `0x437eca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x437eca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x437eca` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x437eca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x437eca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x437eca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x437eca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x437ecf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 266 | `0x437ed9` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 267 | `0x437ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x437ed9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x437ee4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 270 | `0x437ee4` | **CBRANCH** | `` | `(ram, 0x43827e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x437eea` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 272 | `0x437eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 273 | `0x437eea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x437eea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x437eea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x437ef5` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x18, 4), (const, 0x3ac, 4)` | Integer addition |
| 277 | `0x437ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 278 | `0x437ef5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x437ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x437ef5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x437efb` | **BRANCH** | `` | `(ram, 0x43827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x437f01` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x437f09` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x437f11` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x437f13` | **CALL** | `(unique, 0x100003c5, 10)` | `(ram, 0x427fe0, 8)` | Direct function call |
| 286 | `0x437f13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x437f13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x437f13` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x437f13` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x437f13` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x437f13` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x437f13` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x437f18` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 294 | `0x437f20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 295 | `0x437f24` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 296 | `0x437f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x437f24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x437f2f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 299 | `0x437f2f` | **CBRANCH** | `` | `(ram, 0x43827e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x437f35` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 301 | `0x437f35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 302 | `0x437f35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x437f35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x437f35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x437f41` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x18, 4), (const, 0x3ac, 4)` | Integer addition |
| 306 | `0x437f41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 307 | `0x437f41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x437f41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x437f41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x437f47` | **BRANCH** | `` | `(ram, 0x43827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x437f4c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x437f4e` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x437f56` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x437f5e` | **BRANCH** | `` | `(ram, 0x4381a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x437f69` | **COPY** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x437f6f` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 317 | `0x437f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x437f6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x437f75` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x437f77` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x437f7f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x437f87` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 323 | `0x437f87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x437f89` | **BRANCH** | `` | `(ram, 0x4381ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x437f94` | **COPY** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x437f9a` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 327 | `0x437f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x437f9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x437fa0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x437fa2` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x437faa` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x437fb2` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 333 | `0x437fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x437fb4` | **BRANCH** | `` | `(ram, 0x4381ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x437fb9` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x437fbb` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x437fc3` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x437fcb` | **BRANCH** | `` | `(ram, 0x4381a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x437fd6` | **COPY** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x437fdc` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 341 | `0x437fdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x437fdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x437fe2` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x437fe6` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x437fee` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x437ff6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 347 | `0x437ff6` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x437ff6` | **COPY** | `(unique, 0x10000310, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x437ffc` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 350 | `0x437ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x437ffc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x437ffc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x437ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x438002` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x43800d` | **COPY** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x438013` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 357 | `0x438013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x438013` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x438019` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x43801d` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x438025` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x43802d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 363 | `0x43802d` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x43802d` | **COPY** | `(unique, 0x1000030e, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x438033` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 366 | `0x438033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 367 | `0x438033` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x438033` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x438033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x438039` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| | | | | | |
| 371 | `0x43803e` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x438040` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x438042` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x43804a` | **CBRANCH** | `` | `(ram, 0x438050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x43804c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x43804e` | **CBRANCH** | `` | `(ram, 0x438058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x438050` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x438058` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 379 | `0x438058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x438058` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x438058` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x43806a` | **INT_SUB** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x4e2, 4)` | Integer subtraction |
| | | | | | |
| 383 | `0x438072` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x43807a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 385 | `0x43807a` | **CBRANCH** | `` | `(ram, 0x438086, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x438080` | **FLOAT_NEG** | `(unique, 0x100001c7, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 387 | `0x438086` | **COPY** | `(unique, 0x1000010d, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 388 | `0x438086` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x438088` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 390 | `0x438088` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x438088` | **COPY** | `(unique, 0x10000309, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x43808e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x438090` | **CBRANCH** | `` | `(ram, 0x4380a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x438092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x438094` | **CBRANCH** | `` | `(ram, 0x4380a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x438096` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 397 | `0x438096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x438096` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x438096` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x438096` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x43809d` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| 402 | `0x43809d` | **COPY** | `(unique, 0x1000030a, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x4380a2` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 404 | `0x4380a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 405 | `0x4380a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4380a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4380a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x4380ae` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 409 | `0x4380b3` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 410 | `0x4380b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 411 | `0x4380b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4380b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4380b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4380b9` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| 415 | `0x4380b9` | **COPY** | `(unique, 0x1000030b, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x4380be` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 417 | `0x4380be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x4380be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x4380ca` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4380ce` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x4380d6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 422 | `0x4380d6` | **CBRANCH** | `` | `(ram, 0x4380e0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x4380d8` | **COPY** | `(unique, 0x100000fd, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4380de` | **BRANCH** | `` | `(ram, 0x4380e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 425 | `0x4380e0` | **COPY** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x4380e6` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x18, 4), (const, 0x494, 4)` | Integer addition |
| 427 | `0x4380e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x4380e6` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4380e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4380f4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 431 | `0x4380f7` | **CBRANCH** | `` | `(ram, 0x438124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x4380ff` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x438105` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x18, 4), (const, 0x494, 4)` | Integer addition |
| 434 | `0x438105` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x438105` | **FLOAT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 436 | `0x438105` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x438111` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x100002a4, 4)` | Floating-point less-than |
| | | | | | |
| 438 | `0x438118` | **CBRANCH** | `` | `(ram, 0x43814f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x43811c` | **COPY** | `(unique, 0x100002c8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x438122` | **BRANCH** | `` | `(ram, 0x43814f, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x438124` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0x18, 4), (const, 0x494, 4)` | Integer addition |
| 442 | `0x438124` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x438124` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x438130` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x438136` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0x100002b8, 4)` | Floating-point subtraction |
| | | | | | |
| 446 | `0x438142` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002b0, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 447 | `0x438145` | **CBRANCH** | `` | `(ram, 0x43814f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x438149` | **COPY** | `(unique, 0x100002ac, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x43814f` | **MULTIEQUAL** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (unique, 0x100002c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x438155` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 451 | `0x438155` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x438155` | **COPY** | `(unique, 0x1000030c, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x43815b` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 454 | `0x43815b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 455 | `0x43815b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43815b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x43815b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x438162` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| | | | | | |
| 459 | `0x438167` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 460 | `0x438167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x438167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x43816a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 463 | `0x43816e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 464 | `0x438172` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x438174` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x43817c` | **CALL** | `(unique, 0x1000039f, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (register, 0x4, 4)` | Direct function call |
| 467 | `0x43817c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x43817c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x43817c` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x43817c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x43817c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x43817c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x43817c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x438181` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 475 | `0x43818c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 476 | `0x43818f` | **CBRANCH** | `` | `(ram, 0x4381a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x438191` | **COPY** | `(unique, 0x10000131, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x438197` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x43819f` | **BRANCH** | `` | `(ram, 0x4381af, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x4381a1` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x4381a9` | **COPY** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x4381a9` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4381a9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4381a9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4381a9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4381a9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x4381af` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0x10000131, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4381af` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4381af` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4381af` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4381af` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4381af` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x4381b4` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 494 | `0x4381b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x4381b4` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 496 | `0x4381b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 497 | `0x4381b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x4381ba` | **CBRANCH** | `` | `(ram, 0x438282, 1), (unique, 0x100002db, 1)` | Conditional branch based on boolean condition |
| 499 | `0x4381ba` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4381ba` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4381ba` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000125, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4381ba` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4381ba` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4381ba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4381ba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4381ba` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4381ba` | **BOOL_AND** | `(unique, 0x100002db, 1)` | `(unique, 0x100002dc, 1), (unique, 0x100002dd, 1)` | Boolean AND |
| 508 | `0x4381ba` | **BOOL_NEGATE** | `(unique, 0x100002dc, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 509 | `0x4381ba` | **BOOL_NEGATE** | `(unique, 0x100002dd, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 510 | `0x4381ba` | **COPY** | `(unique, 0x10000307, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x4381c0` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 512 | `0x4381c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 513 | `0x4381c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4381c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4381c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x4381c7` | **BRANCH** | `` | `(ram, 0x438282, 1)` | Unconditional jump to target address |
| 517 | `0x4381c7` | **COPY** | `(unique, 0x10000308, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x4381d2` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x18, 4), (const, 0x494, 4)` | Integer addition |
| 519 | `0x4381d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x4381d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x4381d8` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c449ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x4381df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 523 | `0x4381ed` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x4381ef` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x4381f7` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x4381ff` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 527 | `0x4381ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x438202` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 529 | `0x438202` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x438202` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x438202` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x438202` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x438202` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x438202` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x438202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002e2, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x438208` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x43820d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 538 | `0x43820d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x43820d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x43820d` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x43820d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x43820d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x43820d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x438213` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x438219` | **CALL** | `(unique, 0x10000387, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 546 | `0x438219` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x438219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x438219` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x438219` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x438219` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x438219` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x438219` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x43821e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 554 | `0x438220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 555 | `0x438220` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x438220` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x438222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x438222` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x438225` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 560 | `0x438225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 561 | `0x438225` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x438225` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x438225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x438228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x438228` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x43822b` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 567 | `0x43822b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 568 | `0x43822b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x438231` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 570 | `0x438231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 571 | `0x438231` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x438231` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x438231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x43823e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 575 | `0x43823e` | **CBRANCH** | `` | `(ram, 0x43827e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x438240` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 577 | `0x438240` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 578 | `0x438240` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x438240` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x438240` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x438246` | **BRANCH** | `` | `(ram, 0x43827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x43824e` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 583 | `0x43824e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x43824e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x438254` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 586 | `0x438254` | **CBRANCH** | `` | `(ram, 0x43825d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x438256` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 588 | `0x438256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 589 | `0x438256` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x438256` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x438256` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x43825d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x43825d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 594 | `0x438272` | **CALL** | `` | `(ram, 0x436a90, 8)` | Direct function call |
| 595 | `0x438272` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x438272` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x438272` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x438272` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x438272` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x438272` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x43827b` | **COPY** | `(unique, 0x10000316, 1)` | `(stack, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x438282` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x438282` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000305, 1), (unique, 0x10000305, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x438282` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x438282` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x438282` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x438282` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x438286` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 609 | `0x438286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 610 | `0x438286` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x438286` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x438286` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x43828c` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 614 | `0x43828f` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x18, 4), (const, 0x494, 4)` | Integer addition |
| 615 | `0x43828f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 616 | `0x43828f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x43828f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x43828f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x438295` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 620 | `0x438295` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 621 | `0x438295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x43829b` | **INT_XOR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 623 | `0x43829d` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 624 | `0x4382a2` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 625 | `0x4382a4` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 626 | `0x4382a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x4382a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 628 | `0x4382a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x4382aa` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 630 | `0x4382aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 631 | `0x4382aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4382aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4382aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x4382b5` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 635 | `0x4382b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 636 | `0x4382b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4382b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4382b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x4382bc` | **CBRANCH** | `` | `(ram, 0x4382d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x4382c4` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x18, 4), (const, 0x994, 4)` | Integer addition |
| 641 | `0x4382c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 642 | `0x4382c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4382c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4382c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x4382ca` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x18, 4), (const, 0x988, 4)` | Integer addition |
| 646 | `0x4382ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 647 | `0x4382ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4382ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4382ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x4382d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4382d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x4382d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 653 | `0x4382d4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 654 | `0x4382d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 655 | `0x4382d4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 656 | `0x4382d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 657 | `0x4382d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)