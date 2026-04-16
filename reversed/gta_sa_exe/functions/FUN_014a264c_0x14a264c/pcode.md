_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_014a264c`

> **Function:** `FUN_014a264c` | **Entry:** `0x14a264c` | **Total ops:** 3315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a97dc` | `0x14a97dc` | — | [method.md](../FUN_014a97dc_0x14a97dc/method.md) | No |
| `FUN_014a9a8c` | `0x14a9a8c` | — | [method.md](../FUN_014a9a8c_0x14a9a8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a2658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x14a265a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x14a265d` | **CBRANCH** | `` | `(ram, 0x14a2669, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14a265f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a2664` | **BRANCH** | `` | `(ram, 0x14a86a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14a2669` | **CALL** | `` | `(ram, 0x14a97dc, 8)` | Direct function call |
| 6 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14a2669` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14a2669` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x14a266e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x14a2672` | **CBRANCH** | `` | `(ram, 0x14a5300, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x14a2672` | **COPY** | `(unique, 0x1000068e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x14a267e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x14a2680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a0e, 4), (unique, 0x17...` | Store value to memory address |
| 72 | `0x14a2680` | **CAST** | `(unique, 0x10000a0e, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x14a2688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x14a2688` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x14a268b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x14a268b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a12, 4), (unique, 0x17...` | Store value to memory address |
| 77 | `0x14a268b` | **CAST** | `(unique, 0x10000a12, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x14a26c7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14a26ce` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x14a26d8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x14a26db` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14a26e2` | **BRANCH** | `` | `(ram, 0x14a26f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x14a26e7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 84 | `0x14a26f0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14a26f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x14a26fa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 94 | `0x14a26fa` | **CBRANCH** | `` | `(ram, 0x14a2793, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14a2700` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x14a2709` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x14a270f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 98 | `0x14a270f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x14a2712` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a16, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 100 | `0x14a2712` | **CAST** | `(unique, 0x10000a16, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x14a2718` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x41ab90, 4)` | Integer addition |
| 102 | `0x14a2718` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 103 | `0x14a2718` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 104 | `0x14a2718` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x14a2725` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x14a2728` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x14a272e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 108 | `0x14a272e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x14a2731` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x14a2734` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x41ab90, 4)` | Integer addition |
| 111 | `0x14a2734` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 112 | `0x14a2734` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 113 | `0x14a2734` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x14a273e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x14a2745` | **BRANCH** | `` | `(ram, 0x14a2750, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x14a274a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x14a2750` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14a2750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x14a2754` | **CBRANCH** | `` | `(ram, 0x14a278e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x14a2759` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x14a275f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x14a2762` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 128 | `0x14a2767` | **LOAD** | `(unique, 0x10000622, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 129 | `0x14a2767` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000622, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x14a276a` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 131 | `0x14a276f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a22, 4), (register, 0x...` | Store value to memory address |
| 132 | `0x14a276f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6076, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14a276f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6076, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14a276f` | **CAST** | `(unique, 0x10000a22, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x14a2774` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x14a277d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14a2786` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x10000a26, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x14a2786` | **CAST** | `(unique, 0x10000a26, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 139 | `0x14a2786` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x14a2796` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 141 | `0x14a2796` | **COPY** | `(unique, 0x10000702, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x14a279c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 143 | `0x14a279c` | **COPY** | `(unique, 0x1000072a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x14a279f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x14a27a8` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000626, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 146 | `0x14a27a8` | **INT_RIGHT** | `(unique, 0x10000626, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x14a27a8` | **COPY** | `(unique, 0x10000728, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x14a27b4` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 149 | `0x14a27b6` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 150 | `0x14a27b6` | **INDIRECT** | `(unique, 0x10000796, 4)` | `(unique, 0x10000792, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14a27b6` | **COPY** | `(unique, 0x10000706, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 152 | `0x14a27b6` | **COPY** | `(unique, 0x10000792, 4)` | `(unique, 0x10000702, 4)` | Direct copy/assignment of a value |
| 153 | `0x14a27b6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000796, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x14a27bf` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000728, 1)` | Direct copy/assignment of a value |
| 155 | `0x14a27bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000079a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14a27bf` | **COPY** | `(unique, 0x1000070a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 157 | `0x14a27bf` | **COPY** | `(unique, 0x1000079a, 4)` | `(unique, 0x10000706, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x14a27c4` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| 159 | `0x14a27c4` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000706, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 160 | `0x14a27c4` | **COPY** | `(unique, 0x10000726, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x14a27d0` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000706, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 162 | `0x14a27d3` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 163 | `0x14a27d3` | **INDIRECT** | `(unique, 0x100007a2, 4)` | `(unique, 0x1000079e, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14a27d3` | **COPY** | `(unique, 0x1000070e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 165 | `0x14a27d3` | **COPY** | `(unique, 0x1000079e, 4)` | `(unique, 0x1000070a, 4)` | Direct copy/assignment of a value |
| 166 | `0x14a27d3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x14a27dc` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000726, 1)` | Direct copy/assignment of a value |
| 168 | `0x14a27dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000070e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14a27dc` | **COPY** | `(unique, 0x10000712, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x14a27df` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x14a27e8` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000062a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 172 | `0x14a27e8` | **INT_RIGHT** | `(unique, 0x1000062a, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x14a27e8` | **COPY** | `(unique, 0x10000750, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x14a27f4` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x14a27f6` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 176 | `0x14a27f6` | **INDIRECT** | `(unique, 0x100007be, 4)` | `(unique, 0x100007ba, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14a27f6` | **COPY** | `(unique, 0x1000072e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 178 | `0x14a27f6` | **COPY** | `(unique, 0x100007ba, 4)` | `(unique, 0x1000072a, 4)` | Direct copy/assignment of a value |
| 179 | `0x14a27f6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x14a27ff` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000750, 1)` | Direct copy/assignment of a value |
| 181 | `0x14a27ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007c2, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14a27ff` | **COPY** | `(unique, 0x10000732, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 183 | `0x14a27ff` | **COPY** | `(unique, 0x100007c2, 4)` | `(unique, 0x1000072e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x14a2804` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| 185 | `0x14a2804` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x1000072e, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x14a2804` | **COPY** | `(unique, 0x1000074e, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x14a2810` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000072e, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 188 | `0x14a2813` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 189 | `0x14a2813` | **INDIRECT** | `(unique, 0x100007ca, 4)` | `(unique, 0x100007c6, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14a2813` | **COPY** | `(unique, 0x10000736, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 191 | `0x14a2813` | **COPY** | `(unique, 0x100007c6, 4)` | `(unique, 0x10000732, 4)` | Direct copy/assignment of a value |
| 192 | `0x14a2813` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x14a281c` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000074e, 1)` | Direct copy/assignment of a value |
| 194 | `0x14a281c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000736, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14a281c` | **COPY** | `(unique, 0x1000073a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x14a2937` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000073a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x14a293c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000073a, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x14a293f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x14a2941` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x14a2941` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 201 | `0x14a2943` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 202 | `0x14a2949` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x14a2958` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 204 | `0x14a295b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 205 | `0x14a2964` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x14a2964` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 207 | `0x14a2964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 208 | `0x14a2964` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x14a2971` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 210 | `0x14a2974` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 211 | `0x14a2977` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x14a297d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 213 | `0x14a297d` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 214 | `0x14a297d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 215 | `0x14a297d` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 216 | `0x14a297d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x14a298a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 218 | `0x14a298d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 219 | `0x14a2990` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x14a2996` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 221 | `0x14a2996` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 222 | `0x14a2996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 223 | `0x14a2996` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 224 | `0x14a2996` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x14a29a3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 226 | `0x14a29a6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 227 | `0x14a29a9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x14a29af` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x14a29af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000496, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 230 | `0x14a29af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a3a, 4)` | Load value from memory address |
| 231 | `0x14a29af` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 232 | `0x14a29af` | **PTRSUB** | `(unique, 0x10000496, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x14a29af` | **CAST** | `(unique, 0x10000a3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x14a29bc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 235 | `0x14a29bf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 236 | `0x14a29c2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x14a29c8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x14a29c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000516, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x14a29c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a3e, 4)` | Load value from memory address |
| 240 | `0x14a29c8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 241 | `0x14a29c8` | **PTRSUB** | `(unique, 0x10000516, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x14a29c8` | **CAST** | `(unique, 0x10000a3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x14a29d5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 244 | `0x14a29d8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 245 | `0x14a29db` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x14a29e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 247 | `0x14a29e1` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 248 | `0x14a29e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 249 | `0x14a29e1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 250 | `0x14a29e1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x14a29ee` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 252 | `0x14a29f1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 253 | `0x14a29f4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 254 | `0x14a29fa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 255 | `0x14a29fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000596, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 256 | `0x14a29fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a46, 4)` | Load value from memory address |
| 257 | `0x14a29fa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 258 | `0x14a29fa` | **PTRSUB** | `(unique, 0x10000596, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x14a29fa` | **CAST** | `(unique, 0x10000a46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x14a2a07` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x1000073a, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 261 | `0x14a2a0c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000073a, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x14a2a12` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x14a2a14` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 264 | `0x14a2a18` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 265 | `0x14a2a20` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 266 | `0x14a2a23` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x14a2a29` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 268 | `0x14a2a29` | **INT_ADD** | `(unique, 0x10000a4a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 269 | `0x14a2a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 270 | `0x14a2a29` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 271 | `0x14a2a29` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x14a2a36` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x10000712, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 273 | `0x14a2a4c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 274 | `0x14a2a51` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 275 | `0x14a2a54` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x14a2a56` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x14a2a56` | **INT_2COMP** | `(unique, 0x1000004b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 278 | `0x14a2a58` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000004b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 279 | `0x14a2a5e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 280 | `0x14a2a6d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 281 | `0x14a2a70` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 282 | `0x14a2a79` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 283 | `0x14a2a79` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 284 | `0x14a2a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 285 | `0x14a2a79` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x14a2a86` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 287 | `0x14a2a89` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 288 | `0x14a2a8c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0x14a2a92` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 290 | `0x14a2a92` | **INT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 291 | `0x14a2a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 292 | `0x14a2a92` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 293 | `0x14a2a92` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x14a2a9f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 295 | `0x14a2aa2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 296 | `0x14a2aa5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x14a2aab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 298 | `0x14a2aab` | **INT_ADD** | `(unique, 0x10000a56, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 299 | `0x14a2aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 300 | `0x14a2aab` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 301 | `0x14a2aab` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x14a2ab8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x14a2abb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 304 | `0x14a2abe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x14a2ac4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x14a2ac4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 307 | `0x14a2ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a5a, 4)` | Load value from memory address |
| 308 | `0x14a2ac4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 309 | `0x14a2ac4` | **PTRSUB** | `(unique, 0x1000045a, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x14a2ac4` | **CAST** | `(unique, 0x10000a5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x14a2ad1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 312 | `0x14a2ad4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 313 | `0x14a2ad7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x14a2add` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 315 | `0x14a2add` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 316 | `0x14a2add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a5e, 4)` | Load value from memory address |
| 317 | `0x14a2add` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 318 | `0x14a2add` | **PTRSUB** | `(unique, 0x100004da, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x14a2add` | **CAST** | `(unique, 0x10000a5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x14a2aea` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 321 | `0x14a2aed` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 322 | `0x14a2af0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 323 | `0x14a2af6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x14a2af6` | **INT_ADD** | `(unique, 0x10000a62, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 325 | `0x14a2af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 326 | `0x14a2af6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 327 | `0x14a2af6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x14a2b03` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 329 | `0x14a2b06` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 330 | `0x14a2b09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 331 | `0x14a2b0f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 332 | `0x14a2b0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 333 | `0x14a2b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a66, 4)` | Load value from memory address |
| 334 | `0x14a2b0f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 335 | `0x14a2b0f` | **PTRSUB** | `(unique, 0x1000055a, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x14a2b0f` | **CAST** | `(unique, 0x10000a66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x14a2b1c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 338 | `0x14a2b21` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 339 | `0x14a2b26` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x14a2b28` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 341 | `0x14a2b2c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 342 | `0x14a2b34` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 343 | `0x14a2b37` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 344 | `0x14a2b3d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 345 | `0x14a2b3d` | **INT_ADD** | `(unique, 0x10000a6a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 346 | `0x14a2b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 347 | `0x14a2b3d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 348 | `0x14a2b3d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x14a2b4a` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000073a, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 350 | `0x14a2d73` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 351 | `0x14a2d78` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 352 | `0x14a2d7b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x14a2d7d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x14a2d7d` | **INT_2COMP** | `(unique, 0x1000007b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 355 | `0x14a2d7f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 356 | `0x14a2d84` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 357 | `0x14a2d93` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 358 | `0x14a2d96` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 359 | `0x14a2d9f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 360 | `0x14a2d9f` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 361 | `0x14a2d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 362 | `0x14a2d9f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x14a2dac` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 364 | `0x14a2daf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 365 | `0x14a2db2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x14a2db8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 367 | `0x14a2db8` | **INT_ADD** | `(unique, 0x10000a72, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 368 | `0x14a2db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 369 | `0x14a2db8` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 370 | `0x14a2db8` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x14a2dc5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 372 | `0x14a2dc8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 373 | `0x14a2dcb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 374 | `0x14a2dd1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x14a2dd1` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 376 | `0x14a2dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 377 | `0x14a2dd1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 378 | `0x14a2dd1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x14a2dde` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 380 | `0x14a2de1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 381 | `0x14a2de4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 382 | `0x14a2dea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 383 | `0x14a2dea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000492, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 384 | `0x14a2dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7a, 4)` | Load value from memory address |
| 385 | `0x14a2dea` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 386 | `0x14a2dea` | **PTRSUB** | `(unique, 0x10000492, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x14a2dea` | **CAST** | `(unique, 0x10000a7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x14a2df7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x14a2dfa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 390 | `0x14a2dfd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 391 | `0x14a2e03` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 392 | `0x14a2e03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000512, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 393 | `0x14a2e03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7e, 4)` | Load value from memory address |
| 394 | `0x14a2e03` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 395 | `0x14a2e03` | **PTRSUB** | `(unique, 0x10000512, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 396 | `0x14a2e03` | **CAST** | `(unique, 0x10000a7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x14a2e10` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 398 | `0x14a2e13` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 399 | `0x14a2e16` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 400 | `0x14a2e1c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 401 | `0x14a2e1c` | **INT_ADD** | `(unique, 0x10000a82, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 402 | `0x14a2e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 403 | `0x14a2e1c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 404 | `0x14a2e1c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x14a2e29` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x14a2e2c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 407 | `0x14a2e2f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 408 | `0x14a2e35` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 409 | `0x14a2e35` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000592, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 410 | `0x14a2e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a86, 4)` | Load value from memory address |
| 411 | `0x14a2e35` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 412 | `0x14a2e35` | **PTRSUB** | `(unique, 0x10000592, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x14a2e35` | **CAST** | `(unique, 0x10000a86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x14a2e42` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 415 | `0x14a2e47` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0x14a2e4d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x14a2e4f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 418 | `0x14a2e53` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 419 | `0x14a2e5b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 420 | `0x14a2e5e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 421 | `0x14a2e64` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 422 | `0x14a2e64` | **INT_ADD** | `(unique, 0x10000a8a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 423 | `0x14a2e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 424 | `0x14a2e64` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 425 | `0x14a2e64` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x14a2e71` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 427 | `0x14a2e87` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 428 | `0x14a2e8c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 429 | `0x14a2e8f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x14a2e91` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x14a2e91` | **INT_2COMP** | `(unique, 0x1000008b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 432 | `0x14a2e93` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 433 | `0x14a2e99` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 434 | `0x14a2ea8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 435 | `0x14a2eab` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 436 | `0x14a2eb4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 437 | `0x14a2eb4` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 438 | `0x14a2eb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 439 | `0x14a2eb4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x14a2ec1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 441 | `0x14a2ec4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 442 | `0x14a2ec7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 443 | `0x14a2ecd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 444 | `0x14a2ecd` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 445 | `0x14a2ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 446 | `0x14a2ecd` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 447 | `0x14a2ecd` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x14a2eda` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 449 | `0x14a2edd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 450 | `0x14a2ee0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 451 | `0x14a2ee6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 452 | `0x14a2ee6` | **INT_ADD** | `(unique, 0x10000a96, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 453 | `0x14a2ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 454 | `0x14a2ee6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 455 | `0x14a2ee6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x14a2ef3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 457 | `0x14a2ef6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 458 | `0x14a2ef9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x14a2eff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 460 | `0x14a2eff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 461 | `0x14a2eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a9a, 4)` | Load value from memory address |
| 462 | `0x14a2eff` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 463 | `0x14a2eff` | **PTRSUB** | `(unique, 0x1000045e, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x14a2eff` | **CAST** | `(unique, 0x10000a9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x14a2f0c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 466 | `0x14a2f0f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 467 | `0x14a2f12` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 468 | `0x14a2f18` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 469 | `0x14a2f18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 470 | `0x14a2f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a9e, 4)` | Load value from memory address |
| 471 | `0x14a2f18` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 472 | `0x14a2f18` | **PTRSUB** | `(unique, 0x100004de, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x14a2f18` | **CAST** | `(unique, 0x10000a9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x14a2f25` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 475 | `0x14a2f28` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 476 | `0x14a2f2b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 477 | `0x14a2f31` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 478 | `0x14a2f31` | **INT_ADD** | `(unique, 0x10000aa2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 479 | `0x14a2f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 480 | `0x14a2f31` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 481 | `0x14a2f31` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aa2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x14a2f3e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 483 | `0x14a2f41` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 484 | `0x14a2f44` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 485 | `0x14a2f4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 486 | `0x14a2f4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 487 | `0x14a2f4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa6, 4)` | Load value from memory address |
| 488 | `0x14a2f4a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 489 | `0x14a2f4a` | **PTRSUB** | `(unique, 0x1000055e, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x14a2f4a` | **CAST** | `(unique, 0x10000aa6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x14a2f57` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 492 | `0x14a2f5c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 493 | `0x14a2f62` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x14a2f64` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 495 | `0x14a2f68` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 496 | `0x14a2f70` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 497 | `0x14a2f73` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 498 | `0x14a2f79` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 499 | `0x14a2f79` | **INT_ADD** | `(unique, 0x10000aaa, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 500 | `0x14a2f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 501 | `0x14a2f79` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 502 | `0x14a2f79` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x14a2f86` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 504 | `0x14a31b0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 505 | `0x14a31b5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 506 | `0x14a31b8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x14a31ba` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 508 | `0x14a31ba` | **INT_2COMP** | `(unique, 0x100000bb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 509 | `0x14a31bc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000bb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 510 | `0x14a31c2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 511 | `0x14a31d1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 512 | `0x14a31d4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 513 | `0x14a31dd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 514 | `0x14a31dd` | **INT_ADD** | `(unique, 0x10000aae, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 515 | `0x14a31dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 516 | `0x14a31dd` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x14a31ea` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 518 | `0x14a31ed` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 519 | `0x14a31f0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 520 | `0x14a31f6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 521 | `0x14a31f6` | **INT_ADD** | `(unique, 0x10000ab2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 522 | `0x14a31f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 523 | `0x14a31f6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 524 | `0x14a31f6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ab2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x14a3203` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 526 | `0x14a3206` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 527 | `0x14a3209` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 528 | `0x14a320f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 529 | `0x14a320f` | **INT_ADD** | `(unique, 0x10000ab6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 530 | `0x14a320f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 531 | `0x14a320f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 532 | `0x14a320f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x14a321c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 534 | `0x14a321f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 535 | `0x14a3222` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 536 | `0x14a3228` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 537 | `0x14a3228` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000048e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 538 | `0x14a3228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aba, 4)` | Load value from memory address |
| 539 | `0x14a3228` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 540 | `0x14a3228` | **PTRSUB** | `(unique, 0x1000048e, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x14a3228` | **CAST** | `(unique, 0x10000aba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x14a3235` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 543 | `0x14a3238` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 544 | `0x14a323b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 545 | `0x14a3241` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 546 | `0x14a3241` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 547 | `0x14a3241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000abe, 4)` | Load value from memory address |
| 548 | `0x14a3241` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 549 | `0x14a3241` | **PTRSUB** | `(unique, 0x1000050e, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 550 | `0x14a3241` | **CAST** | `(unique, 0x10000abe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x14a324e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 552 | `0x14a3251` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 553 | `0x14a3254` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 554 | `0x14a325a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 555 | `0x14a325a` | **INT_ADD** | `(unique, 0x10000ac2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 556 | `0x14a325a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 557 | `0x14a325a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 558 | `0x14a325a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ac2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x14a3267` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 560 | `0x14a326a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 561 | `0x14a326d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 562 | `0x14a3273` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 563 | `0x14a3273` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 564 | `0x14a3273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac6, 4)` | Load value from memory address |
| 565 | `0x14a3273` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 566 | `0x14a3273` | **PTRSUB** | `(unique, 0x1000058e, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x14a3273` | **CAST** | `(unique, 0x10000ac6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x14a3280` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 569 | `0x14a3285` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 570 | `0x14a328a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 571 | `0x14a328c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 572 | `0x14a3290` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 573 | `0x14a3298` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 574 | `0x14a329b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 575 | `0x14a32a1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 576 | `0x14a32a1` | **INT_ADD** | `(unique, 0x10000aca, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 577 | `0x14a32a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 578 | `0x14a32a1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 579 | `0x14a32a1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x14a32ae` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 581 | `0x14a32c4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 582 | `0x14a32c9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 583 | `0x14a32cc` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x14a32ce` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x14a32ce` | **INT_2COMP** | `(unique, 0x100000cb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 586 | `0x14a32d0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 587 | `0x14a32d5` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 588 | `0x14a32e4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 589 | `0x14a32e7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 590 | `0x14a32f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 591 | `0x14a32f0` | **INT_ADD** | `(unique, 0x10000ace, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 592 | `0x14a32f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 593 | `0x14a32f0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ace, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x14a32fd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 595 | `0x14a3300` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 596 | `0x14a3303` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 597 | `0x14a3309` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 598 | `0x14a3309` | **INT_ADD** | `(unique, 0x10000ad2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 599 | `0x14a3309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 600 | `0x14a3309` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 601 | `0x14a3309` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x14a3316` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 603 | `0x14a3319` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 604 | `0x14a331c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 605 | `0x14a3322` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 606 | `0x14a3322` | **INT_ADD** | `(unique, 0x10000ad6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 607 | `0x14a3322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 608 | `0x14a3322` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 609 | `0x14a3322` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ad6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x14a332f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 611 | `0x14a3332` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 612 | `0x14a3335` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 613 | `0x14a333b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 614 | `0x14a333b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000462, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 615 | `0x14a333b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ada, 4)` | Load value from memory address |
| 616 | `0x14a333b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 617 | `0x14a333b` | **PTRSUB** | `(unique, 0x10000462, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x14a333b` | **CAST** | `(unique, 0x10000ada, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x14a3348` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 620 | `0x14a334b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 621 | `0x14a334e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 622 | `0x14a3354` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 623 | `0x14a3354` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 624 | `0x14a3354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ade, 4)` | Load value from memory address |
| 625 | `0x14a3354` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 626 | `0x14a3354` | **PTRSUB** | `(unique, 0x100004e2, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x14a3354` | **CAST** | `(unique, 0x10000ade, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x14a3361` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 629 | `0x14a3364` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 630 | `0x14a3367` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 631 | `0x14a336d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 632 | `0x14a336d` | **INT_ADD** | `(unique, 0x10000ae2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 633 | `0x14a336d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 634 | `0x14a336d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 635 | `0x14a336d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ae2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x14a337a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 637 | `0x14a337d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 638 | `0x14a3380` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 639 | `0x14a3386` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 640 | `0x14a3386` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000562, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 641 | `0x14a3386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae6, 4)` | Load value from memory address |
| 642 | `0x14a3386` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 643 | `0x14a3386` | **PTRSUB** | `(unique, 0x10000562, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 644 | `0x14a3386` | **CAST** | `(unique, 0x10000ae6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x14a3393` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 646 | `0x14a3398` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 647 | `0x14a339e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x14a33a0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 649 | `0x14a33a4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 650 | `0x14a33ac` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 651 | `0x14a33af` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |

---

[Next part →](pcode_2.md)