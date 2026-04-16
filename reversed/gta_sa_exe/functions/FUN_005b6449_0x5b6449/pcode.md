# P-code Listing: `FUN_005b6449`

> **Function:** `FUN_005b6449` | **Entry:** `0x5b6449` | **Total ops:** 229

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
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
| `thunk_FUN_01560e50` | `0x4075a0` | — | [method.md](../thunk_FUN_01560e50_0x4075a0/method.md) | No |
| `thunk_FUN_01564070` | `0x4075e0` | — | [method.md](../thunk_FUN_01564070_0x4075e0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| ushort | ushort | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b61db` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x5b61e1` | **CALL** | `` | `(ram, 0x538950, 8), (stack, 0x20, 4)` | Direct function call |
| 2 | `0x5b61e1` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b61e1` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b61e1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5b61e6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x38, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x5b61f6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000310, 4), (unique, 0x10000314, 4)` | Signed integer less-than (<) |
| 7 | `0x5b61f6` | **CBRANCH** | `` | `(ram, 0x5b61fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b61f6` | **COPY** | `(unique, 0x100002fb, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b61f6` | **CAST** | `(unique, 0x10000310, 4)` | `(ram, 0x8e4ca8, 4)` | Type cast without changing bit representation |
| 10 | `0x5b61f6` | **CAST** | `(unique, 0x10000314, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5b61f8` | **COPY** | `(unique, 0x100002ff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5b61fd` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(unique, 0x100002fb, 4), (unique, 0x100002ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b61fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5b6208` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8213d0, 8), (unique, 0x7600, 4), (const, 0x2e, 4)` | Direct function call |
| 15 | `0x5b6208` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b6208` | **INDIRECT** | `(stack, 0x53, 1)` | `(unique, 0x10000303, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b6208` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b6208` | **COPY** | `(unique, 0x10000303, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5b6212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5b6214` | **CBRANCH** | `` | `(ram, 0x5b64ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5b6214` | **COPY** | `(unique, 0x10000309, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5b621c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5b6220` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000031c, 4)` | Integer subtraction |
| 24 | `0x5b6220` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 25 | `0x5b6220` | **CAST** | `(unique, 0x1000031c, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5b6225` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 27 | `0x5b6225` | **CBRANCH** | `` | `(ram, 0x5b64ae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5b622d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5b6236` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 30 | `0x5b6236` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5b6238` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 32 | `0x5b6238` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b6238` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b6238` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b6238` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0x86964c, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b6238` | **CAST** | `(unique, 0x10000320, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5b6240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5b6242` | **CBRANCH** | `` | `(ram, 0x5b6284, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5b624e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8)` | Direct function call |
| 40 | `0x5b624e` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b624e` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b624e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5b6256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5b6258` | **CBRANCH** | `` | `(ram, 0x5b6431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5b627a` | **CALL** | `` | `(ram, 0x532310, 8)` | Direct function call |
| 46 | `0x5b627a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b627a` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b627a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5b627f` | **BRANCH** | `` | `(ram, 0x5b64b2, 1)` | Unconditional jump to target address |
| 50 | `0x5b627f` | **COPY** | `(unique, 0x10000307, 1)` | `(stack, 0x53, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5b628c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 52 | `0x5b628c` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b628c` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b628c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b628c` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0x869648, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b628c` | **CAST** | `(unique, 0x10000324, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5b6294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5b6296` | **CBRANCH** | `` | `(ram, 0x5b62dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5b629d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8)` | Direct function call |
| 60 | `0x5b629d` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b629d` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b629d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5b62a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x5b62ac` | **CBRANCH** | `` | `(ram, 0x5b62ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5b62b3` | **CALL** | `` | `(ram, 0x731c80, 8)` | Direct function call |
| 66 | `0x5b62b3` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b62b3` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b62b3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5b62b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x5b62c2` | **CALL** | `` | `(ram, 0x4c9360, 8), (unique, 0x7600, 4)` | Direct function call |
| 71 | `0x5b62c2` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b62c2` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b62c2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5b62e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 75 | `0x5b62e4` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b62e4` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b62e4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b62e4` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0x869644, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b62e4` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5b62ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5b62ee` | **CBRANCH** | `` | `(ram, 0x5b6321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5b62f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x410390, 8)` | Direct function call |
| 83 | `0x5b62f5` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b62f5` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b62f5` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5b62fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5b6304` | **CBRANCH** | `` | `(ram, 0x5b6313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5b630b` | **CALL** | `` | `(ram, 0x411140, 8)` | Direct function call |
| 89 | `0x5b630b` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b630b` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b630b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5b6329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 93 | `0x5b6329` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b6329` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b6329` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b6329` | **COPY** | `(unique, 0x100002cd, 4)` | `(const, 0x869640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5b6331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x5b6333` | **CBRANCH** | `` | `(ram, 0x5b6366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5b633a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404ac0, 8)` | Direct function call |
| 100 | `0x5b633a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b633a` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b633a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5b6342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5b6349` | **CBRANCH** | `` | `(ram, 0x5b6358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5b6350` | **CALL** | `` | `(ram, 0x405ac0, 8)` | Direct function call |
| 106 | `0x5b6350` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b6350` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b6350` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5b636e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 110 | `0x5b636e` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b636e` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b636e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b636e` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0x86963c, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b636e` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5b6376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x5b6378` | **CBRANCH** | `` | `(ram, 0x5b63a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5b637f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x41, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5b6389` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 119 | `0x5b6389` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b6389` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b6389` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b6389` | **COPY** | `(unique, 0x100002b9, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5b639e` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x5b63ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 125 | `0x5b63ab` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b63ab` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b63ab` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b63ab` | **COPY** | `(unique, 0x100002c5, 4)` | `(const, 0x869638, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5b63b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5b63b5` | **CBRANCH** | `` | `(ram, 0x5b63cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5b63bc` | **CALL** | `` | `(ram, 0x4d3e50, 8)` | Direct function call |
| 132 | `0x5b63bc` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b63bc` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b63bc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5b63cd` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x5b63d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 137 | `0x5b63d7` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b63d7` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b63d7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b63d7` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0x869634, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b63d7` | **CAST** | `(unique, 0x10000330, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5b63df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x5b63e1` | **CBRANCH** | `` | `(ram, 0x5b63fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5b63e8` | **CALL** | `` | `(ram, 0x459f80, 8)` | Direct function call |
| 145 | `0x5b63e8` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b63e8` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b63e8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x5b63f9` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x5b6403` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 150 | `0x5b6403` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b6403` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b6403` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b6403` | **COPY** | `(unique, 0x100002bd, 4)` | `(const, 0x869630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5b640b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x5b640d` | **CBRANCH** | `` | `(ram, 0x5b6429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5b6419` | **CALL** | `` | `(ram, 0x4706c0, 8)` | Direct function call |
| 157 | `0x5b6419` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b6419` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b6419` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x5b6427` | **BRANCH** | `` | `(ram, 0x5b6435, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x5b6429` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2e, 1)` | Store value to memory address |
| 162 | `0x5b6429` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x5b642c` | **BRANCH** | `` | `(ram, 0x5b64b2, 1)` | Unconditional jump to target address |
| 164 | `0x5b642c` | **COPY** | `(unique, 0x10000308, 1)` | `(stack, 0x53, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5b6435` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (stack, 0x53, 1), (stack, 0x53, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5b6435` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5b6444` | **CALL** | `` | `(ram, 0x409bbc, 8)` | Direct function call |
| 169 | `0x5b6444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x5b6444` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b6444` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 172 | `0x5b6444` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b6444` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5b6449` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4075a0, 8)` | Direct function call |
| 175 | `0x5b6449` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b6449` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b6449` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b6449` | **SUBPIECE** | `(stack, 0x38, 2)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 179 | `0x5b6449` | **SUBPIECE** | `(stack, 0x3a, 2)` | `(stack, 0x38, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 180 | `0x5b6449` | **SUBPIECE** | `(stack, 0x53, 1)` | `(stack, 0x50, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 181 | `0x5b644e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5b6450` | **CBRANCH** | `` | `(ram, 0x5b64b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5b6450` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 184 | `0x5b6450` | **COPY** | `(unique, 0x10000306, 1)` | `(stack, 0x53, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5b645b` | **SUBPIECE** | `(stack, 0x5c, 1)` | `(stack, 0x5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 186 | `0x5b6462` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x5b6465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x3a, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| 188 | `0x5b6465` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 189 | `0x5b6468` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5b6468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x5c, 1)` | Store value to memory address |
| 191 | `0x5b6468` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b6468` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x5b646e` | **CBRANCH** | `` | `(ram, 0x5b6475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5b6470` | **COPY** | `(stack, 0x38, 2)` | `(stack, 0x3a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5b6475` | **MULTIEQUAL** | `(stack, 0x38, 2)` | `(stack, 0x38, 2), (stack, 0x38, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5b6486` | **CALL** | `` | `(ram, 0x4075e0, 8)` | Direct function call |
| 197 | `0x5b6486` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b6486` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b6486` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5b648b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x5b6495` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 202 | `0x5b6495` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 203 | `0x5b6495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 1)` | Store value to memory address |
| 204 | `0x5b6495` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b6495` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5b649c` | **CBRANCH** | `` | `(ram, 0x5b64aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5b649c` | **COPY** | `(unique, 0x10000304, 1)` | `(stack, 0x53, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5b64a2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer multiplication |
| 209 | `0x5b64a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002dd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 210 | `0x5b64a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030c, 4), (register, 0x...` | Store value to memory address |
| 211 | `0x5b64a2` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x5b64a2` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b64a2` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0x8e4cc4, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x5b64a2` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5b64b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 216 | `0x5b64b5` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5b64b5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5b64b5` | **MULTIEQUAL** | `(stack, 0x38, 2)` | `(stack, 0x38, 2), (stack, 0x38, 2), (stack, 0x38, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5b64b5` | **MULTIEQUAL** | `(unique, 0x1000030b, 1)` | `(unique, 0x10000304, 1), (unique, 0x10000304, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5b64b5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5b64b5` | **COPY** | `(stack, 0x53, 1)` | `(unique, 0x1000030b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5b64bd` | **CBRANCH** | `` | `(ram, 0x5b61d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x5b64ce` | **CALL** | `` | `(ram, 0x5389d0, 8), (stack, 0x20, 4)` | Direct function call |
| 224 | `0x5b64ce` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b64ce` | **INDIRECT** | `(stack, 0x53, 1)` | `(stack, 0x53, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b64ce` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5b64dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x5b64dc` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |