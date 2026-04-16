# P-code Listing: `FUN_00722230`

> **Function:** `FUN_00722230` | **Entry:** `0x722230` | **Total ops:** 259

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72223d` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x72223d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x72223d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72223d` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72223d` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72223d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x722240` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 7 | `0x722240` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x722240` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x722240` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x722240` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x722240` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x722240` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x722240` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x722240` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x722240` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x722240` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x722240` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x722240` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x722240` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x722240` | **COPY** | `(unique, 0x100000a3, 2)` | `(stack, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x72224a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x72224e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x722256` | **CBRANCH** | `` | `(ram, 0x72226b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x722256` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0xc7c6e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x72226b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x72226f` | **CBRANCH** | `` | `(ram, 0x72227e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x72226f` | **COPY** | `(unique, 0x100000ad, 4)` | `(ram, 0xc7c6dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x72227e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x722281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 30 | `0x722281` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc7c6dc, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x722281` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000093, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x72228c` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x722293` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0xffffffffffffffd8, 4), (uniq...` | Direct function call |
| 34 | `0x722293` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x722293` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x722293` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x722293` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x722293` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x722293` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x722293` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x722293` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x722293` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x722293` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x722293` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x722293` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x722293` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x722293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x722293` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x722220, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x722293` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x7222a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0x4, 4)` | Direct function call |
| 51 | `0x7222a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7222a0` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7222a0` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7222a0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7222a0` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7222a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7222a0` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7222a0` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7222a0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7222a0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7222a0` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7222a0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7222a0` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7222a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 65 | `0x7222a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7222a7` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7222a7` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7222a7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7222a7` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7222a7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7222a7` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7222a7` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7222a7` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7222a7` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7222a7` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7222a7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7222a7` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x7222ae` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 79 | `0x7222ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7222ae` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7222ae` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7222ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7222ae` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7222ae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7222ae` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7222ae` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7222ae` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7222ae` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7222ae` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7222ae` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7222ae` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7222b6` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 93 | `0x7222b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7222b6` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7222b6` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7222b6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7222b6` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7222b6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7222b6` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7222b6` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7222b6` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7222b6` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7222b6` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7222b6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7222b6` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7222bb` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x7222bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7222bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7222be` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x7222be` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7222be` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 112 | `0x7222be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 113 | `0x7222be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7222be` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7222be` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7222be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7222c5` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 118 | `0x7222c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 119 | `0x7222c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7222c5` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7222c5` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7222c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7222c8` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x7222c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7222c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7222cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 127 | `0x7222d3` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 128 | `0x7222d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7222d3` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7222d3` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7222d3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7222d3` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7222d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7222d3` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7222d3` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7222d3` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7222d3` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7222d3` | **INDIRECT** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7222d3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7222d3` | **INDIRECT** | `(stack, 0x28, 2)` | `(stack, 0x28, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x7222d8` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 142 | `0x7222d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7222d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7222db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7222e3` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 146 | `0x7222e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 147 | `0x7222e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7222e3` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7222e3` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7222e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7222ea` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 152 | `0x7222ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 153 | `0x7222ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7222ea` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7222ea` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7222ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7222f1` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 158 | `0x7222f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 159 | `0x7222f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7222f1` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7222f1` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7222f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7222f8` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 164 | `0x7222f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| 165 | `0x7222f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7222f8` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7222f8` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7222f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7222ff` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 170 | `0x7222ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 171 | `0x7222ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7222ff` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7222ff` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7222ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x722307` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Integer addition |
| 176 | `0x722307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| 177 | `0x722307` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x722307` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x722307` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x722307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x72230e` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 182 | `0x72230e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 183 | `0x72230e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x72230e` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x72230e` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x72230e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x722316` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 188 | `0x722316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 2)` | Store value to memory address |
| 189 | `0x722316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x722316` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x722316` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x722316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x72231a` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 194 | `0x72231a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 195 | `0x72231a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x72231a` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x72231a` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x72231a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x72231d` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 200 | `0x72231d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 2)` | Store value to memory address |
| 201 | `0x72231d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x72231d` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x72231d` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x72231d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x722326` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 206 | `0x722326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 207 | `0x722326` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x722326` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x722326` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x722326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x722329` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 212 | `0x722329` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x72233b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x72233b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x72233b` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x72233b` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x722349` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 218 | `0x722349` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x722349` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x722349` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x722349` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x722349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x722358` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 224 | `0x722358` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 225 | `0x722358` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x722358` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x722358` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x722358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x72235c` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 230 | `0x72235c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x477fff0...` | Store value to memory address |
| 231 | `0x72235c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x72235c` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x72235c` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x72235c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x722366` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 236 | `0x722366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x722366` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x722366` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x722366` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x722366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x72236e` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 242 | `0x72236e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 243 | `0x72236e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x72236e` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x72236e` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x72236e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x722374` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 248 | `0x722374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x722374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x722379` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x72237c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 252 | `0x72237c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 253 | `0x72237c` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000111, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x72237c` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x722383` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 256 | `0x722383` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 257 | `0x722383` | **COPY** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4)` | Direct copy/assignment of a value |
| 258 | `0x722383` | **COPY** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |