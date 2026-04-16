# P-code Listing: `FUN_005730a0`

> **Function:** `FUN_005730a0` | **Entry:** `0x5730a0` | **Total ops:** 124

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |
| `thunk_FUN_004037eb` | `0x40e120` | — | [method.md](../thunk_FUN_004037eb_0x40e120/method.md) | No |
| `FUN_00407be0` | `0x407be0` | — | [method.md](../FUN_00407be0_0x407be0/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007272b0` | `0x7272b0` | — | [method.md](../FUN_007272b0_0x7272b0/method.md) | No |
| `FUN_00727320` | `0x727320` | — | [method.md](../FUN_00727320_0x727320/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_00407bf0` | `0x407bf0` | — | [method.md](../FUN_00407bf0_0x407bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5730a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8268, 1), (stack, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5730ad` | **CBRANCH** | `` | `(ram, 0x573252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5730b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5730b8` | **COPY** | `(ram, 0xba8268, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5730bd` | **CBRANCH** | `` | `(ram, 0x573197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5730c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001bd, 4)` | Direct function call |
| 6 | `0x5730c8` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5730c8` | **COPY** | `(unique, 0x100001bd, 4)` | `(const, 0x865240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5730d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5730d2` | **CBRANCH** | `` | `(ram, 0x573197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5730dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001c1, 4)` | Direct function call |
| 11 | `0x5730dd` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5730dd` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x865240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5730ed` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5730f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5730f2` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5730f4` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| 17 | `0x5730f4` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5730fc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x5730fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5730fd` | **CBRANCH** | `` | `(ram, 0x5730f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x573100` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x573100` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x57310a` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x4c000, 4)` | Direct function call |
| 24 | `0x57310a` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x57310f` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 26 | `0x57310f` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x573114` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 28 | `0x573114` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x57311e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001a9, 4)` | Direct function call |
| 30 | `0x57311e` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57311e` | **COPY** | `(unique, 0x100001a9, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x573128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x57312b` | **CBRANCH** | `` | `(ram, 0x57313c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x573132` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x100001ad, 4)` | Direct function call |
| 35 | `0x573132` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x573132` | **COPY** | `(unique, 0x100001ad, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x57313c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x57313c` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x573142` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 40 | `0x573142` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x573142` | **COPY** | `(unique, 0x100001b9, 4)` | `(const, 0x86522c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x573148` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| 43 | `0x573148` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x57314e` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| 45 | `0x57314e` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x573156` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8cdf90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x573161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x573161` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x573161` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x573161` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x573164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x57316a` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 53 | `0x57316a` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x573173` | **CALL** | `` | `(ram, 0x727320, 8), (const, 0x3, 4)` | Direct function call |
| 55 | `0x573173` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x573178` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x573184` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001e1, 4), (const, 0x8cdfd0, 4)` | Signed integer less-than (<) |
| 58 | `0x573184` | **CBRANCH** | `` | `(ram, 0x573161, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x573184` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x573186` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 61 | `0x573186` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x57318b` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 63 | `0x57318b` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x573194` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x573194` | **COPY** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x573197` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x57319c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001b1, 4)` | Direct function call |
| 68 | `0x57319c` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57319c` | **COPY** | `(unique, 0x100001b1, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5731ac` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5731b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5731b1` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5731b3` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| 74 | `0x5731b3` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5731bb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x5731bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x5731bc` | **CBRANCH** | `` | `(ram, 0x5731b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5731bf` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0x5731bf` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5731c9` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x6800, 4)` | Direct function call |
| 81 | `0x5731c9` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5731ce` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 83 | `0x5731ce` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5731d3` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 85 | `0x5731d3` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5731dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001c5, 4)` | Direct function call |
| 87 | `0x5731dd` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5731dd` | **COPY** | `(unique, 0x100001c5, 4)` | `(const, 0x865240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5731e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5731ea` | **CBRANCH** | `` | `(ram, 0x5731fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5731f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x100001c9, 4)` | Direct function call |
| 92 | `0x5731f1` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5731f1` | **COPY** | `(unique, 0x100001c9, 4)` | `(const, 0x865240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5731fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5731fb` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x573201` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 97 | `0x573201` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x573201` | **COPY** | `(unique, 0x100001b5, 4)` | `(const, 0x865218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x573207` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| 100 | `0x573207` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x57320d` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| 102 | `0x57320d` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x573215` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8cdfd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x573220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x573220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x573220` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x573220` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x573223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x573229` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 110 | `0x573229` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x573232` | **CALL** | `` | `(ram, 0x727320, 8), (const, 0x3, 4)` | Direct function call |
| 112 | `0x573232` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x573237` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x573243` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001dd, 4), (const, 0x8cdfe0, 4)` | Signed integer less-than (<) |
| 115 | `0x573243` | **CBRANCH** | `` | `(ram, 0x573220, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 116 | `0x573243` | **CAST** | `(unique, 0x100001dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x573245` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 118 | `0x573245` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x57324a` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 120 | `0x57324a` | **INDIRECT** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x573252` | **MULTIEQUAL** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1), (ram, 0xba8268, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x573253` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 123 | `0x573253` | **COPY** | `(ram, 0xba8268, 1)` | `(ram, 0xba8268, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |