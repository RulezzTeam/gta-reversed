# P-code Listing: `FUN_00781a87`

> **Function:** `FUN_00781a87` | **Entry:** `0x781a87` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007acf59` | `0x7acf59` | — | [method.md](../FUN_007acf59_0x7acf59/method.md) | No |
| `FUN_00781898` | `0x781898` | — | [method.md](../FUN_00781898_0x781898/method.md) | No |
| `?` | `0x85815c` | — | — | No |
| `FUN_007ac82a` | `0x7ac82a` | — | [method.md](../FUN_007ac82a_0x7ac82a/method.md) | No |
| `FUN_007819ca` | `0x7819ca` | — | [method.md](../FUN_007819ca_0x7819ca/method.md) | No |
| `FUN_007ac5e2` | `0x7ac5e2` | — | [method.md](../FUN_007ac5e2_0x7ac5e2/method.md) | No |
| `FUN_007ac441` | `0x7ac441` | — | [method.md](../FUN_007ac441_0x7ac441/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * * | undefined | — |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x781a92` | **CBRANCH** | `` | `(ram, 0x781ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x781a96` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x781a97` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d75b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x781a9c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x781aa1` | **COPY** | `(ram, 0x8d88c0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x781aa1` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 7 | `0x781aa1` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x781aab` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x781aab` | **CBRANCH** | `` | `(ram, 0x781aad, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x781aab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x781aab` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x781aab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x781aab` | **BRANCH** | `` | `(ram, 0x781aab, 1)` | Unconditional jump to target address |
| 14 | `0x781aab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x781aab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x781aab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x781aab` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x781aab` | **MULTIEQUAL** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (ram, 0x8d88c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x781aab` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x781aab` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x781aab` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x781aab` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x781ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d88c0, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x781abc` | **CBRANCH** | `` | `(ram, 0x781b78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x781ac2` | **COPY** | `(ram, 0x8d88c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x781acc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x781ad2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d75b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x781ad7` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x781ad9` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 30 | `0x781ad9` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x781ada` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x781ada` | **CBRANCH** | `` | `(ram, 0x781adc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x781ada` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x781ada` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x781ada` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 36 | `0x781ada` | **BRANCH** | `` | `(ram, 0x781ada, 1)` | Unconditional jump to target address |
| 37 | `0x781ada` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x781ada` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x781ada` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x781ada` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x781ada` | **MULTIEQUAL** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (ram, 0x8d88c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x781ada` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x781ada` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x781ada` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 45 | `0x781ada` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x781adc` | **CALL** | `` | `(ram, 0x7acf59, 8), (unique, 0x100000f7, 4)` | Direct function call |
| 47 | `0x781adc` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x781adc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x781adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x781adc` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x781ae5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x781aef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781898, 8), (const, 0x4, 4), (unique, 0x100000f3,...` | Direct function call |
| 53 | `0x781aef` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x781aef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x781aef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x781aef` | **COPY** | `(unique, 0x100000f3, 4)` | `(const, 0x87ae64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x781af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x781af6` | **CBRANCH** | `` | `(ram, 0x781afb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x781af8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x781afb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x781afc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x781b06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781898, 8), (const, 0x4, 4), (unique, 0x100000ef,...` | Direct function call |
| 63 | `0x781b06` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x781b06` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x781b06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x781b06` | **COPY** | `(unique, 0x100000ef, 4)` | `(const, 0x87ae54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x781b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x781b0d` | **CBRANCH** | `` | `(ram, 0x781b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x781b12` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x781b15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 71 | `0x781b15` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x781b19` | **CBRANCH** | `` | `(ram, 0x781b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x781b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x781b27` | **CBRANCH** | `` | `(ram, 0x781b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x781b2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85815c, 8), (const, 0x7, 4)` | Direct function call |
| 76 | `0x781b2b` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x781b2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x781b2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x781b2f` | **CBRANCH** | `` | `(ram, 0x781b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x781b32` | **CALL** | `` | `(ram, 0x7ac82a, 8), (unique, 0x100000fb, 4)` | Direct function call |
| 81 | `0x781b32` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x781b32` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x781b32` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x781b37` | **COPY** | `(ram, 0x8d88c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x781b41` | **BRANCH** | `` | `(ram, 0x781b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x781b43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7819ca, 8)` | Direct function call |
| 87 | `0x781b43` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x781b43` | **MULTIEQUAL** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (ram, 0x8d88c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x781b43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x781b43` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x781b48` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| 92 | `0x781b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x781b4e` | **CBRANCH** | `` | `(ram, 0x781b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x781b51` | **CALL** | `` | `(ram, 0x7ac5e2, 8), (unique, 0x100000ff, 4)` | Direct function call |
| 95 | `0x781b51` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x781b51` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x781b51` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x781b56` | **COPY** | `(ram, 0x8d88c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x781b5c` | **BRANCH** | `` | `(ram, 0x781b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x781b60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85815c, 8), (const, 0x6, 4)` | Direct function call |
| 101 | `0x781b60` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x781b60` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x781b62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x781b64` | **CBRANCH** | `` | `(ram, 0x781b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x781b67` | **CALL** | `` | `(ram, 0x7ac441, 8), (unique, 0x10000103, 4)` | Direct function call |
| 106 | `0x781b67` | **INDIRECT** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x781b67` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x781b67` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x8d7490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x781b6c` | **COPY** | `(ram, 0x8d88c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x781b78` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x8d88c0, 4)` | Direct copy/assignment of a value |
| 111 | `0x781b78` | **MULTIEQUAL** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4), (ram, 0x8d88c0, 4), (ram, 0x8d88c0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x781b80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x781b80` | **COPY** | `(ram, 0x8d88c0, 4)` | `(ram, 0x8d88c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |