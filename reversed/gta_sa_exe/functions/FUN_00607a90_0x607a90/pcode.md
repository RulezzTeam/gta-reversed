# P-code Listing: `FUN_00607a90`

> **Function:** `FUN_00607a90` | **Entry:** `0x607a90` | **Total ops:** 310

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_00603af0` | `0x603af0` | — | [method.md](../FUN_00603af0_0x603af0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_006042b0` | `0x6042b0` | — | [method.md](../FUN_006042b0_0x6042b0/method.md) | No |
| `FUN_005f1c40` | `0x5f1c40` | — | [method.md](../FUN_005f1c40_0x5f1c40/method.md) | No |
| `FUN_00607560` | `0x607560` | — | [method.md](../FUN_00607560_0x607560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| bool | bool | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607a9d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x607a9f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x607a9f` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x607aad` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x607ab1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x607ab1` | **CBRANCH** | `` | `(ram, 0x607c70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x607ac0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x607ac0` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x607ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x607ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x607ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x607ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x607ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x607ac7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x607ac7` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x607ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x607ac7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x607aca` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x607acb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x607ad1` | **CBRANCH** | `` | `(ram, 0x607c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x607ad9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 21 | `0x607ad9` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x607ad9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x607ad9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x607ad9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x607ad9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x607ade` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x607ae0` | **CBRANCH** | `` | `(ram, 0x607c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x607aed` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x607aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x607aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x607af0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x607af2` | **CBRANCH** | `` | `(ram, 0x607af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x607af4` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 34 | `0x607af4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x607af7` | **BRANCH** | `` | `(ram, 0x607afc, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x607af9` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x607af9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x607afc` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x607afc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x607afc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x607afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x607aff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x607b01` | **CBRANCH** | `` | `(ram, 0x607b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x607b03` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x607b03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x607b06` | **BRANCH** | `` | `(ram, 0x607b0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x607b08` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x607b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x607b0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x607b0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x607b0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x607b0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x607b0e` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 54 | `0x607b0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x607b11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x607b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x607b14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x607b14` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x607b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x607b17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x607b19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 62 | `0x607b19` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x607b2b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 64 | `0x607b2b` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x607b2b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x607b2b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x607b2b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x607b2b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x607b30` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x607b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x607b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x607b37` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x607b37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x607b37` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000005c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 75 | `0x607b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x607b3a` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x607b3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x607b41` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x607b41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x607b41` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000078, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 81 | `0x607b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x607b44` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000014c, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x607b4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x607b4a` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x1000008c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x607b4c` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x607b56` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xc0b034, 4), (unique, 0x10000154, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x607b59` | **CBRANCH** | `` | `(ram, 0x607b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x607b5b` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 89 | `0x607b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x607b5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x607b66` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 92 | `0x607b66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x607b68` | **CBRANCH** | `` | `(ram, 0x607b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x607b6a` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 95 | `0x607b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x607b6a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 97 | `0x607b6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x607b6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x607b70` | **CBRANCH** | `` | `(ram, 0x607c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x607b7d` | **COPY** | `(unique, 0x10000181, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x607b7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x607b82` | **CBRANCH** | `` | `(ram, 0x607b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x607b84` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 104 | `0x607b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x607b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 106 | `0x607b84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x607b8b` | **CBRANCH** | `` | `(ram, 0x607b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x607b8d` | **COPY** | `(unique, 0x10000180, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x607b8f` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000181, 1), (unique, 0x10000181, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x607b91` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x607b96` | **CBRANCH** | `` | `(ram, 0x607bfa, 1), (unique, 0x100001c6, 1)` | Conditional branch based on boolean condition |
| 112 | `0x607b96` | **BOOL_NEGATE** | `(unique, 0x100001c6, 1)` | `(unique, 0x1000017c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 113 | `0x607b98` | **BRANCH** | `` | `(ram, 0x607ba1, 1)` | Unconditional jump to target address |
| 114 | `0x607b98` | **COPY** | `(unique, 0x10000191, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x607ba1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 116 | `0x607ba1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x607ba1` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x607ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x607ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x607ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x607ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x607ba1` | **MULTIEQUAL** | `(unique, 0x10000190, 1)` | `(unique, 0x10000191, 1), (unique, 0x1000018e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x607ba3` | **CBRANCH** | `` | `(ram, 0x607bdf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x607ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x607ba8` | **CBRANCH** | `` | `(ram, 0x607bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x607baa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x607bac` | **CBRANCH** | `` | `(ram, 0x607bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x607bb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (register, 0x18, 4)` | Direct function call |
| 129 | `0x607bb5` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x607bb5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x607bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x607bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x607bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x607bbc` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 135 | `0x607bbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x607bbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x607bc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 138 | `0x607bc3` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x607bc3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x607bc3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x607bc3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x607bc3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x607bcb` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 144 | `0x607bcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x607bd4` | **CBRANCH** | `` | `(ram, 0x607bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x607bd6` | **COPY** | `(unique, 0x1000018f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x607bd8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x607bd8` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x607bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x607bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x607bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x607bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x607bd8` | **MULTIEQUAL** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000190, 1), (unique, 0x10000190, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x607bdb` | **CBRANCH** | `` | `(ram, 0x607b9a, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 155 | `0x607bdb` | **BOOL_NEGATE** | `(unique, 0x100001c8, 1)` | `(unique, 0x1000018e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 156 | `0x607be1` | **CBRANCH** | `` | `(ram, 0x607bfa, 1), (unique, 0x100001c9, 1)` | Conditional branch based on boolean condition |
| 157 | `0x607be1` | **BOOL_NEGATE** | `(unique, 0x100001c9, 1)` | `(unique, 0x10000190, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 158 | `0x607be3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 159 | `0x607be3` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x607be3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x607be3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x607be3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x607be3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x607be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x607bea` | **CBRANCH** | `` | `(ram, 0x607c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x607bee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x603af0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 167 | `0x607bee` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x607bee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x607bee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x607bee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x607bee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x607bf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x607bf8` | **CBRANCH** | `` | `(ram, 0x607c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x607bfa` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 175 | `0x607bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x607bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 177 | `0x607bfa` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x607bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x607bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x607bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x607bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x607bfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x607c01` | **CBRANCH** | `` | `(ram, 0x607c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x607c03` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x607c0b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x607c13` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x607c1b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x607c23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 189 | `0x607c23` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x607c23` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x607c23` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x607c23` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x607c23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x607c28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x607c2a` | **CBRANCH** | `` | `(ram, 0x607c3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x607c2e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x603af0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 197 | `0x607c2e` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x607c2e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x607c2e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x607c2e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x607c2e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x607c36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x607c38` | **CBRANCH** | `` | `(ram, 0x607c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x607c3a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 205 | `0x607c3a` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x607c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x607c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x607c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x607c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x607c3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x607c42` | **CALL** | `` | `(ram, 0x4684f0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 212 | `0x607c42` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001d6, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x7600, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x607c42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x607c42` | **COPY** | `(unique, 0x100001d6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x607c49` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6042b0, 8), (stack, 0xffffffffffffff78, 4), (stac...` | Direct function call |
| 222 | `0x607c49` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x607c49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x607c49` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x607c49` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x607c49` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x607c4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x607c50` | **CBRANCH** | `` | `(ram, 0x607c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x607c52` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x607c52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x607c52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x607c52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x607c52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x607c56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 235 | `0x607c56` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x607c56` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ae, 4), (stack, 0xffffffffffffff94, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x607c5a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x607c63` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x607c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x607c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x607c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x607c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x607c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x607c6a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 245 | `0x607c6a` | **CBRANCH** | `` | `(ram, 0x607ac0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x607c70` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x607c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x607c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x607c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x607c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x607c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x607c74` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x607c77` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x607c7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 255 | `0x607c7b` | **CBRANCH** | `` | `(ram, 0x607ceb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x607c80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 257 | `0x607c80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x607c80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x607c80` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x607c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x607c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x607c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x607c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x607c83` | **CBRANCH** | `` | `(ram, 0x607ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x607c8c` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 266 | `0x607c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x607c8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x607c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 269 | `0x607c92` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x607c92` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001be, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x607c9b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 272 | `0x607c9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x607c9d` | **CBRANCH** | `` | `(ram, 0x607cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x607c9f` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 275 | `0x607c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x607c9f` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 277 | `0x607c9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 278 | `0x607c9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x607ca5` | **CBRANCH** | `` | `(ram, 0x607cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x607ca7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x607ca9` | **BRANCH** | `` | `(ram, 0x607cad, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x607cab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x607cad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x607cb0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f1c40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 285 | `0x607cb0` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x607cb0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x607cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x607cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x607cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x607cb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x607cba` | **CBRANCH** | `` | `(ram, 0x607ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x607cdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x607560, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 293 | `0x607cdb` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x607cdb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x607cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x607cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x607cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x607ce2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x607ce2` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x607ce2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x607ce2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x607ce2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x607ce2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x607ce6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 305 | `0x607ce9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 306 | `0x607ce9` | **CBRANCH** | `` | `(ram, 0x607c80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x607ceb` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x607cf2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 309 | `0x607cf2` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |