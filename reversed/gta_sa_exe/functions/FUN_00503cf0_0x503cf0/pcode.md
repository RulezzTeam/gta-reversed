_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00503cf0`

> **Function:** `FUN_00503cf0` | **Entry:** `0x503cf0` | **Total ops:** 1252

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d8340` | `0x4d8340` | — | [method.md](../FUN_004d8340_0x4d8340/method.md) | No |
| `FUN_004d7f20` | `0x4d7f20` | — | [method.md](../FUN_004d7f20_0x4d7f20/method.md) | No |
| `FUN_004d9c50` | `0x4d9c50` | — | [method.md](../FUN_004d9c50_0x4d9c50/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x503cf5` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x503cfd` | **COPY** | `(stack, 0x28, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x503d05` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x503d0d` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x503d15` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x503d1d` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x503d25` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x503d2d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 8 | `0x503d2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x503d2d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x503d2d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x503d2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x503d2d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x503d2d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x503d2d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x503d2d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x503d2d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x503d2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x503d2d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x503d2d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x503d2d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x503d2d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x503d2d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x503d2d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x503d2d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x503d2d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x503d2d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x503d2d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x503d2d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x503d2d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x503d2d` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000058e, 4)` | Direct copy/assignment of a value |
| 31 | `0x503d2d` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x1000058a, 4)` | Direct copy/assignment of a value |
| 32 | `0x503d2d` | **CAST** | `(unique, 0x1000058a, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 33 | `0x503d2d` | **CAST** | `(unique, 0x1000058e, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x503d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x503d34` | **CBRANCH** | `` | `(ram, 0x503d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x503d3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 37 | `0x503d3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x503d3b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x503d3b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x503d3b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x503d3b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x503d3b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x503d3b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x503d3b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x503d3b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x503d3b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x503d3b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x503d3b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x503d3b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x503d3b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x503d3b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x503d3b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x503d3b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x503d3b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x503d3b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x503d3b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x503d3b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x503d3b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x503d40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x503d42` | **CBRANCH** | `` | `(ram, 0x504461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x503d54` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 62 | `0x503d54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x503d54` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x503d54` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x503d54` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x503d54` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x503d54` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x503d54` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x503d54` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x503d54` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x503d54` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x503d54` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x503d54` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x503d54` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x503d54` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x503d54` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x503d54` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x503d54` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x503d54` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x503d54` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x503d54` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x503d54` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x503d54` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x503d60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x503d60` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x503d60` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x503d63` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 88 | `0x503d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x503d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x503d6e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| | | | | | |
| 91 | `0x503d71` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 92 | `0x503d73` | **CBRANCH** | `` | `(ram, 0x504461, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x503d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x95, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x503d83` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 95 | `0x503d83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 96 | `0x503d83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x503d83` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x503d83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x503d8f` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(ram, 0xbd00f8, 4), (unique, 0x1000059a, 4)` | Integer addition |
| 100 | `0x503d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x503d8f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x503d8f` | **CAST** | `(unique, 0x1000059a, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 103 | `0x503d8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x503d97` | **INT2FLOAT** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 105 | `0x503d9b` | **FLOAT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000bb, 4), (stack, 0x58, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x503da3` | **CBRANCH** | `` | `(ram, 0x503dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x503da5` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x18, 4), (const, 0x7e, 4)` | Integer addition |
| 108 | `0x503da5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x503da5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 110 | `0x503da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x503da9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x503daa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 113 | `0x503daa` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005a6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 114 | `0x503daa` | **CAST** | `(unique, 0x100005a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x503daf` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3fcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x503db7` | **CBRANCH** | `` | `(ram, 0x503dbe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x503db9` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 118 | `0x503dba` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 119 | `0x503dbd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x503dbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x503dc2` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 122 | `0x503dc2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 123 | `0x503dc5` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(register, 0x18, 4), (const, 0x7e, 4)` | Integer addition |
| 124 | `0x503dc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 125 | `0x503dc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x503dc5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x503dc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x503dc8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x503dc8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000052c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 130 | `0x503dc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ae, 4)` | Load value from memory address |
| 131 | `0x503dc8` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(stack, 0x5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 132 | `0x503dc8` | **PTRSUB** | `(unique, 0x1000052c, 4)` | `(const, 0x0, 4), (const, 0x8cc29c, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x503dc8` | **CAST** | `(unique, 0x100005ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x503dcf` | **BRANCH** | `` | `(ram, 0x503de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x503dd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x98, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x503dd7` | **CBRANCH** | `` | `(ram, 0x503def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x503ddd` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x503de5` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x503de5` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (const, 0x3f4b2fec, 4)` | Floating-point multiplication |
| 140 | `0x503de5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x503de5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x503de5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x503def` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x40, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 144 | `0x503def` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x503def` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x503def` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x503def` | **SUBPIECE** | `(stack, 0x40, 2)` | `(stack, 0x40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 148 | `0x503def` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x100000cf, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x503df9` | **CBRANCH** | `` | `(ram, 0x503e87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x503df9` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x503dff` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x100005b2, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x503dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x503dff` | **CAST** | `(unique, 0x100005b2, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| 154 | `0x503dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x503e02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x503e04` | **CBRANCH** | `` | `(ram, 0x503e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x503e06` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 158 | `0x503e06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x503e09` | **BRANCH** | `` | `(ram, 0x503e0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x503e0b` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x100005ba, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x503e0b` | **CAST** | `(unique, 0x100005ba, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| 162 | `0x503e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x503e0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x503e16` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(stack, 0x10, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x503e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x503e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x503e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x503e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x503e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x503e4e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 171 | `0x503e58` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x40, 4), (r...` | Direct function call |
| 172 | `0x503e58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x503e58` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x503e58` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x503e58` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x503e58` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x503e58` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x503e58` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x503e58` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x503e58` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x503e58` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x503e58` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x503e58` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x503e58` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x503e58` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x503e58` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x503e58` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x503e58` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x503e58` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x503e58` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x1000057a, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x503e58` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x503e58` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x503e58` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x503e60` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x1000055a, 4)` | Direct function call |
| 195 | `0x503e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x503e60` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x503e60` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x503e60` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x503e60` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x503e60` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x503e60` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x503e60` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x503e60` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x503e60` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x503e60` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x503e60` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x503e60` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x503e60` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x503e60` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x503e60` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x503e60` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x503e60` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x503e60` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x503e60` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x503e60` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x503e60` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x503e65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x503e6b` | **CBRANCH** | `` | `(ram, 0x503e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x503e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x503e73` | **CBRANCH** | `` | `(ram, 0x503e7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x503e75` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x503e75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 223 | `0x503e75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x503e75` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x503e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x503e7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x503e7c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x503e82` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 229 | `0x503e82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x503e82` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x503e82` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x503e82` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x503e82` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x503e82` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x503e82` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x503e82` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x503e82` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x503e82` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x503e82` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x503e82` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x503e82` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x503e82` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x503e82` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x503e82` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x503e82` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x503e82` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x503e82` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x503e82` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x503e82` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x503e82` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x503e87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 252 | `0x503e87` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x503e87` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x503e87` | **SUBPIECE** | `(stack, 0x44, 2)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 267 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x1000057a, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x503e87` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x503e8d` | **CBRANCH** | `` | `(ram, 0x503f1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x503e93` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x1000055a, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x503e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x503e93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x503e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x503e98` | **CBRANCH** | `` | `(ram, 0x503e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x503e9a` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 282 | `0x503e9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x503e9d` | **BRANCH** | `` | `(ram, 0x503ea2, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x503e9f` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x1000055a, 4), (const, 0x4, 4)` | Integer addition |
| 285 | `0x503e9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x503ea2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x503eaa` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(stack, 0x10, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x503eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x503ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x503ed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x503ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x503ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x503ee2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 294 | `0x503eec` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x44, 4), (r...` | Direct function call |
| 295 | `0x503eec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x503eec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x503eec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x503eec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x503eec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x503eec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x503eec` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x503eec` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x503eec` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x503eec` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x503eec` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x503eec` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x503eec` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x503eec` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x503eec` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x503eec` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x503eec` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x503eec` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x503eec` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x503eec` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x503eec` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x503eec` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x503ef4` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x1000055a, 4)` | Direct function call |
| 318 | `0x503ef4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x503ef4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x503ef4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x503ef4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x503ef4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x503ef4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x503ef4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x503ef4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x503ef4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x503ef4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x503ef4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x503ef4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x503ef4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x503ef4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x503ef4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x503ef4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x503ef4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x503ef4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x503ef4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x503ef4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x503ef4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x503ef4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x503ef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x503eff` | **CBRANCH** | `` | `(ram, 0x503f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x503f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x503f07` | **CBRANCH** | `` | `(ram, 0x503f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x503f09` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 345 | `0x503f09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 346 | `0x503f09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x503f09` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x503f09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x503f10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x503f10` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x503f16` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 352 | `0x503f16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x503f16` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x503f16` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x503f16` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x503f16` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x503f16` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x503f16` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x503f16` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x503f16` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x503f16` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x503f16` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x503f16` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x503f16` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x503f16` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x503f16` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x503f16` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x503f16` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x503f16` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x503f16` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x503f16` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x503f16` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x503f16` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x503f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x95, 4)` | Integer equality comparison (==) |
| 375 | `0x503f1b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x503f1b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x503f1b` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x503f21` | **CBRANCH** | `` | `(ram, 0x504058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x503f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x503f2d` | **CBRANCH** | `` | `(ram, 0x504058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x503f33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x503f39` | **CALL** | `` | `(ram, 0x4d8340, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 402 | `0x503f39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x503f39` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x503f39` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x503f39` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x503f39` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x503f39` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x503f39` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x503f39` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x503f39` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x503f39` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x503f39` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x503f39` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x503f39` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x503f39` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x503f39` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x503f39` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x503f39` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x503f39` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x503f39` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x503f39` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x503f39` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x503f39` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x503f42` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x503f4d` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x503f51` | **FLOAT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001af, 4)` | Floating-point addition |
| | | | | | |
| 427 | `0x503f57` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x503f5b` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001b7, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x503f5d` | **FLOAT_SQRT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c3, 4)` | Floating-point square root |
| | | | | | |
| 430 | `0x503f63` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(stack, 0x10, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 431 | `0x503f69` | **FLOAT_DIV** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001db, 4)` | Floating-point division |
| | | | | | |
| 432 | `0x503f75` | **FLOAT_DIV** | `(unique, 0x10000207, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 433 | `0x503f7f` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000207, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x503f89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d3, 4), (unique, 0x1000020f, 4)` | Floating-point less-than |
| 435 | `0x503f89` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001d3, 4), (unique, 0x1000020f, 4)` | Floating-point equality comparison |
| | | | | | |
| 436 | `0x503f8f` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x503f92` | **CBRANCH** | `` | `(ram, 0x503fc2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x503f9f` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(stack, 0x54, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 439 | `0x503fa9` | **CALL** | `(unique, 0x100005da, 10)` | `(ram, 0x4d7f20, 8), (unique, 0x100001d3, 4)` | Direct function call |
| 440 | `0x503fa9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x503fa9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x503fa9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x503fa9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x503fa9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x503fa9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x503fa9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x503fa9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x503fa9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x503fa9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x503fa9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x503fa9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x503fa9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x503fa9` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x100001d3, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x503fa9` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000026f, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x503fa9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x503fa9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x503fa9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x503fa9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x503fa9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x503fa9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x503fa9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x503fa9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x503fae` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x44, 4)` | P-code operation |
| 464 | `0x503fae` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 465 | `0x503fb9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 466 | `0x503fbd` | **BRANCH** | `` | `(ram, 0x504064, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x503fc2` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000207, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x503fcc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d3, 4), (unique, 0x1000021f, 4)` | Floating-point less-than |
| | | | | | |
| 469 | `0x503fd3` | **CBRANCH** | `` | `(ram, 0x503fe9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x503fdb` | **COPY** | `(stack, 0x40, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x503fe3` | **COPY** | `(stack, 0x44, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x503fe7` | **BRANCH** | `` | `(ram, 0x504068, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x503ff1` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000021f, 4), (unique, 0x100001d3, 4)` | Floating-point subtraction |
| | | | | | |
| 474 | `0x503ff6` | **FLOAT_SUB** | `(unique, 0x10000237, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000020f, 4)` | Floating-point subtraction |
| | | | | | |
| 475 | `0x503ffa` | **FLOAT_DIV** | `(unique, 0x1000023b, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000237, 4)` | Floating-point division |
| | | | | | |
| 476 | `0x504000` | **CALL** | `(unique, 0x100005e4, 10)` | `(ram, 0x4d7f20, 8), (unique, 0x100001d3, 4)` | Direct function call |
| 477 | `0x504000` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x504000` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x504000` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x504000` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x504000` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x504000` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x504000` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x504000` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x504000` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x504000` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x504000` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x504000` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x504000` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x504000` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x100001d3, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x504000` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000023b, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x504000` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x504000` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x504000` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x504000` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x504000` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x504000` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x504000` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x504000` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x504005` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x44, 4)` | P-code operation |
| | | | | | |
| 501 | `0x504009` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f350481, 4)` | P-code operation |
| 502 | `0x504009` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x504012` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 504 | `0x504016` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 505 | `0x50401c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 506 | `0x50401c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x504022` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 508 | `0x504024` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x54, 4)` | P-code operation |
| 509 | `0x504024` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 510 | `0x504028` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 511 | `0x504032` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(const, 0x3f800000, 4), (stack, 0x44, 4)` | Floating-point subtraction |
| | | | | | |
| 512 | `0x504036` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (const, 0x3e95f6fe, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x50403c` | **FLOAT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (const, 0x3f350481, 4)` | Floating-point addition |
| | | | | | |
| 514 | `0x504046` | **FLOAT_MULT** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000029b, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 515 | `0x504048` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(unique, 0x100002a7, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 516 | `0x50404e` | **FLOAT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (stack, 0x54, 4)` | Floating-point addition |
| | | | | | |
| 517 | `0x504056` | **BRANCH** | `` | `(ram, 0x504068, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x50405c` | **COPY** | `(stack, 0x40, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 519 | `0x50405c` | **COPY** | `(unique, 0x10000566, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x504068` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x504068` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x504068` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x504068` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x504068` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x504068` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x504068` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x504068` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x504068` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x504068` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x504068` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x504068` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x504068` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x504068` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (unique, 0xa900, 4), (unique, 0xa900, 4...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x504068` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (unique, 0x100002b3, 4), (stack, 0x44, ...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x504068` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x504068` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x504068` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x504068` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x504068` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x504068` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x504068` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x504072` | **CALL** | `(unique, 0x100005ee, 10)` | `(ram, 0x4d9c50, 8), (const, 0xbca3d70a, 4), (const, 0x3ca...` | Direct function call |
| 543 | `0x504072` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x504072` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x504072` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x504072` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x504072` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x504072` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x504072` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x504072` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x504072` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x504072` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x504072` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x504072` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x504072` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x504072` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x504072` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x504072` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x504072` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x504072` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x504072` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x504072` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x504072` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x504072` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x504072` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x504077` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 567 | `0x504077` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 568 | `0x504084` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 569 | `0x504084` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 570 | `0x504088` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x5c, 4)` | P-code operation |
| 571 | `0x504088` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 572 | `0x50408c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 573 | `0x504094` | **CBRANCH** | `` | `(ram, 0x504103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 574 | `0x504094` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x50409e` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(stack, 0x10, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x5040d2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 577 | `0x5040dc` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x48, 4), (r...` | Direct function call |
| 578 | `0x5040dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5040dc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5040dc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5040dc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5040dc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5040dc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5040dc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5040dc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5040dc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5040dc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5040dc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5040dc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5040dc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5040dc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5040dc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5040dc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5040dc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5040dc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5040dc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5040dc` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5040dc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x10000582, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5040dc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x5040e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x5040e7` | **CBRANCH** | `` | `(ram, 0x5040f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x5040e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x5040ef` | **CBRANCH** | `` | `(ram, 0x5040f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x5040f1` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 605 | `0x5040f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 606 | `0x5040f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5040f1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5040f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x5040f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5040f8` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x5040fe` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 612 | `0x5040fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5040fe` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5040fe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5040fe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5040fe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5040fe` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5040fe` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5040fe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5040fe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5040fe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5040fe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5040fe` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5040fe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5040fe` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5040fe` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5040fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5040fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5040fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5040fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5040fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5040fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5040fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x504103` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x504103` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x504103` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x504103` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x504103` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x504103` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x504103` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x504103` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x504103` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x504103` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x504103` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x504103` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x504103` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x504103` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x504103` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x504103` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x504103` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x504103` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x504103` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x504103` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x504103` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x10000582, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x504103` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 656 | `0x504107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 657 | `0x504107` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 658 | `0x50410b` | **CBRANCH** | `` | `(ram, 0x50417a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x504113` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(stack, 0x10, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x504149` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 661 | `0x504153` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x4c, 4), (r...` | Direct function call |
| 662 | `0x504153` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x504153` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x504153` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x504153` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x504153` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x504153` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x504153` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x504153` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x504153` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x504153` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x504153` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x504153` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x504153` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x504153` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x504153` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x504153` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x504153` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x504153` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x504153` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x504153` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x504153` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x504153` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x504158` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x50415e` | **CBRANCH** | `` | `(ram, 0x504168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x504160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000562, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 687 | `0x504166` | **CBRANCH** | `` | `(ram, 0x50416f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x504168` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 689 | `0x504168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 690 | `0x504168` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x504168` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x504168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x50416f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x50416f` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x504175` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 696 | `0x504175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x504175` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x504175` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x504175` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x504175` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x504175` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x504175` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x504175` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x504175` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x504175` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x504175` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x504175` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x504175` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x504175` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x504175` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x504175` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x504175` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x504175` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x504175` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x504175` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x504175` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x504175` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x50417a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 719 | `0x50417a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x50417a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x50417a` | **SUBPIECE** | `(stack, 0x48, 2)` | `(stack, 0x48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 735 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x50417a` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x504180` | **CBRANCH** | `` | `(ram, 0x504212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x50418a` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x10000600, 4), (const, 0x14, 4)` | Integer addition |
| 744 | `0x50418a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x50418a` | **CAST** | `(unique, 0x10000600, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| 746 | `0x50418a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x50418d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x50418f` | **CBRANCH** | `` | `(ram, 0x504196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x504191` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 750 | `0x504191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x504194` | **BRANCH** | `` | `(ram, 0x504199, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x504196` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000608, 4), (const, 0x4, 4)` | Integer addition |
| 753 | `0x504196` | **CAST** | `(unique, 0x10000608, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| 754 | `0x504196` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x504199` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 756 | `0x5041a1` | **FLOAT_MULT** | `(unique, 0x10000391, 4)` | `(stack, 0x10, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 757 | `0x5041bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 758 | `0x5041c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x5041c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x5041c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x5041c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x5041d8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 763 | `0x5041df` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x48, 4), (r...` | Direct function call |
| 764 | `0x5041df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5041df` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5041df` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5041df` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5041df` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5041df` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5041df` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5041df` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5041df` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)