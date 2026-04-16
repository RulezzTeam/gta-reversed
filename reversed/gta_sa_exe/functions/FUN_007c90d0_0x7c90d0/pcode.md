_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007c90d0`

> **Function:** `FUN_007c90d0` | **Entry:** `0x7c90d0` | **Total ops:** 1061

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007588d0` | `0x7588d0` | — | [method.md](../FUN_007588d0_0x7588d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00752ad0` | `0x752ad0` | — | [method.md](../FUN_00752ad0_0x752ad0/method.md) | No |
| `FUN_00752320` | `0x752320` | — | [method.md](../FUN_00752320_0x752320/method.md) | No |
| `FUN_00754c80` | `0x754c80` | — | [method.md](../FUN_00754c80_0x754c80/method.md) | No |
| `FUN_00754e20` | `0x754e20` | — | [method.md](../FUN_00754e20_0x754e20/method.md) | No |
| `FUN_007544e0` | `0x7544e0` | — | [method.md](../FUN_007544e0_0x7544e0/method.md) | No |
| `FUN_00754ae0` | `0x754ae0` | — | [method.md](../FUN_00754ae0_0x754ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| byte * | byte | — |
| ushort * | ushort | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| int[4] | int[4 | — |
| char[8] | char[8 | — |
| char[272] | char[272 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c90e2` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x7c90e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c90e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7c90ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7588d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x7c90ea` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c90ea` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7c90ea` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x100005e5, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7c90ea` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7c90ea` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c90ea` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7c90ea` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7c90ea` | **COPY** | `(unique, 0x100005e5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c90fc` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7c90fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7c90fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7c90ff` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(ram, 0xc978a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x7c90ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x7c90ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7c9109` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x7c9111` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 20 | `0x7c9111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7c9111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7c9115` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7c9119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7c911d` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x7c911d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7c911d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 27 | `0x7c911d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c911d` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x17200, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x17200, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7c911d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7c911d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7c9126` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7c9128` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7c912a` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7c912e` | **CBRANCH** | `` | `(ram, 0x7c914e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7c9130` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x7c9134` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7c9134` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7c9136` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 46 | `0x7c9136` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x7c9139` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 48 | `0x7c913b` | **CBRANCH** | `` | `(ram, 0x7c9140, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7c913d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x7c9140` | **LOAD** | `(unique, 0x10000577, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7c9140` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7c9140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7c9140` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000577, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x7c9143` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7c9146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7c9148` | **CBRANCH** | `` | `(ram, 0x7c9134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7c914a` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7c914e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7c914e` | **COPY** | `(unique, 0x10000591, 4)` | `(stack, 0xfffffffffffffe50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7c9152` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7c9156` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7c915a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7c915c` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7c9160` | **CBRANCH** | `` | `(ram, 0x7c91ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7c9160` | **COPY** | `(unique, 0x100005d5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7c9166` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7c9166` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7c9166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7c9169` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x7c916c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x7c916f` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 82 | `0x7c916f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7c9171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xfff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7c9177` | **CBRANCH** | `` | `(ram, 0x7c9186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7c917e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000609, 4)` | Load value from memory address |
| 86 | `0x7c917e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7c917e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7c917e` | **CAST** | `(unique, 0x10000609, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7c9182` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | Bitwise AND |
| 90 | `0x7c9182` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x7c9184` | **CBRANCH** | `` | `(ram, 0x7c91de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7c9186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7c9186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7c9189` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 95 | `0x7c9189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7c9189` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 97 | `0x7c9189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7c918d` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x10000611, 4), (const, 0xe, 4)` | Integer addition |
| 99 | `0x7c918d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7c918d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x7c918d` | **CAST** | `(unique, 0x10000611, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 102 | `0x7c918d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7c9191` | **CBRANCH** | `` | `(ram, 0x7c91c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7c9193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7c9193` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7c9196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7c9198` | **CBRANCH** | `` | `(ram, 0x7c91c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7c919f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000621, 4)` | Load value from memory address |
| 109 | `0x7c919f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x7c919f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7c919f` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7c91a3` | **LOAD** | `(unique, 0x10000625, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x7c91a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7c91a5` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7c91a5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000209, 4), (stack, 0xfffffffffffffe30, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7c91af` | **INT_OR** | `(register, 0x18, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 117 | `0x7c91b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x7c91bb` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 119 | `0x7c91bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7c91bb` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 121 | `0x7c91bb` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7c91bb` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7c91bb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7c91bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7c91be` | **BRANCH** | `` | `(ram, 0x7c91da, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x7c91c0` | **LOAD** | `(unique, 0x10000619, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 135 | `0x7c91c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7c91c2` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c91c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000219, 4), (stack, 0xfffffffffffffe30, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7c91cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x7c91cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7c91cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7c91d4` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 142 | `0x7c91d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7c91d4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 144 | `0x7c91d4` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7c91d4` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7c91d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7c91d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7c91de` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x7c91de` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7c91de` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7c91de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x7c91df` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x10000591, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 170 | `0x7c91e5` | **CBRANCH** | `` | `(ram, 0x7c9166, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7c91e5` | **COPY** | `(unique, 0x100005d9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7c91ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005d5, 4), (unique, 0x100005d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7c91ef` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7c91ef` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7c91ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x7c91f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x7c91f2` | **INT_AND** | `(unique, 0x100000a7, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x7c91f5` | **CBRANCH** | `` | `(ram, 0x7c9248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7c91f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7c91f9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 190 | `0x7c91f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 191 | `0x7c91f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7c91f9` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 193 | `0x7c91f9` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x7c91f9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000229, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x7c91fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x7c91ff` | **CBRANCH** | `` | `(ram, 0x7c9209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7c9201` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 198 | `0x7c9201` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x7c9201` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 200 | `0x7c9201` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x7c9201` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000239, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7c9205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x7c9207` | **CBRANCH** | `` | `(ram, 0x7c920c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7c9209` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 205 | `0x7c920a` | **BRANCH** | `` | `(ram, 0x7c91f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x7c920e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 207 | `0x7c920e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 208 | `0x7c920e` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x7c920e` | **INT_MULT** | `(unique, 0x1000051f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 210 | `0x7c920e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024d, 4), (unique, 0x1000051f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7c9215` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x7c9218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 213 | `0x7c9218` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x7c9218` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000025d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7c921e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 216 | `0x7c921e` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 217 | `0x7c921e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 218 | `0x7c921e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7c9222` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 220 | `0x7c9222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 221 | `0x7c9222` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x7c9222` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026d, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7c9227` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 224 | `0x7c9227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7c9227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7c922b` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 227 | `0x7c922b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7c922b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7c922e` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 230 | `0x7c922e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7c922e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7c9234` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 233 | `0x7c9234` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000063d, 4)` | Load value from memory address |
| 234 | `0x7c9234` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 235 | `0x7c9234` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 236 | `0x7c9234` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x7c9234` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000279, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 238 | `0x7c9234` | **CAST** | `(unique, 0x1000063d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7c9239` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 240 | `0x7c923d` | **CALL** | `` | `(ram, 0x752ad0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 241 | `0x7c923d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7c923d` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7c923d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x7c9248` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7c9248` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7c9248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x7c924c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x7c924e` | **CBRANCH** | `` | `(ram, 0x7c9476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7c924e` | **COPY** | `(unique, 0x100005c5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x7c9254` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 267 | `0x7c9254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7c9254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7c9257` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x7c9259` | **CBRANCH** | `` | `(ram, 0x7c9476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7c9259` | **COPY** | `(unique, 0x100005c9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7c925f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xfff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x7c9265` | **CBRANCH** | `` | `(ram, 0x7c9476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7c9265` | **COPY** | `(unique, 0x100005cd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7c926b` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 276 | `0x7c926b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7c926b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7c9273` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7c9277` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 280 | `0x7c9277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7c9277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7c927c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 283 | `0x7c927c` | **CBRANCH** | `` | `(ram, 0x7c9336, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x7c9282` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7c9284` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 286 | `0x7c9284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 287 | `0x7c9284` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 288 | `0x7c9284` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7c9284` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 290 | `0x7c9284` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x7c9284` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000289, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x7c9288` | **CBRANCH** | `` | `(ram, 0x7c9292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7c928a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 294 | `0x7c928a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 295 | `0x7c928a` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 296 | `0x7c928a` | **PTRSUB** | `(unique, 0x1000029d, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x7c928a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000029d, 4), (unique, 0x10000299, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x7c928e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x7c9290` | **CBRANCH** | `` | `(ram, 0x7c9295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x7c9292` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 301 | `0x7c9293` | **BRANCH** | `` | `(ram, 0x7c9284, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x7c92a0` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 303 | `0x7c92a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x7c92a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x7c92a3` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 306 | `0x7c92a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x7c92a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x7c92a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 309 | `0x7c92a6` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 310 | `0x7c92a6` | **PTRSUB** | `(unique, 0x100002ad, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x7c92a6` | **INT_MULT** | `(unique, 0x1000052b, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x7c92a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002ad, 4), (unique, 0x1000052b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x7c92ab` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x7c92af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x7c92b1` | **CBRANCH** | `` | `(ram, 0x7c9307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x7c92b3` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7c92b3` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7c92b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x7c92b5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 320 | `0x7c92b8` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 321 | `0x7c92b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 322 | `0x7c92b8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x7c92c1` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 324 | `0x7c92c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7c92cb` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 326 | `0x7c92cb` | **CBRANCH** | `` | `(ram, 0x7c92fa, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x7c92cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x3f80000...` | Store value to memory address |
| 328 | `0x7c92cd` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7c92cd` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x7c92d7` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 331 | `0x7c92dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 332 | `0x7c92dc` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 333 | `0x7c92dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x7c92dc` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7c92dc` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7c92dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7c92e4` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 338 | `0x7c92e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 339 | `0x7c92e7` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 340 | `0x7c92e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x7c92e7` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7c92e7` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7c92e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7c92ef` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 345 | `0x7c92f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 346 | `0x7c92f2` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 347 | `0x7c92f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 348 | `0x7c92f2` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7c92f2` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7c92f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7c92fa` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7c92fa` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x7c92fd` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 354 | `0x7c9302` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 355 | `0x7c9302` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7c9302` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 357 | `0x7c9302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7c9305` | **CBRANCH** | `` | `(ram, 0x7c92b3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7c9307` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7c9307` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x7c930c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 362 | `0x7c930f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 363 | `0x7c930f` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c930f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002bd, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x7c9313` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 366 | `0x7c9313` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 367 | `0x7c9313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 368 | `0x7c9313` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7c9317` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 370 | `0x7c9317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x7c9317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7c931f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 373 | `0x7c931f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000675, 4)` | Load value from memory address |
| 374 | `0x7c931f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 375 | `0x7c931f` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 376 | `0x7c931f` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x7c931f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 378 | `0x7c931f` | **CAST** | `(unique, 0x10000675, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7c9326` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 380 | `0x7c9326` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x7c9326` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x7c9326` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002dd, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x7c932a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 384 | `0x7c932e` | **CALL** | `` | `(ram, 0x752320, 8), (unique, 0x17000, 1), (register, 0x4,...` | Direct function call |
| 385 | `0x7c932e` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7c932e` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7c932e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x7c9336` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 397 | `0x7c9336` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7c9336` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7c9336` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x7c9338` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x7c933c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 408 | `0x7c933c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 409 | `0x7c933c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 410 | `0x7c933c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7c933c` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 412 | `0x7c933c` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x7c933c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x7c9341` | **CBRANCH** | `` | `(ram, 0x7c934b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x7c9343` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 416 | `0x7c9343` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 417 | `0x7c9343` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 418 | `0x7c9343` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x7c9343` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100002f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x7c9347` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x7c9349` | **CBRANCH** | `` | `(ram, 0x7c934e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7c934b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 423 | `0x7c934c` | **BRANCH** | `` | `(ram, 0x7c933c, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x7c934e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x7c9355` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x7c935c` | **COPY** | `(unique, 0x100005dd, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7c935e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x7c935e` | **CBRANCH** | `` | `(ram, 0x7c9360, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 429 | `0x7c935e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 430 | `0x7c935e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000579, 4), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x7c935e` | **BRANCH** | `` | `(ram, 0x7c935e, 1)` | Unconditional jump to target address |
| 432 | `0x7c935e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7c935e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005dd, 4), (unique, 0x100005e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7c935e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7c935e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7c935e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7c935e` | **PTRADD** | `(unique, 0x10000579, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x7c935e` | **PTRADD** | `(unique, 0x1000057d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x7c935e` | **PTRADD** | `(unique, 0x10000581, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x7c935e` | **PTRADD** | `(unique, 0x10000585, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7c935e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057d, 4), (const, 0x0, 1)` | Store value to memory address |
| 442 | `0x7c935e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000581, 4), (const, 0x0, 1)` | Store value to memory address |
| 443 | `0x7c935e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000585, 4), (const, 0x0, 1)` | Store value to memory address |
| 444 | `0x7c935e` | **COPY** | `(unique, 0x100005e1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7c9360` | **PTRADD** | `(unique, 0x15e00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x7c9360` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000589, 4), (const, 0x0, 1)` | Store value to memory address |
| 447 | `0x7c9360` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7c9360` | **PTRADD** | `(unique, 0x10000589, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7c9360` | **PTRADD** | `(unique, 0x1000058d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x7c9360` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058d, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 451 | `0x7c9362` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 452 | `0x7c9362` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 453 | `0x7c9362` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 454 | `0x7c9362` | **INT_MULT** | `(unique, 0x10000537, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 455 | `0x7c9362` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000537, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x7c9367` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x7c936b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 458 | `0x7c9370` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7c9374` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 460 | `0x7c9374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x7c9374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x7c9377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x7c937c` | **CBRANCH** | `` | `(ram, 0x7c93ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x7c937e` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 465 | `0x7c937e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x7c937e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x7c9383` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 468 | `0x7c9383` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 469 | `0x7c9385` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 470 | `0x7c9385` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x7c9385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x7c9388` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x10000691, 4)` | Signed integer less-than-or-equal (<=) |
| 473 | `0x7c9388` | **CBRANCH** | `` | `(ram, 0x7c938d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7c9388` | **CAST** | `(unique, 0x10000691, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7c938a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| 476 | `0x7c938a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7c938a` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x7c938d` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 479 | `0x7c938d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7c938d` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7c938d` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7c938d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7c9390` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 484 | `0x7c9390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7c9390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7c9393` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x7c9399` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 488 | `0x7c939f` | **CBRANCH** | `` | `(ram, 0x7c9432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 489 | `0x7c939f` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 490 | `0x7c939f` | **COPY** | `(unique, 0x100005b5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x7c93a5` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 492 | `0x7c93a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 493 | `0x7c93a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7c93a5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7c93a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7c93a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7c93a8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 498 | `0x7c93aa` | **CBRANCH** | `` | `(ram, 0x7c93bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7c93aa` | **COPY** | `(unique, 0x10000599, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x7c93ae` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer multiplication |
| | | | | | |
| 501 | `0x7c93b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 502 | `0x7c93b4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7c93b4` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x7c93b4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000325, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7c93b4` | **COPY** | `(unique, 0x1000059d, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x7c93bb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000599, 4), (unique, 0x1000059d, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7c93bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x7c93bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 509 | `0x7c93c0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 510 | `0x7c93c6` | **CBRANCH** | `` | `(ram, 0x7c93a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x7c93ca` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 512 | `0x7c93ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x7c93ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x7c93d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x7c93d6` | **INT_LESS** | `(unique, 0x18100, 1)` | `(ram, 0xc978e8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 516 | `0x7c93d6` | **CBRANCH** | `` | `(ram, 0x7c93f8, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x7c93d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x7c93de` | **CBRANCH** | `` | `(ram, 0x7c9432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7c93de` | **COPY** | `(unique, 0x100005a5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 520 | `0x7c93de` | **COPY** | `(unique, 0x100005b9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x7c93e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7c93e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x7c93e4` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x1000010d, 1), (const, 0x3, 1)` | Integer multiplication |
| 524 | `0x7c93e4` | **SUBPIECE** | `(unique, 0x1000010d, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 525 | `0x7c93e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 526 | `0x7c93e6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7c93e6` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x7c93e6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000335, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x7c93ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 530 | `0x7c93ee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 531 | `0x7c93f0` | **CBRANCH** | `` | `(ram, 0x7c93e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 532 | `0x7c93f0` | **COPY** | `(unique, 0x100005b1, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x7c93fc` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 534 | `0x7c93fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x7c93fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x7c93ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x7c9401` | **COPY** | `(stack, 0xfffffffffffffeec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x7c940d` | **CBRANCH** | `` | `(ram, 0x7c942e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 539 | `0x7c940d` | **COPY** | `(unique, 0x100005a9, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| 540 | `0x7c940d` | **COPY** | `(unique, 0x100005bd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x7c940f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7c940f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x7c9413` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x1000010f, 1), (const, 0x3, 1)` | Integer multiplication |
| 544 | `0x7c9413` | **SUBPIECE** | `(unique, 0x1000010f, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 545 | `0x7c9417` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 546 | `0x7c9417` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 547 | `0x7c9417` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 548 | `0x7c9417` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7c941a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 550 | `0x7c941b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe58, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 551 | `0x7c9421` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 552 | `0x7c9421` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7c9421` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x7c9421` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000345, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x7c9428` | **CBRANCH** | `` | `(ram, 0x7c940f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 556 | `0x7c9428` | **COPY** | `(unique, 0x100005ad, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| 557 | `0x7c9428` | **COPY** | `(unique, 0x100005c1, 4)` | `(stack, 0xfffffffffffffe54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x7c9432` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7c9432` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005b5, 4), (unique, 0x100005b9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7c9432` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7c9432` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7c9432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x7c9437` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 564 | `0x7c943a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 565 | `0x7c943a` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 566 | `0x7c943a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 567 | `0x7c943a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7c943e` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 569 | `0x7c943e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x7c943e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x7c9442` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 572 | `0x7c944a` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 573 | `0x7c944a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x7c944a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x7c944d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 576 | `0x7c944d` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x7c944d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000359, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x7c9455` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 579 | `0x7c9455` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100006ad, 4)` | Load value from memory address |
| 580 | `0x7c9455` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 581 | `0x7c9455` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 582 | `0x7c9455` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x7c9455` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000369, 4), (unique, 0x10000365, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 584 | `0x7c9455` | **CAST** | `(unique, 0x100006ad, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x7c945c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 586 | `0x7c945c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 587 | `0x7c945c` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x7c945c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000379, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x7c9460` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 590 | `0x7c9464` | **CALL** | `` | `(ram, 0x754c80, 8), (unique, 0x17000, 1), (register, 0x4,...` | Direct function call |
| 591 | `0x7c9464` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7c9464` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7c9464` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x7c9473` | **COPY** | `(unique, 0x100005d1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x7c9476` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 604 | `0x7c9476` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x7c9476` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 606 | `0x7c9476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 607 | `0x7c9476` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005c5, 4), (unique, 0x100005c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7c9476` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7c9476` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7c9476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7c9476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x7c947a` | **CBRANCH** | `` | `(ram, 0x7c94d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x7c947c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x7c947c` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 623 | `0x7c947f` | **CBRANCH** | `` | `(ram, 0x7c94d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x7c9481` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x7c9483` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 626 | `0x7c9483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 627 | `0x7c9483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 628 | `0x7c9483` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7c9483` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 630 | `0x7c9483` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x7c9483` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000385, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x7c9488` | **CBRANCH** | `` | `(ram, 0x7c9492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7c948a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 634 | `0x7c948a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 635 | `0x7c948a` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 636 | `0x7c948a` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x7c948a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000399, 4), (unique, 0x10000395, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x7c948e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 639 | `0x7c9490` | **CBRANCH** | `` | `(ram, 0x7c9495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x7c9492` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 641 | `0x7c9493` | **BRANCH** | `` | `(ram, 0x7c9483, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x7c9497` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 643 | `0x7c9497` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 644 | `0x7c9497` | **PTRSUB** | `(unique, 0x100003a9, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| 645 | `0x7c9497` | **INT_MULT** | `(unique, 0x10000543, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 646 | `0x7c9497` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003a9, 4), (unique, 0x10000543, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x7c949e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 648 | `0x7c94a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 649 | `0x7c94a1` | **PTRSUB** | `(unique, 0x100003b9, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x7c94a1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003b9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x7c94a7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 652 | `0x7c94a7` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 653 | `0x7c94a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 654 | `0x7c94a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7c94ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 656 | `0x7c94ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 657 | `0x7c94ab` | **PTRSUB** | `(unique, 0x100003c9, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x7c94ab` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c9, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x7c94b0` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 660 | `0x7c94b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x7c94b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7c94b4` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 663 | `0x7c94b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x7c94b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x7c94b7` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 666 | `0x7c94b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x7c94b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x7c94bd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 669 | `0x7c94bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100006c5, 4)` | Load value from memory address |
| 670 | `0x7c94bd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 671 | `0x7c94bd` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 672 | `0x7c94bd` | **PTRSUB** | `(unique, 0x100003d9, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0x7c94bd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100003d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 674 | `0x7c94bd` | **CAST** | `(unique, 0x100006c5, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x7c94c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 676 | `0x7c94c6` | **CALL** | `` | `(ram, 0x752ad0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 677 | `0x7c94c6` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7c94c6` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7c94c6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x7c94d1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100006c9, 4), (const, 0x10000, 4)` | Bitwise AND |
| 689 | `0x7c94d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 690 | `0x7c94d1` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7c94d1` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7c94d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7c94d1` | **CAST** | `(unique, 0x100006c9, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7c94d9` | **CBRANCH** | `` | `(ram, 0x7c953a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x7c94db` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x10, 4), (const, 0xff2, 4)` | Bitwise AND |
| 704 | `0x7c94db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 705 | `0x7c94e1` | **CBRANCH** | `` | `(ram, 0x7c953a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x7c94e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x7c94e7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 708 | `0x7c94e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 709 | `0x7c94e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 710 | `0x7c94e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7c94e7` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 712 | `0x7c94e7` | **PTRSUB** | `(unique, 0x100003e9, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x7c94e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x7c94eb` | **CBRANCH** | `` | `(ram, 0x7c94f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x7c94ed` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 716 | `0x7c94ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)