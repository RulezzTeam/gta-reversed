_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005f8900`

> **Function:** `FUN_005f8900` | **Entry:** `0x5f8900` | **Total ops:** 1050

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063b320` | `0x63b320` | — | [method.md](../FUN_0063b320_0x63b320/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00635450` | `0x635450` | — | [method.md](../FUN_00635450_0x635450/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f7540` | `0x5f7540` | — | [method.md](../FUN_005f7540_0x5f7540/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_006389f0` | `0x6389f0` | — | [method.md](../FUN_006389f0_0x6389f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0063b3c0` | `0x63b3c0` | — | [method.md](../FUN_0063b3c0_0x63b3c0/method.md) | No |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `?` | `(unique, 0x100005fb, 4)` | — | — | Yes |
| `FUN_004211c0` | `0x4211c0` | — | [method.md](../FUN_004211c0_0x4211c0/method.md) | No |
| `FUN_0061a3d0` | `0x61a3d0` | — | [method.md](../FUN_0061a3d0_0x61a3d0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int[16] | int[16 | — |
| short | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f8900` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f8902` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e12d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5f890d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f890d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5f8922` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 5 | `0x5f8922` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5f8922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f8936` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(stack, 0x8, 4), (const, 0x2cc, 4)` | Integer addition |
| 8 | `0x5f8936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5f8936` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5f8940` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 11 | `0x5f8940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5f8940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5f8945` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5f894f` | **CBRANCH** | `` | `(ram, 0x5f9081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5f8955` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5f8955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5f8955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5f8958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5f895e` | **CBRANCH** | `` | `(ram, 0x5f9081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5f8964` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 21 | `0x5f8964` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5f8964` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5f8964` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5f8971` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5f8973` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5f897a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f897a` | **COPY** | `(unique, 0x100005b7, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5f8981` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5f8981` | **CBRANCH** | `` | `(ram, 0x5f8983, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f8981` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x5f8981` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x5f8981` | **BRANCH** | `` | `(ram, 0x5f8981, 1)` | Unconditional jump to target address |
| 33 | `0x5f8981` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5f8981` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b7, 4), (unique, 0x100005bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5f8981` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f8981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5f8981` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f8981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5f8981` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f8981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5f8981` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5f8981` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5f8983` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x5f8983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5f8986` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5f898b` | **BRANCH** | `` | `(ram, 0x5f8990, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x5f8990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 48 | `0x5f8990` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5f8990` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5f8990` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5f8990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5f8990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5f8990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5f8992` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5f8994` | **CBRANCH** | `` | `(ram, 0x5f89a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5f8996` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 57 | `0x5f8996` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5f8996` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 59 | `0x5f8996` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5f899d` | **CBRANCH** | `` | `(ram, 0x5f89a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5f899f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x5f899f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5f899f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5f899f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5f899f` | **PTRSUB** | `(unique, 0x100003a3, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f899f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003a3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5f89a6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5f89a7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5f89a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5f89a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5f89a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5f89a7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5f89aa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x5f89aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x5f89ab` | **CBRANCH** | `` | `(ram, 0x5f8990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5f89ad` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f89ad` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5f89b4` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x5f89b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5f89b7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5f89c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 82 | `0x5f89c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5f89c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5f89c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5f89c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5f89c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5f89c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x5f89c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5f89c4` | **CBRANCH** | `` | `(ram, 0x5f89d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5f89c6` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 91 | `0x5f89c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x5f89c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 93 | `0x5f89c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5f89cd` | **CBRANCH** | `` | `(ram, 0x5f89d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5f89cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 96 | `0x5f89cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5f89cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5f89cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5f89d1` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5f89d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5f89d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5f89d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5f89d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5f89d4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5f89d7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x5f89d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x5f89d8` | **CBRANCH** | `` | `(ram, 0x5f89c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5f89e5` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5f89e9` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5f89ed` | **COPY** | `(unique, 0x100005b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 111 | `0x5f89ed` | **COPY** | `(unique, 0x100005bf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5f89f1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005b3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5f89f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005bf, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5f89f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x5f89f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 122 | `0x5f89f5` | **PTRSUB** | `(unique, 0x100003cf, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f89f5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cf, 4), (stack, 0xfffffffffffffee8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5f89fc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 125 | `0x5f89fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x5f8a03` | **CBRANCH** | `` | `(ram, 0x5f8f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5f8a03` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5f8a11` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x100005eb, 4)` | Signed integer less-than (<) |
| 129 | `0x5f8a11` | **CBRANCH** | `` | `(ram, 0x5f8e8a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5f8a11` | **CAST** | `(unique, 0x100005eb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5f8a17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5e9, 2)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x5f8a1f` | **CBRANCH** | `` | `(ram, 0x5f8bcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5f8a29` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 134 | `0x5f8a2b` | **CBRANCH** | `` | `(ram, 0x5f8bcc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5f8a34` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 136 | `0x5f8a34` | **CBRANCH** | `` | `(ram, 0x5f8bcc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5f8a3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x5f8a3d` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(const, 0x0, 4), (const, 0xc17900, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f8a3d` | **INT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| 140 | `0x5f8a3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038b, 4), (unique, 0x100003d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x5f8a43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x5f8a45` | **CBRANCH** | `` | `(ram, 0x5f8bcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5f8a4b` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5f8a50` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5f8a52` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 146 | `0x5f8a52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5f8a55` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5f8a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 149 | `0x5f8a60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x5f8a60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5f8a60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5f8a60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x5f8a63` | **CBRANCH** | `` | `(ram, 0x5f8a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5f8a65` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x5f8a66` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5f8a66` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x5f8a69` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 158 | `0x5f8a69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x5f8a6a` | **CBRANCH** | `` | `(ram, 0x5f8a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5f8a6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x5f8a6f` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5f8a71` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 163 | `0x5f8a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x5f8a71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 165 | `0x5f8a71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5f8a78` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5f8a7a` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 168 | `0x5f8a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x5f8a7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 170 | `0x5f8a7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5f8a81` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5f8a83` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5f8a87` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 174 | `0x5f8a87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x5f8a87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5f8a8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x5f8a8f` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5f8a91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x5f8a93` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5f8a95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5f8a97` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 182 | `0x5f8a97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5f8aa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 184 | `0x5f8aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 185 | `0x5f8aa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5f8aa0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x5f8aa2` | **CBRANCH** | `` | `(ram, 0x5f8abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5f8aa4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x5f8aa5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x5f8aab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 191 | `0x5f8aab` | **CBRANCH** | `` | `(ram, 0x5f8aa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5f8aad` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 193 | `0x5f8aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x5f8aad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 195 | `0x5f8aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5f8ab0` | **CBRANCH** | `` | `(ram, 0x5f8abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x5f8ab2` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 198 | `0x5f8ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x5f8ab2` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 200 | `0x5f8ab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x5f8ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5f8abc` | **CBRANCH** | `` | `(ram, 0x5f8ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5f8abe` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5f8ac3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x5f8aca` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 206 | `0x5f8aca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5f8aca` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f8aca` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f8aca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f8aca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f8aca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x5f8ad1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x5f8adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 214 | `0x5f8adc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5f8adc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5f8adc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5f8adc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5f8adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5f8adc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x5f8ae8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x5f8aea` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x5f8aea` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x5f8af2` | **CBRANCH** | `` | `(ram, 0x5f8b06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5f8aff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b320, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| 225 | `0x5f8aff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5f8aff` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5f8aff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5f8aff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5f8aff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5f8aff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f8aff` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5f8b04` | **BRANCH** | `` | `(ram, 0x5f8b08, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5f8b06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x5f8b08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5f8b08` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5f8b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5f8b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5f8b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5f8b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5f8b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x5f8b10` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x5f8b18` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 243 | `0x5f8b18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5f8b18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5f8b18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5f8b18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5f8b18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5f8b18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5f8b18` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x5f8b1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 251 | `0x5f8b1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5f8b1f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x5f8b2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x5f8b2d` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x5f8b35` | **CBRANCH** | `` | `(ram, 0x5f8b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5f8b3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x635450, 8), (unique, 0x17200, 4)` | Direct function call |
| 262 | `0x5f8b3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5f8b3e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x5f8b43` | **BRANCH** | `` | `(ram, 0x5f8b47, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x5f8b45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x5f8b47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5f8b47` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5f8b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5f8b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5f8b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5f8b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5f8b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x5f8b4f` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5f8b57` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 280 | `0x5f8b57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5f8b57` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5f8b57` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5f8b57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5f8b57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5f8b57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5f8b57` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x5f8b60` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 288 | `0x5f8b60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5f8b60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5f8b60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5f8b60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5f8b60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5f8b60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5f8b60` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x5f8b76` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 296 | `0x5f8b7a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x5f8b83` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x5f8b8b` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 299 | `0x5f8b8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5f8b8b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x5f8b94` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000037f, 4), (const, 0x8, 4)` | Left bit shift |
| 307 | `0x5f8b94` | **INT_ZEXT** | `(unique, 0x1000037f, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 308 | `0x5f8ba0` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 309 | `0x5f8ba0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5f8ba0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5f8ba0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5f8ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5f8ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5f8ba0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x5f8bac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5f8bb7` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 317 | `0x5f8bb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5f8bb7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5f8bb7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5f8bb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5f8bb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5f8bb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x5f8bc0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 324 | `0x5f8bc7` | **BRANCH** | `` | `(ram, 0x5f8f95, 1)` | Unconditional jump to target address |
| 325 | `0x5f8bc7` | **COPY** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x5f8bcc` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x5f8bd1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x5f8bd3` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 329 | `0x5f8bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x5f8bd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x5f8bdb` | **BRANCH** | `` | `(ram, 0x5f8be0, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x5f8be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 333 | `0x5f8be0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 334 | `0x5f8be0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5f8be0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5f8be0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x5f8be3` | **CBRANCH** | `` | `(ram, 0x5f8be6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x5f8be5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 339 | `0x5f8be6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5f8be6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x5f8be9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 342 | `0x5f8be9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x5f8bea` | **CBRANCH** | `` | `(ram, 0x5f8be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x5f8bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x5f8bef` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x5f8bf1` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 347 | `0x5f8bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 348 | `0x5f8bf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 349 | `0x5f8bf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x5f8bf8` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x5f8bfa` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 352 | `0x5f8bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x5f8bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 354 | `0x5f8bfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5f8c01` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5f8c03` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5f8c07` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 358 | `0x5f8c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x5f8c07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x5f8c0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x5f8c0f` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x5f8c11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x5f8c13` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x5f8c15` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5f8c17` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 366 | `0x5f8c17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x5f8c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 368 | `0x5f8c20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 369 | `0x5f8c20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5f8c20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x5f8c22` | **CBRANCH** | `` | `(ram, 0x5f8c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x5f8c24` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 373 | `0x5f8c25` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x5f8c2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 375 | `0x5f8c2b` | **CBRANCH** | `` | `(ram, 0x5f8c20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x5f8c2d` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 377 | `0x5f8c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x5f8c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 379 | `0x5f8c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5f8c30` | **CBRANCH** | `` | `(ram, 0x5f8c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x5f8c32` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 382 | `0x5f8c32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x5f8c32` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 384 | `0x5f8c32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 385 | `0x5f8c32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5f8c3c` | **CBRANCH** | `` | `(ram, 0x5f8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x5f8c3e` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x5f8c43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x5f8c53` | **CALL** | `` | `(ram, 0x63b320, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| 390 | `0x5f8c53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5f8c53` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5f8c53` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5f8c53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5f8c53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5f8c53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x5f8c5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x5f8c67` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 398 | `0x5f8c67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5f8c67` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5f8c67` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5f8c67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5f8c67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5f8c67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x5f8c78` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 405 | `0x5f8c78` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x5f8c7b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 407 | `0x5f8c7b` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5f8c83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x5f8c85` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5f8c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 411 | `0x5f8c87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 412 | `0x5f8c87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5f8c87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000059b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x5f8c89` | **CBRANCH** | `` | `(ram, 0x5f8c96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5f8c8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 416 | `0x5f8c8c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x5f8c92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 418 | `0x5f8c92` | **CBRANCH** | `` | `(ram, 0x5f8c87, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x5f8c9c` | **LOAD** | `(unique, 0x10000627, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x5f8c9c` | **INT_MULT** | `(unique, 0x1000042f, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 421 | `0x5f8c9c` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x5f8c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000433, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 423 | `0x5f8c9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x5f8c9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x5f8ca1` | **CBRANCH** | `` | `(ram, 0x5f8ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x5f8ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x5f8ca5` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 428 | `0x5f8ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x5f8ca5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 430 | `0x5f8ca5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5f8ca5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5f8ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x5f8cb8` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10, 4)` | Integer addition |
| 439 | `0x5f8cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x5f8cb8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 441 | `0x5f8cb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5f8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5f8cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x5f8cbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x5f8cbd` | **CBRANCH** | `` | `(ram, 0x5f8ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x5f8cc6` | **LOAD** | `(unique, 0x10000633, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x5f8cc6` | **INT_MULT** | `(unique, 0x1000043b, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 453 | `0x5f8cc6` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x1000043b, 4), (const, 0x1, 4)` | Integer addition |
| 454 | `0x5f8cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000043f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5f8cc6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x5f8cd0` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4, 4)` | Integer addition |
| 457 | `0x5f8cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x5f8cd0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 459 | `0x5f8cd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5f8cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5f8cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x5f8cd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x5f8cd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 469 | `0x5f8cd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5f8cd5` | **INT_MULT** | `(unique, 0x10000447, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 471 | `0x5f8cd5` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (const, 0x1, 4)` | Integer addition |
| 472 | `0x5f8cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000044b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x5f8cd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 474 | `0x5f8cd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5f8cd8` | **INT_MULT** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 476 | `0x5f8cd8` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x2, 4)` | Integer addition |
| 477 | `0x5f8cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000457, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x5f8cdf` | **CBRANCH** | `` | `(ram, 0x5f8d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x5f8ce1` | **LOAD** | `(unique, 0x1000063b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 480 | `0x5f8ce1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x5f8ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 482 | `0x5f8ce7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 483 | `0x5f8ce7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5f8ce7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x5f8ce9` | **BRANCH** | `` | `(ram, 0x5f8d0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x5f8ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x5f8ceb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5f8ceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5f8ceb` | **INT_MULT** | `(unique, 0x1000045f, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 500 | `0x5f8ceb` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x5f8ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000463, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x5f8cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x5f8cf0` | **CBRANCH** | `` | `(ram, 0x5f8d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x5f8d00` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4, 4)` | Integer addition |
| 505 | `0x5f8d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x5f8d00` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 507 | `0x5f8d00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5f8d00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5f8d00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5f8d00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5f8d00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5f8d00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5f8d00` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5f8d00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x5f8d03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 516 | `0x5f8d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5f8d03` | **INT_MULT** | `(unique, 0x1000046b, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 518 | `0x5f8d03` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (const, 0x1, 4)` | Integer addition |
| 519 | `0x5f8d03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000046f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x5f8d06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 521 | `0x5f8d06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5f8d06` | **INT_MULT** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 523 | `0x5f8d06` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (const, 0x2, 4)` | Integer addition |
| 524 | `0x5f8d06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000047b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x5f8d0d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5f8d0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5f8d0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5f8d0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5f8d0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5f8d0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x5f8d11` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x5f8d21` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 533 | `0x5f8d21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5f8d21` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5f8d21` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5f8d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5f8d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5f8d21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5f8d21` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x5f8d26` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 541 | `0x5f8d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x5f8d26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x5f8d2c` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 544 | `0x5f8d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x5f8d31` | **CBRANCH** | `` | `(ram, 0x5f8e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x5f8d37` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise OR |
| | | | | | |
| 547 | `0x5f8d40` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 548 | `0x5f8d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 549 | `0x5f8d40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5f8d40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x5f8d46` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 552 | `0x5f8d46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5f8d46` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5f8d46` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5f8d46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5f8d46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5f8d46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5f8d46` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x5f8d4d` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x5f8d55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 561 | `0x5f8d55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5f8d55` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5f8d55` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5f8d55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5f8d55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5f8d55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5f8d55` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x5f8d61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x5f8d63` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x5f8d6b` | **CBRANCH** | `` | `(ram, 0x5f8d7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x5f8d78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 572 | `0x5f8d78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5f8d78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5f8d78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5f8d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5f8d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5f8d78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5f8d78` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x5f8d7d` | **BRANCH** | `` | `(ram, 0x5f8d81, 1)` | Unconditional jump to target address |
| | | | | | |
| 580 | `0x5f8d7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x5f8d81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5f8d81` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5f8d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5f8d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5f8d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5f8d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5f8d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x5f8d86` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 589 | `0x5f8d8e` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 590 | `0x5f8d8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5f8d8e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5f8d8e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5f8d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5f8d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5f8d8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x5f8d97` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(stack, 0x8, 4), (const, 0x21c, 4)` | Integer addition |
| 597 | `0x5f8d97` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x5f8d9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x5f8d9f` | **COPY** | `(unique, 0x10000597, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x5f8da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 601 | `0x5f8da1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 602 | `0x5f8da1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5f8da1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000597, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x5f8da3` | **CBRANCH** | `` | `(ram, 0x5f8db0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x5f8da5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 606 | `0x5f8da6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x5f8dac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 608 | `0x5f8dac` | **CBRANCH** | `` | `(ram, 0x5f8da1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x5f8db3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x220, 4)` | Integer addition |
| 610 | `0x5f8db3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 611 | `0x5f8db3` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 612 | `0x5f8db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 613 | `0x5f8db3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x5f8db7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x5f8db9` | **CBRANCH** | `` | `(ram, 0x5f8dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x5f8dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 617 | `0x5f8dbd` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 618 | `0x5f8dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x5f8dbd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 620 | `0x5f8dbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5f8dbd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5f8dbd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5f8dbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5f8dbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5f8dbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5f8dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x5f8dc5` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 628 | `0x5f8dc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5f8dc5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5f8dc5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5f8dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5f8dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5f8dc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x5f8dca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 635 | `0x5f8dca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5f8dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5f8dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5f8dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5f8dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5f8dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x5f8dce` | **COPY** | `(unique, 0x10000593, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x5f8dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 643 | `0x5f8dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 644 | `0x5f8dd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5f8dd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000593, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x5f8dd2` | **CBRANCH** | `` | `(ram, 0x5f8ddf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x5f8dd4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 648 | `0x5f8dd5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x5f8ddb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 650 | `0x5f8ddb` | **CBRANCH** | `` | `(ram, 0x5f8dd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x5f8de2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x220, 4)` | Integer addition |
| 652 | `0x5f8de2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 653 | `0x5f8de2` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 654 | `0x5f8de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 655 | `0x5f8de2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x5f8de6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x5f8deb` | **CBRANCH** | `` | `(ram, 0x5f8e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x5f8df5` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10, 4)` | Integer addition |
| 659 | `0x5f8df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x5f8df5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 661 | `0x5f8df5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5f8df5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5f8df5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5f8df5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5f8df5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5f8df5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5f8df5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x5f8dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 669 | `0x5f8dfe` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 670 | `0x5f8dfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x5f8dfe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 672 | `0x5f8dfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5f8dfe` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5f8dfe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5f8dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5f8dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5f8dfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5f8dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x5f8e01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x5f8e03` | **CBRANCH** | `` | `(ram, 0x5f8e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x5f8e09` | **LOAD** | `(unique, 0x10000663, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x5f8e09` | **INT_MULT** | `(unique, 0x100004bb, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 683 | `0x5f8e09` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (const, 0x1, 4)` | Integer addition |
| 684 | `0x5f8e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004bf, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 685 | `0x5f8e09` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x5f8e10` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4, 4)` | Integer addition |
| 687 | `0x5f8e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x5f8e10` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 689 | `0x5f8e10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5f8e10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5f8e10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5f8e10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5f8e10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5f8e10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5f8e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5f8e13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 697 | `0x5f8e15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |

---

[Next part →](pcode_2.md)