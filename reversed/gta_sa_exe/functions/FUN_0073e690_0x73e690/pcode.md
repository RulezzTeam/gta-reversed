# P-code Listing: `FUN_0073e690`

> **Function:** `FUN_0073e690` | **Entry:** `0x73e690` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2a50` | `0x7f2a50` | — | [method.md](../FUN_007f2a50_0x7f2a50/method.md) | No |
| `FUN_0049e950` | `0x49e950` | — | [method.md](../FUN_0049e950_0x49e950/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aac70` | `0x4aac70` | — | [method.md](../FUN_004aac70_0x4aac70/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_007f2a20` | `0x7f2a20` | — | [method.md](../FUN_007f2a20_0x7f2a20/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x73e698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x73e69c` | **CBRANCH** | `` | `(ram, 0x73e6c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x73e6af` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x6d616c66, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x73e6b8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x72687465, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x73e6bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x7265776f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x73e6c0` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x73e6c4` | **BRANCH** | `` | `(ram, 0x73e716, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x73e6c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x73e6c9` | **CBRANCH** | `` | `(ram, 0x73e6e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x73e6d6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6e616379, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x73e6dc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x61727073, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x73e6e0` | **INT_AND** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x73e6e4` | **BRANCH** | `` | `(ram, 0x73e712, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x73e6e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x73e6e9` | **CBRANCH** | `` | `(ram, 0x73e7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x73e6fa` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6975676e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x73e700` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x69747865, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x73e70a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x72656873, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x73e70e` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x73e716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x73e716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x73e716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x73e716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x73e716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x73e716` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x73e719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x73e71b` | **CBRANCH** | `` | `(ram, 0x73e7ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x73e721` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 29 | `0x73e721` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73e721` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x73e721` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x73e721` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x73e728` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x73e72d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x73e738` | **CALL** | `` | `(ram, 0x49e950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 36 | `0x73e738` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73e738` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73e738` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73e738` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x73e740` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x73e745` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x73e74f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x73e757` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x73e75f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x73e767` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 46 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73e767` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x73e76c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x73e76e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 55 | `0x73e76e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x73e771` | **CBRANCH** | `` | `(ram, 0x73e79b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x73e775` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 58 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73e775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x73e77d` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 66 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73e77d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x73e787` | **CALL** | `` | `(ram, 0x4aac70, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73e787` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x73e78c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x73e78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x73e796` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 90 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73e796` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x73e79b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x73e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x73e79c` | **CALL** | `` | `(ram, 0x7f2a20, 8), (register, 0x1c, 4)` | Direct function call |
| 106 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73e79c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x73e7a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x73e7ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 115 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x73e7b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x73e7b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x73e7c3` | **CALL** | `` | `(ram, 0x49e950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 125 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73e7c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x73e7cc` | **CALL** | `` | `(ram, 0x4aa630, 8), (register, 0x0, 4)` | Direct function call |
| 133 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x73e7d1` | **BRANCH** | `` | `(ram, 0x73e78c, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x73e7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x73e7d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x73e7d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x73e7d8` | **CBRANCH** | `` | `(ram, 0x73e7eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x73e7da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x73e7dd` | **CBRANCH** | `` | `(ram, 0x73e7eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x73e7df` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| | | | | | |
| 148 | `0x73e7e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x73e7e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x73e7f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |