# P-code Listing: `FUN_005b6170`

> **Function:** `FUN_005b6170` | **Entry:** `0x5b6170` | **Total ops:** 421

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strchr` | `0x8213d0` | — | [method.md](../strchr_0x8213d0/method.md) | No |
| `__strnicmp` | `0x835ac7` | — | [method.md](../strnicmp_0x835ac7/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_00532310` | `0x532310` | — | [method.md](../FUN_00532310_0x532310/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_004c9360` | `0x4c9360` | — | [method.md](../FUN_004c9360_0x4c9360/method.md) | No |
| `FUN_00410390` | `0x410390` | — | [method.md](../FUN_00410390_0x410390/method.md) | No |
| `thunk_FUN_01563290` | `0x411140` | — | [method.md](../thunk_FUN_01563290_0x411140/method.md) | No |
| `FUN_00404ac0` | `0x404ac0` | — | [method.md](../FUN_00404ac0_0x404ac0/method.md) | No |
| `thunk_FUN_0156c470` | `0x405ac0` | — | [method.md](../thunk_FUN_0156c470_0x405ac0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004d3e50` | `0x4d3e50` | — | [method.md](../FUN_004d3e50_0x4d3e50/method.md) | No |
| `thunk_FUN_0156f110` | `0x459f80` | — | [method.md](../thunk_FUN_0156f110_0x459f80/method.md) | No |
| `thunk_FUN_0156b7a0` | `0x4706c0` | — | [method.md](../thunk_FUN_0156b7a0_0x4706c0/method.md) | No |
| `FUN_00409bbc` | `0x409bbc` | — | [method.md](../FUN_00409bbc_0x409bbc/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| ushort | ushort | — |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b6183` | **CALL** | `(unique, 0x100003a5, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x100002e7, 4)` | Direct function call |
| 1 | `0x5b6183` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b6183` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b6183` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b6183` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b6183` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b6183` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b6183` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b6183` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b6195` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100003a9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x5b6195` | **CBRANCH** | `` | `(ram, 0x5b64d6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b6195` | **CAST** | `(unique, 0x100003a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b619d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5b61a3` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b61a7` | **COPY** | `(stack, 0xffffffffffffffd9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b61ab` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 16 | `0x5b61ab` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000391, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b61ab` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b61ab` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5b61b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5b61b8` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 28 | `0x5b61b8` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b61b8` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5b61c4` | **INT_EQUAL** | `(unique, 0x1000035f, 1)` | `(unique, 0x1000036c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5b61c6` | **CBRANCH** | `` | `(ram, 0x5b64c4, 1), (unique, 0x1000035f, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000370, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000374, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x1000037d, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b61c6` | **MULTIEQUAL** | `(unique, 0x1000037f, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b61c6` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5b61d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b61db` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000036c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 52 | `0x5b61e1` | **CALL** | `` | `(ram, 0x538950, 8), (unique, 0x10000360, 4), (unique, 0x7...` | Direct function call |
| 53 | `0x5b61e1` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000364, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000368, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x1c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000370, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x10000374, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(unique, 0x10000375, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000379, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x1000037d, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b61e1` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(unique, 0x1000037f, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5b61e6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x5b61f6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100003ad, 4), (unique, 0x100003b1, 4)` | Signed integer less-than (<) |
| 64 | `0x5b61f6` | **CBRANCH** | `` | `(ram, 0x5b61fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5b61f6` | **COPY** | `(unique, 0x10000389, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 66 | `0x5b61f6` | **CAST** | `(unique, 0x100003ad, 4)` | `(ram, 0x8e4ca8, 4)` | Type cast without changing bit representation |
| 67 | `0x5b61f6` | **CAST** | `(unique, 0x100003b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5b61f8` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5b61fd` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000389, 4), (unique, 0x1000038d, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5b61fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x5b6204` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5b6208` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8213d0, 8), (unique, 0x7600, 4), (const, 0x2e, 4)` | Direct function call |
| 73 | `0x5b6208` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b6208` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5b6212` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5b6214` | **CBRANCH** | `` | `(ram, 0x5b64ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5b621c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x5b6220` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003b9, 4)` | Integer subtraction |
| 86 | `0x5b6220` | **CAST** | `(unique, 0x100003b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 87 | `0x5b6220` | **CAST** | `(unique, 0x100003b9, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5b6225` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 89 | `0x5b6225` | **CBRANCH** | `` | `(ram, 0x5b64ae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5b622d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5b6236` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x5b6236` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5b6238` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 94 | `0x5b6238` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b6238` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b6238` | **PTRSUB** | `(unique, 0x10000307, 4)` | `(const, 0x0, 4), (const, 0x86964c, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b6238` | **CAST** | `(unique, 0x100003bd, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5b6240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x5b6242` | **CBRANCH** | `` | `(ram, 0x5b6284, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5b6244` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x5b6249` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x5b624e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 110 | `0x5b624e` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b624e` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5b6256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x5b6258` | **CBRANCH** | `` | `(ram, 0x5b6431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5b6266` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 122 | `0x5b6269` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 123 | `0x5b626f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x5b627a` | **CALL** | `` | `(ram, 0x532310, 8), (unique, 0x7600, 4)` | Direct function call |
| 125 | `0x5b627a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b627a` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5b627f` | **BRANCH** | `` | `(ram, 0x5b64b2, 1)` | Unconditional jump to target address |
| 135 | `0x5b627f` | **COPY** | `(unique, 0x10000399, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5b628c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 137 | `0x5b628c` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b628c` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b628c` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(const, 0x0, 4), (const, 0x869648, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b628c` | **CAST** | `(unique, 0x100003c1, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5b6294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x5b6296` | **CBRANCH** | `` | `(ram, 0x5b62dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x5b6298` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5b629d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x7600, 4)` | Direct function call |
| 152 | `0x5b629d` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b629d` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x5b62a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x5b62ac` | **CBRANCH** | `` | `(ram, 0x5b62ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5b62ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5b62b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x7600, 4)` | Direct function call |
| 163 | `0x5b62b3` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b62b3` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5b62b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x5b62c2` | **CALL** | `` | `(ram, 0x4c9360, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 173 | `0x5b62c2` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b62c2` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x5b62ce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| 182 | `0x5b62ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5b62ce` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5b62ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5b62d7` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x5b62e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 192 | `0x5b62e4` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b62e4` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b62e4` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(const, 0x0, 4), (const, 0x869644, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5b62e4` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5b62ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x5b62ee` | **CBRANCH** | `` | `(ram, 0x5b6321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x5b62f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5b62f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x410390, 8), (unique, 0x7600, 4)` | Direct function call |
| 207 | `0x5b62f5` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b62f5` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5b62fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x5b6304` | **CBRANCH** | `` | `(ram, 0x5b6313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5b6306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x5b630b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411140, 8), (unique, 0x7600, 4)` | Direct function call |
| 218 | `0x5b630b` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b630b` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x5b6313` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x61a8, 4)` | Integer addition |
| 227 | `0x5b6313` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5b6313` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b6313` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x5b631c` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x5b6329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 237 | `0x5b6329` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b6329` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b6329` | **COPY** | `(unique, 0x100002fb, 4)` | `(const, 0x869640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5b6331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x5b6333` | **CBRANCH** | `` | `(ram, 0x5b6366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x5b6335` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x5b633a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404ac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 251 | `0x5b633a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b633a` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x5b6342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x5b6349` | **CBRANCH** | `` | `(ram, 0x5b6358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5b634b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x5b6350` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x405ac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 262 | `0x5b6350` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b6350` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x5b6358` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x62a7, 4)` | Integer addition |
| 271 | `0x5b6358` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5b6358` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5b6358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x5b6361` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x5b636e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 281 | `0x5b636e` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b636e` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b636e` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(const, 0x0, 4), (const, 0x86963c, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x5b636e` | **CAST** | `(unique, 0x100003c9, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x5b6376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x5b6378` | **CBRANCH** | `` | `(ram, 0x5b63a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x5b637a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x5b637f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x5b6389` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 297 | `0x5b6389` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b6389` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b6389` | **COPY** | `(unique, 0x100002e3, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5b6395` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63a7, 4)` | Integer addition |
| | | | | | |
| 307 | `0x5b639e` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x5b63ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 309 | `0x5b63ab` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5b63ab` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b63ab` | **COPY** | `(unique, 0x100002f3, 4)` | `(const, 0x869638, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5b63b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x5b63b5` | **CBRANCH** | `` | `(ram, 0x5b63cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x5b63b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x5b63bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3e50, 8), (unique, 0x7600, 4)` | Direct function call |
| 323 | `0x5b63bc` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5b63bc` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x5b63c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 331 | `0x5b63cd` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x5b63d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 333 | `0x5b63d7` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5b63d7` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b63d7` | **PTRSUB** | `(unique, 0x100002ef, 4)` | `(const, 0x0, 4), (const, 0x869634, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x5b63d7` | **CAST** | `(unique, 0x100003cd, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x5b63df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x5b63e1` | **CBRANCH** | `` | `(ram, 0x5b63fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x5b63e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x5b63e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x459f80, 8), (unique, 0x7600, 4)` | Direct function call |
| 348 | `0x5b63e8` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b63e8` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x5b63f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x649b, 4)` | Integer addition |
| | | | | | |
| 356 | `0x5b63f9` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x5b6403` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 358 | `0x5b6403` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b6403` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b6403` | **COPY** | `(unique, 0x100002eb, 4)` | `(const, 0x869630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x5b640b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x5b640d` | **CBRANCH** | `` | `(ram, 0x5b6429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x5b640f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x5b6419` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4706c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 372 | `0x5b6419` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b6419` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x5b641e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 380 | `0x5b6427` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x5b6429` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2e, 1)` | Store value to memory address |
| 382 | `0x5b6429` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x5b642c` | **BRANCH** | `` | `(ram, 0x5b64b2, 1)` | Unconditional jump to target address |
| 384 | `0x5b642c` | **COPY** | `(unique, 0x1000039d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x5b6435` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5b6435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x5b6444` | **CALL** | `` | `(ram, 0x409bbc, 8), (unique, 0x7600, 4)` | Direct function call |
| 395 | `0x5b6444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x5b6444` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b6444` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 398 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b6444` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x5b64ae` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 406 | `0x5b64ae` | **COPY** | `(unique, 0x100003a1, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x5b64c8` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5b64ce` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x10000360, 4)` | Direct function call |
| 409 | `0x5b64ce` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x10000364, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000370, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x10000374, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(unique, 0x10000375, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000379, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b64ce` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(unique, 0x1000037f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x5b64d6` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x5b64dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 418 | `0x5b64dc` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 419 | `0x5b64dc` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 420 | `0x5b64dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |