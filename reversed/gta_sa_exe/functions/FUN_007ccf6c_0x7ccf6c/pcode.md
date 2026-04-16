# P-code Listing: `FUN_007ccf6c`

> **Function:** `FUN_007ccf6c` | **Entry:** `0x7ccf6c` | **Total ops:** 218

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007ed4f0` | `0x7ed4f0` | — | [method.md](../FUN_007ed4f0_0x7ed4f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ccf77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8)` | Direct function call |
| 1 | `0x7ccf77` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7ccf77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7ccf77` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7ccf77` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7ccf77` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7ccf7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7ccf81` | **CBRANCH** | `` | `(ram, 0x7ccf8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7ccf83` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7ccf85` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x7ccf8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ccf92` | **CBRANCH** | `` | `(ram, 0x7ccf9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ccf94` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ccf96` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x7ccfa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8)` | Direct function call |
| 15 | `0x7ccfa3` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7ccfa3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7ccfa3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7ccfa3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7ccfa3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7ccfab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7ccfad` | **CBRANCH** | `` | `(ram, 0x7ccfb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7ccfaf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7ccfb1` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7ccfbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7ccfc0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 26 | `0x7ccfc0` | **CBRANCH** | `` | `(ram, 0x7ccfd7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7ccfc6` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7ccfcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 29 | `0x7ccfcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 30 | `0x7ccfcb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7ccfcb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x7ccfcd` | **CBRANCH** | `` | `(ram, 0x7ccffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7ccfcf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x7ccfd0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ccfd5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 36 | `0x7ccfd5` | **CBRANCH** | `` | `(ram, 0x7ccfcb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7ccfd9` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x1b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ccfe1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4)` | Direct function call |
| 39 | `0x7ccfe1` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ccfe1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7ccfe1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7ccfe1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7ccfe1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7ccfea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x7ccfef` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 46 | `0x7ccfef` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7ccfef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7ccfef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7ccfef` | **INDIRECT** | `(stack, 0x20, 4)` | `(register, 0x0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7ccfef` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7ccff7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7ccff9` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x7cd004` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7cd004` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 55 | `0x7cd004` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7cd009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7cd00f` | **CBRANCH** | `` | `(ram, 0x7cd018, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7cd011` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7cd013` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x7cd020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8)` | Direct function call |
| 61 | `0x7cd020` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7cd020` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7cd020` | **INDIRECT** | `(stack, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7cd020` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7cd020` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7cd028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7cd02a` | **CBRANCH** | `` | `(ram, 0x7cd033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7cd02c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7cd02e` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x7cd03b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8)` | Direct function call |
| 71 | `0x7cd03b` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7cd03b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7cd03b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7cd03b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7cd03b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x7cd043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7cd045` | **CBRANCH** | `` | `(ram, 0x7cd04e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7cd047` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7cd049` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x7cd056` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed4f0, 8)` | Direct function call |
| 81 | `0x7cd056` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7cd056` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7cd056` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7cd056` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7cd056` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7cd05e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7cd060` | **CBRANCH** | `` | `(ram, 0x7cd069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7cd062` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7cd064` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x7cd07b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7cd083` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc97900, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 92 | `0x7cd083` | **CBRANCH** | `` | `(ram, 0x7cd09e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7cd089` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x7cd08e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 95 | `0x7cd08e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 96 | `0x7cd08e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7cd08e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7cd090` | **CBRANCH** | `` | `(ram, 0x7cd0c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7cd090` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7cd092` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x7cd093` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7cd098` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xc97900, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 103 | `0x7cd098` | **CBRANCH** | `` | `(ram, 0x7cd08e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7cd09e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x7cd0a0` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x1b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7cd0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4)` | Direct function call |
| 107 | `0x7cd0a8` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7cd0a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7cd0a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7cd0a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7cd0a8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x7cd0ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x7cd0b6` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 114 | `0x7cd0b6` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7cd0b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7cd0b6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7cd0b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(register, 0x0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7cd0b6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7cd0be` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7cd0c0` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x7cd0c5` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x7cd0c8` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x7cd0c8` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 124 | `0x7cd0c8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7cd0ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x7cd0d0` | **CBRANCH** | `` | `(ram, 0x7cd14e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7cd0d2` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x1c, 4), (const, 0xc9b928, 4)` | Integer addition |
| 128 | `0x7cd0d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7cd0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7cd0d5` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x1c, 4), (const, 0xc9b94c, 4)` | Integer addition |
| 131 | `0x7cd0d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7cd0d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7cd0d8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x7cd0e0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 135 | `0x7cd0e0` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 136 | `0x7cd0ea` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 137 | `0x7cd0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x7cd0ea` | **CALLIND** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4), (const, 0x3001...` | Indirect (virtual/computed) function call |
| 139 | `0x7cd0ea` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7cd0ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7cd0ea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7cd0ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7cd0ea` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7cd0ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| 145 | `0x7cd0ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7cd0f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7cd0fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 148 | `0x7cd0fc` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7cd0fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7cd0fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7cd0ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 152 | `0x7cd0ff` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7cd0ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7cd0ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7cd102` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 156 | `0x7cd102` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7cd102` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7cd102` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7cd105` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1c, 4)` | Store value to memory address |
| 160 | `0x7cd105` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7cd105` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x7cd107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 163 | `0x7cd107` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7cd107` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7cd107` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7cd10a` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x1c, 4), (const, 0xc9b94c, 4)` | Integer addition |
| 167 | `0x7cd10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7cd10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7cd10f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 170 | `0x7cd10f` | **CBRANCH** | `` | `(ram, 0x7cd145, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7cd111` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x1c, 4), (const, 0xc9b928, 4)` | Integer addition |
| 172 | `0x7cd111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x7cd111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7cd114` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x7cd117` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x8, 4), (unique, 0x1000017e, 4)` | Integer addition |
| 176 | `0x7cd117` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 177 | `0x7cd117` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7cd119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 179 | `0x7cd119` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7cd119` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7cd119` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7cd11c` | **MULTIEQUAL** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (ram, 0xc97900, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7cd11c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x7cd126` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7cd126` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x28, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 186 | `0x7cd126` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7cd126` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7cd126` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7cd126` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7cd126` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7cd126` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7cd126` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7cd12d` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7cd130` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7cd130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7cd130` | **MULTIEQUAL** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (ram, 0xc97900, 4), (ram, 0xc97900, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7cd130` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7cd130` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7cd130` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7cd130` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x7cd133` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 202 | `0x7cd133` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7cd133` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7cd133` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7cd133` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7cd133` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x7cd13b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7cd144` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x7cd144` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| 210 | `0x7cd144` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7cd145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x7cd145` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7cd145` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7cd145` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7cd14c` | **BRANCH** | `` | `(ram, 0x7cd11c, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x7cd152` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7cd154` | **BRANCH** | `` | `(ram, 0x7cd130, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |