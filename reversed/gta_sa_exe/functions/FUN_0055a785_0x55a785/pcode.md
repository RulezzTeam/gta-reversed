_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0055a785`

> **Function:** `FUN_0055a785` | **Entry:** `0x55a785` | **Total ops:** 2355

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0056d200` | `0x56d200` | — | [method.md](../FUN_0056d200_0x56d200/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |
| `FUN_00719240` | `0x719240` | — | [method.md](../FUN_00719240_0x719240/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0056d220` | `0x56d220` | — | [method.md](../FUN_0056d220_0x56d220/method.md) | No |
| `FUN_00559540` | `0x559540` | — | [method.md](../FUN_00559540_0x559540/method.md) | No |
| `FUN_00559560` | `0x559560` | — | [method.md](../FUN_00559560_0x559560/method.md) | No |
| `FUN_00559230` | `0x559230` | — | [method.md](../FUN_00559230_0x559230/method.md) | No |
| `FUN_0069f7e0` | `0x69f7e0` | — | [method.md](../FUN_0069f7e0_0x69f7e0/method.md) | No |
| `FUN_0055b087` | `0x55b087` | — | [method.md](../FUN_0055b087_0x55b087/method.md) | No |
| `FUN_005591e0` | `0x5591e0` | — | [method.md](../FUN_005591e0_0x5591e0/method.md) | No |
| `FUN_00401240` | `0x401240` | — | [method.md](../FUN_00401240_0x401240/method.md) | No |
| `FUN_00558ec0` | `0x558ec0` | — | [method.md](../FUN_00558ec0_0x558ec0/method.md) | No |
| `FUN_00558fa0` | `0x558fa0` | — | [method.md](../FUN_00558fa0_0x558fa0/method.md) | No |
| `FUN_00507010` | `0x507010` | — | [method.md](../FUN_00507010_0x507010/method.md) | No |
| `FUN_00559010` | `0x559010` | — | [method.md](../FUN_00559010_0x559010/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| char * | char | — |
| undefined2 | undefined2 | — |
| ushort * | ushort | — |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a78b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55a793` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x55a79a` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cd8a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x55a79f` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x55a7a1` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cd938, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x55a7a6` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x55a7a8` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cd9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x55a7ad` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x55a7af` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cd9d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x55a7b4` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x55a7b6` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cda70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x55a7bb` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x55a7bd` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cdac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x55a7c2` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x55a7c4` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cdbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x55a7c9` | **BRANCH** | `` | `(ram, 0x55a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x55a7cb` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8cde08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x55a7d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 18 | `0x55a7d0` | **INT_EQUAL** | `(unique, 0x10000a61, 1)` | `(unique, 0x17100, 2), (const, 0xff9d, 2)` | Integer equality comparison (==) |
| 19 | `0x55a7d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x55a7d8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x55a7dc` | **CBRANCH** | `` | `(ram, 0x55b5c7, 1), (unique, 0x10000a61, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a5d, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a62, 4)` | `(unique, 0x10000b14, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a66, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a6a, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a6e, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a6f, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a73, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a75, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a79, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a7d, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a81, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a82, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a86, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a8a, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x10000a8e, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x55a7dc` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x55a7dc` | **COPY** | `(unique, 0x10000b14, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x55a7e6` | **INT_ADD** | `(unique, 0x10000b1c, 4)` | `(unique, 0x10000b18, 4), (const, 0x3, 4)` | Integer addition |
| 40 | `0x55a7e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x55a7e6` | **CAST** | `(unique, 0x10000b18, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| 42 | `0x55a7e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x55a7e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x55a7eb` | **CBRANCH** | `` | `(ram, 0x55a81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x55a7ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a62, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x55a7f0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x55a7f4` | **CBRANCH** | `` | `(ram, 0x55a802, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x55a7f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x55a7f9` | **LOAD** | `(unique, 0x10000b24, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x55a7f9` | **PTRSUB** | `(unique, 0x100009d5, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x55a7f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x55a7f9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x55a800` | **BRANCH** | `` | `(ram, 0x55a80c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x55a802` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x55a805` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 56 | `0x55a805` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x55a805` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b20, 4)` | Load value from memory address |
| 58 | `0x55a805` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 59 | `0x55a805` | **PTRSUB** | `(unique, 0x100009cd, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x55a805` | **CAST** | `(unique, 0x10000b20, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x55a80c` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x55a814` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001d1, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x55a817` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x55a81d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a62, 4)` | Load value from memory address |
| 65 | `0x55a81d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000b28, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x55a81d` | **CAST** | `(unique, 0x10000b28, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x55a824` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 68 | `0x55a824` | **CBRANCH** | `` | `(ram, 0x55a82d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x55a826` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x864300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x55a82b` | **BRANCH** | `` | `(ram, 0x55a83e, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x55a830` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 72 | `0x55a830` | **CBRANCH** | `` | `(ram, 0x55a839, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x55a832` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8642f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x55a837` | **BRANCH** | `` | `(ram, 0x55a83e, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x55a839` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8642f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x55a83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x55a843` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000991, 4), (stack, 0xff...` | Direct function call |
| 78 | `0x55a843` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(unique, 0x10000a8e, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x55a843` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(unique, 0x10000a8a, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x55a843` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000a86, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55a843` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(unique, 0x10000a82, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x55a843` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(unique, 0x10000a81, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55a843` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(unique, 0x10000a7d, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x55a843` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(unique, 0x10000a79, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x55a843` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(unique, 0x10000a75, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x55a843` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(unique, 0x10000a73, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x55a843` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000a6f, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55a843` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(unique, 0x10000a6e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55a843` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000a6a, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55a843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000a66, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55a843` | **PTRSUB** | `(unique, 0x10000991, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x55a848` | **LOAD** | `(unique, 0x10000a9c, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a62, 4)` | Load value from memory address |
| 93 | `0x55a848` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000a9c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 94 | `0x55a84d` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x55a84d` | **PIECE** | `(unique, 0x10000b2a, 4)` | `(stack, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 96 | `0x55a84d` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x55a851` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d200, 8)` | Direct function call |
| 98 | `0x55a851` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55a851` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55a851` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x55a851` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x55a851` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x55a851` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x55a851` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x55a851` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55a851` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x55a851` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55a851` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x55a851` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55a851` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x55a856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x55a858` | **CBRANCH** | `` | `(ram, 0x55a877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x55a85a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000b2e, 4), (const, 0xff, 4)` | Bitwise AND |
| 114 | `0x55a85a` | **CAST** | `(unique, 0x10000b2e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x55a870` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 116 | `0x55a877` | **LOAD** | `(unique, 0x10000a9e, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x55a877` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a62, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x55a877` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000a9e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 119 | `0x55a87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x55a87c` | **COPY** | `(ram, 0xb794cc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x55a885` | **CBRANCH** | `` | `(ram, 0x55aad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x55a88b` | **LOAD** | `(unique, 0x10000aa0, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x55a88b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a62, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x55a88b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000aa0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 125 | `0x55a899` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 126 | `0x55a8a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x55a8a9` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x55a8a9` | **COPY** | `(unique, 0x10000ad2, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x55a8b0` | **CALL** | `` | `(ram, 0x558e40, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 130 | `0x55a8b0` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x55a8b0` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x55a8b0` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x55a8b0` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(unique, 0x10000ad4, 2), (unique, 0x10000ad2, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x55a8b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x55a8b0` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55a8b0` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x55a8b0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55a8b0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x55a8b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x55a8b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x55a8b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x55a8b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x55a8b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 159 | `0x55a8b5` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x55a8b5` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55a8b5` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x55a8b5` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x55a8b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55a8b5` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x55a8b5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x55a8b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x55a8b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x55a8b5` | **PIECE** | `(unique, 0x10000bb4, 8)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 174 | `0x55a8b5` | **CAST** | `(unique, 0x10000941, 8)` | `(unique, 0x10000bb4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x55a8bb` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x55a8c0` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x55a8c0` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x55a8c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x55a8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x55a8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x55a8c0` | **MULTIEQUAL** | `(unique, 0x10000939, 8)` | `(unique, 0xaa00, 8), (unique, 0x10000941, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x55a8c7` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x55a8c7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x55a8c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x55a8c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x55a8c7` | **MULTIEQUAL** | `(unique, 0x10000929, 8)` | `(unique, 0x10000939, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x55a8cc` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000971, 4), (stack, 0xff...` | Direct function call |
| 207 | `0x55a8cc` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x55a8cc` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x55a8cc` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x55a8cc` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x55a8cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x55a8cc` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x55a8cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x55a8cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x55a8cc` | **PTRSUB** | `(unique, 0x10000971, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1), (ram, 0xb71510, 1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x55a8d4` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x55a8d4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x55a8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x55a8de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000995, 4)` | Direct function call |
| 235 | `0x55a8de` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x55a8de` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x55a8de` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x55a8de` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x55a8de` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x55a8de` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x55a8de` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x55a8de` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x55a8de` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x55a8de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x55a8de` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x55a8de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x55a8de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x55a8de` | **PTRSUB** | `(unique, 0x10000995, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x55a8e9` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x100009f5, 4), (register, 0...` | Direct function call |
| 250 | `0x55a8e9` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x55a8e9` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x55a8e9` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x55a8e9` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x55a8e9` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x55a8e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x55a8e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x55a8e9` | **PTRSUB** | `(unique, 0x100009f5, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x55a8f3` | **CALL** | `` | `(ram, 0x719240, 8), (unique, 0x100009f9, 4)` | Direct function call |
| 265 | `0x55a8f3` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x55a8f3` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x55a8f3` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x55a8f3` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x55a8f3` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x55a8f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x55a8f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x55a8f3` | **PTRSUB** | `(unique, 0x100009f9, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x55a902` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000975, 4), (unique, 0x1...` | Direct function call |
| 280 | `0x55a902` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x55a902` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x55a902` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x55a902` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x55a902` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x55a902` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x55a902` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x55a902` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x55a902` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x55a902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x55a902` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x55a902` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x55a902` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x55a902` | **PTRSUB** | `(unique, 0x10000975, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x55a902` | **PTRSUB** | `(unique, 0x100009e5, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x55a90d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x55a913` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 297 | `0x55a913` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 298 | `0x55a913` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 299 | `0x55a913` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 300 | `0x55a913` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 301 | `0x55a913` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 302 | `0x55a913` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 303 | `0x55a913` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 304 | `0x55a913` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 305 | `0x55a913` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 306 | `0x55a913` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 307 | `0x55a913` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x55a914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x55a916` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x55a91d` | **CALL** | `` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 311 | `0x55a91d` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x55a91d` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x55a91d` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x55a91d` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x55a91d` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x55a91d` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x55a91d` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x55a91d` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x55a91d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x55a91d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x55a91d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x55a91d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55a91d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x55a925` | **CALL** | `(unique, 0x10000b58, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 325 | `0x55a925` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x55a925` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x55a925` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x55a925` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x55a925` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x55a925` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x55a925` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x55a925` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x55a925` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x55a925` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x55a925` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x55a925` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x55a925` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x55a925` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x55a930` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x55a937` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d220, 8)` | Direct function call |
| 341 | `0x55a937` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x55a937` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x55a937` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x55a937` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x55a937` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x55a937` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x55a937` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x55a937` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x55a937` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x55a937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x55a937` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x55a937` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000ae4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x55a937` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x55a937` | **COPY** | `(unique, 0x10000ae4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x55a93c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x55a93e` | **CBRANCH** | `` | `(ram, 0x55b5d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x55a944` | **INT2FLOAT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000b5c, 4)` | P-code operation |
| 358 | `0x55a944` | **CAST** | `(unique, 0x10000b5c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x55a94b` | **FLOAT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000279, 4), (const, 0x3ee83e42, 4)` | Floating-point multiplication |
| | | | | | |
| 360 | `0x55a951` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000275, 4)` | P-code operation |
| | | | | | |
| 361 | `0x55a954` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863f04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x55a959` | **BRANCH** | `` | `(ram, 0x55a8c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x55a95e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x55a960` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x55a967` | **CALL** | `(unique, 0x10000b6c, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 366 | `0x55a967` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x55a967` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x55a967` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x55a967` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x55a967` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x55a967` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x55a967` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x55a967` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x55a967` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x55a967` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x55a967` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x55a967` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x55a967` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x55a967` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b6c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x55a96d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 381 | `0x55a970` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863ef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x55a975` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x55a97a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x55a97c` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x55a983` | **CALL** | `` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 386 | `0x55a983` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x55a983` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x55a983` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x55a983` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x55a983` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x55a983` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x55a983` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x55a983` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x55a983` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x55a983` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x55a983` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x55a983` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x55a983` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x55a983` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x55a988` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 401 | `0x55a988` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x55a988` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x55a988` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x55a988` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x55a988` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x55a988` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x55a988` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x55a988` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x55a988` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x55a988` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x55a988` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x55a988` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x55a988` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x55a988` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x55a988` | **PIECE** | `(unique, 0x10000b60, 8)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 416 | `0x55a988` | **CAST** | `(unique, 0x10000949, 8)` | `(unique, 0x10000b60, 8)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x55a98e` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x863f10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x55a993` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| 419 | `0x55a993` | **COPY** | `(unique, 0x10000ae8, 4)` | `(unique, 0x10000b68, 4)` | Direct copy/assignment of a value |
| 420 | `0x55a993` | **CAST** | `(unique, 0x10000b68, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x55a998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x55a99a` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x55a9a1` | **CALL** | `` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 424 | `0x55a9a1` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x55a9a1` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x55a9a1` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x55a9a1` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x55a9a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x55a9a1` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x55a9a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x55a9a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x55a9a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 438 | `0x55a9a6` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x55a9a6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x55a9a6` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x55a9a6` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x55a9a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x55a9a6` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x55a9a6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x55a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x55a9ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559540, 8), (register, 0x0, 4)` | Direct function call |
| 452 | `0x55a9ac` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x55a9ac` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x55a9ac` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x55a9ac` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x55a9ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x55a9ac` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x55a9ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x55a9ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x55a9b6` | **CALL** | `` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 466 | `0x55a9b6` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x55a9b6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x55a9b6` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x55a9b6` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x55a9b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x55a9b6` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x55a9b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x55a9b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x55a9bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 480 | `0x55a9bb` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x55a9bb` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x55a9bb` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x55a9bb` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x55a9bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x55a9bb` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x55a9bb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x55a9bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x55a9c1` | **CALL** | `(unique, 0x10000b32, 4)` | `(ram, 0x559560, 8), (register, 0x0, 4)` | Direct function call |
| 494 | `0x55a9c1` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x55a9c1` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x55a9c1` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x55a9c1` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x55a9c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x55a9c1` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x55a9c1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x55a9c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x55a9c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x55a9c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 509 | `0x55a9d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 510 | `0x55a9dd` | **CALL** | `` | `(ram, 0x559230, 8), (unique, 0x10000999, 4), (unique, 0x7...` | Direct function call |
| 511 | `0x55a9dd` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x55a9dd` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x55a9dd` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x55a9dd` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x55a9dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x55a9dd` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x55a9dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x55a9dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x55a9dd` | **PTRSUB** | `(unique, 0x10000999, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x55a9e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x55a9ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 527 | `0x55a9ee` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 528 | `0x55a9ee` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 529 | `0x55a9ee` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 530 | `0x55a9ee` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 531 | `0x55a9ee` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 532 | `0x55a9ee` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 533 | `0x55a9ee` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 534 | `0x55a9ee` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 535 | `0x55a9ee` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 536 | `0x55a9ee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 537 | `0x55a9ee` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x55a9ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x55a9f1` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x55a9f8` | **CALL** | `(unique, 0x10000b76, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 541 | `0x55a9f8` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x55a9f8` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x55a9f8` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x55a9f8` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x55a9f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x55a9f8` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x55a9f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x55a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x55a9f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b76, 10)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x55a9fe` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 556 | `0x55aa01` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x863f1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x55aa06` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 558 | `0x55aa0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x55aa0d` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x55aa14` | **CALL** | `(unique, 0x10000b4e, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 561 | `0x55aa14` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x55aa14` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x55aa14` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x55aa14` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x55aa14` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x55aa14` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x55aa14` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x55aa14` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x55aa14` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x55aa14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x55aa14` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x55aa14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x55aa14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x55aa14` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b4e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x55aa19` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 576 | `0x55aa2c` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x55aa33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000959, 4), (const, 0x0, 4)` | Direct function call |
| 578 | `0x55aa33` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x55aa33` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x55aa33` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x55aa33` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x55aa33` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x55aa33` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x55aa33` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x55aa33` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x55aa33` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x55aa33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x55aa33` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x55aa33` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x55aa33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x55aa33` | **COPY** | `(unique, 0x10000959, 4)` | `(const, 0x863edc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x55aa39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 593 | `0x55aa39` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x55aa39` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x55aa39` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x55aa39` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x55aa39` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x55aa39` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x55aa39` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x55aa39` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x55aa39` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x55aa39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x55aa39` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x55aa39` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x55aa39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x55aa49` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 607 | `0x55aa56` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000979, 4), (unique, 0x1...` | Direct function call |
| 608 | `0x55aa56` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x55aa56` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x55aa56` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x55aa56` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x55aa56` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x55aa56` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x55aa56` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x55aa56` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x55aa56` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x55aa56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x55aa56` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x55aa56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x55aa56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x55aa56` | **COPY** | `(unique, 0x10000955, 4)` | `(const, 0x863ed4, 4)` | Direct copy/assignment of a value |
| 622 | `0x55aa56` | **PTRSUB** | `(unique, 0x10000979, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 623 | `0x55aa5e` | **BRANCH** | `` | `(ram, 0x55a8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x55aa63` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d220, 8)` | Direct function call |
| 625 | `0x55aa63` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x55aa63` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x55aa63` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x55aa63` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x55aa63` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x55aa63` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x55aa63` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x55aa63` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x55aa63` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x55aa63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x55aa63` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x55aa63` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x55aa63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x55aa68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 639 | `0x55aa6a` | **CBRANCH** | `` | `(ram, 0x55aa88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x55aa6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 641 | `0x55aa6e` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x55aa75` | **CALL** | `(unique, 0x10000b44, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 643 | `0x55aa75` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x55aa75` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x55aa75` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x55aa75` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x55aa75` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x55aa75` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x55aa75` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x55aa75` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x55aa75` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x55aa75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x55aa75` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x55aa75` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x55aa75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x55aa75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b44, 10)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x55aa7b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 658 | `0x55aa7e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863eec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x55aa83` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 660 | `0x55aa88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 661 | `0x55aa8a` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x55aa91` | **CALL** | `(unique, 0x10000b36, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 663 | `0x55aa91` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x55aa91` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x55aa91` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x55aa91` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x55aa91` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x55aa91` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x55aa91` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x55aa91` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x55aa91` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x55aa91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x55aa91` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x55aa91` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x55aa91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x55aa91` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b36, 10)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x55aa96` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000b40, 4)` | P-code operation |
| 678 | `0x55aa96` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 679 | `0x55aa96` | **CAST** | `(unique, 0x10000b40, 4)` | `(const, 0x40555555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x55aa9d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 681 | `0x55aaa0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863ee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x55aaa5` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 683 | `0x55aaaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 684 | `0x55aaac` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 685 | `0x55aaac` | **COPY** | `(unique, 0x10000ace, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x55aab2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 687 | `0x55aab6` | **CBRANCH** | `` | `(ram, 0x55b5e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x55aac6` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 689 | `0x55aac6` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x55aac6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x55aac6` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x55aac6` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x55aac6` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x55aac6` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x55aac6` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x55aac6` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x55aac6` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x55aac6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x55aac6` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x55aac6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x55aac6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x55aacb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55b087, 8)` | Direct function call |
| 703 | `0x55aacb` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 704 | `0x55aacb` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x55aacb` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 706 | `0x55aacb` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x55aacb` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 708 | `0x55aacb` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x55aacb` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 710 | `0x55aacb` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x55aacb` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 712 | `0x55aacb` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x55aacb` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 714 | `0x55aacb` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x55aacb` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 716 | `0x55aacb` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x55aacb` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 718 | `0x55aacb` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x55aacb` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 720 | `0x55aacb` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x55aacb` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 722 | `0x55aacb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x55aacb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 724 | `0x55aacb` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x55aacb` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| 726 | `0x55aacb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x55aacb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x55aad6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x102, 4)` | Signed integer less-than (<) |
| 729 | `0x55aad6` | **CBRANCH** | `` | `(ram, 0x55ae50, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x55aae2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xfb, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 731 | `0x55aae2` | **CBRANCH** | `` | `(ram, 0x55ae07, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x55aafb` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 733 | `0x55ab02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x55ab04` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x55ab15` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 736 | `0x55ab15` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x55ab15` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x55ab15` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x55ab15` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x55ab15` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x55ab15` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x55ab15` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x55ab15` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x55ab15` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x55ab15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x55ab15` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x55ab15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x55ab15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 749 | `0x55ab1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55b087, 8)` | Direct function call |
| 750 | `0x55ab1a` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 751 | `0x55ab1a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x55ab1a` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 753 | `0x55ab1a` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x55ab1a` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 755 | `0x55ab1a` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x55ab1a` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 757 | `0x55ab1a` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x55ab1a` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 759 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x55ab1a` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 761 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x55ab1a` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 763 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x55ab1a` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 765 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x55ab1a` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 767 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x55ab1a` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 769 | `0x55ab1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x55ab1a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 771 | `0x55ab1a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x55ab1a` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| 773 | `0x55ab1a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x55ab1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x55ab1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x55ab21` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x55ab27` | **CALL** | `(unique, 0x10000b9a, 10)` | `(ram, 0x5591e0, 8)` | Direct function call |
| 778 | `0x55ab27` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x55ab27` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x55ab27` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x55ab27` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x55ab27` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x55ab27` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)