# P-code Listing: `FUN_004567e0`

> **Function:** `FUN_004567e0` | **Entry:** `0x4567e0` | **Total ops:** 468

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00550080` | `0x550080` | — | [method.md](../FUN_00550080_0x550080/method.md) | No |
| `FUN_005a1ef0` | `0x5a1ef0` | — | [method.md](../FUN_005a1ef0_0x5a1ef0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_005a1f60` | `0x5a1f60` | — | [method.md](../FUN_005a1f60_0x5a1f60/method.md) | No |
| `FUN_004549a0` | `0x4549a0` | — | [method.md](../FUN_004549a0_0x4549a0/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00454d20` | `0x454d20` | — | [method.md](../FUN_00454d20_0x454d20/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4567e8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4567e8` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4567e8` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4567e8` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4567e8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4567ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4567f8` | **CBRANCH** | `` | `(ram, 0x456a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4567fe` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x4567fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4567fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4567fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x456802` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x456802` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x456802` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x456802` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x456809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x45680b` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x45680b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x45680b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x45680b` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45680b` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45680b` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45680b` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45680b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x45680e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x456810` | **CBRANCH** | `` | `(ram, 0x45682b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x456812` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x456812` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x456812` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x456812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x456816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x456816` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x456816` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000122, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x45681d` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 34 | `0x45681d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x45681d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x456823` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 37 | `0x456823` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x456823` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x456823` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x456823` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x45682b` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x45682b` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x45682b` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x45682b` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x456830` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x456832` | **CBRANCH** | `` | `(ram, 0x45686c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x456835` | **CALL** | `` | `(ram, 0x550080, 8), (stack, 0x8, 4)` | Direct function call |
| 48 | `0x456835` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x456835` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x456835` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x456835` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x45683a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x45683f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x456841` | **CBRANCH** | `` | `(ram, 0x456885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x456843` | **INT_LEFT** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 56 | `0x45684c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ef0, 8), (const, 0x17c, 4), (register, 0xc, 4)` | Direct function call |
| 57 | `0x45684c` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x45684c` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45684c` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45684c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x456854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x456856` | **CBRANCH** | `` | `(ram, 0x456868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x456858` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x456858` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x456858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x456861` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 67 | `0x456861` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x456861` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x456861` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x456861` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x456866` | **BRANCH** | `` | `(ram, 0x45687b, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x456868` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x45686a` | **BRANCH** | `` | `(ram, 0x45687b, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x45686c` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 75 | `0x45686c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x45686c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x456873` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1f60, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 78 | `0x456873` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x456873` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x456873` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x456873` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x45687b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x45687b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x45687b` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x45687b` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x45687b` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x45687b` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x45687d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 89 | `0x45687d` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45687d` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45687d` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45687d` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x45687f` | **CBRANCH** | `` | `(ram, 0x456a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x456885` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4), (const, 0x13c, 4)` | Integer addition |
| 95 | `0x456885` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 96 | `0x456885` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x456885` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x456885` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x456885` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x456885` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x456885` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x456885` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x456885` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x456885` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x456885` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x45688c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x456893` | **CALL** | `(unique, 0x10000168, 4)` | `(ram, 0x4549a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 108 | `0x456893` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x456893` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x456893` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x456893` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x456893` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x456898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x456898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x45689b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x45689b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x45689e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x4568a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x4568a2` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x4568a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4568a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4568a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x4568a7` | **CBRANCH** | `` | `(ram, 0x4568ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4568a9` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 125 | `0x4568a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 126 | `0x4568a9` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4568a9` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4568a9` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4568a9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4568a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4568ac` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x4568ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4568ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4568af` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 135 | `0x4568af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 136 | `0x4568af` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4568af` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4568af` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4568af` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4568af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4568b2` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x4568b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4568b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4568b5` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 145 | `0x4568b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 146 | `0x4568b5` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4568b5` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4568b5` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4568b5` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4568b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4568b8` | **BRANCH** | `` | `(ram, 0x4568c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4568ba` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x4568ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 154 | `0x4568ba` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4568ba` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4568ba` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4568ba` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4568ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4568bd` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x4568bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 161 | `0x4568bd` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4568bd` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4568bd` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4568bd` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4568bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4568c0` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 167 | `0x4568c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 168 | `0x4568c0` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4568c0` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4568c0` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4568c0` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4568c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4568c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 174 | `0x4568c3` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4568c3` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4568c3` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4568c3` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x4568c5` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 179 | `0x4568c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4568c5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x4568c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4568c9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd750, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 183 | `0x4568d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4568d2` | **CBRANCH** | `` | `(ram, 0x4568db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4568d4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 186 | `0x4568d4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4568d4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 188 | `0x4568d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 189 | `0x4568d4` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4568d4` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4568d4` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4568d4` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4568d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4568db` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4568db` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4568db` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4568db` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x4568e6` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 199 | `0x4568e6` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4568e6` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4568e6` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4568e6` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4568eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x4568ed` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 205 | `0x4568ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x4568ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4568f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x4568f2` | **CBRANCH** | `` | `(ram, 0x456911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4568f4` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x4568f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x4568f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4568f7` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x4568f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4568f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4568fa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4568fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x456900` | **CBRANCH** | `` | `(ram, 0x456909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x456902` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 219 | `0x456902` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x456902` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x456902` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x456902` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x456907` | **BRANCH** | `` | `(ram, 0x456911, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x45690c` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 225 | `0x45690c` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x45690c` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x45690c` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x45690c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x456911` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x456911` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x456911` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x456911` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x456913` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 234 | `0x456913` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x456913` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x456913` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x456913` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x456918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x45691a` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 240 | `0x45691a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x45691a` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 242 | `0x45691a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 243 | `0x45691a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45691a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45691a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45691a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45691a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x45691e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x456920` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 250 | `0x456920` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x456920` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Bitwise OR |
| 252 | `0x456920` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 253 | `0x456920` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x456920` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x456920` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x456920` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x456920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x456927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x456929` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 260 | `0x456929` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x456929` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 262 | `0x456929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 263 | `0x456929` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x456929` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x456929` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x456929` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x456929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x45692d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x45692f` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 270 | `0x45692f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x45692f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x456937` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 273 | `0x45693a` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 274 | `0x45693a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 275 | `0x45693a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45693a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45693a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45693a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45693a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x456940` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 281 | `0x456940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x456940` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x456940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x456943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x456945` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 286 | `0x456945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x456945` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x45694b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 289 | `0x45694d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x456950` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 291 | `0x456952` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 292 | `0x456952` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 293 | `0x456952` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x456952` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x456952` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x456952` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x456952` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x456958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x45695a` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 300 | `0x45695a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x45695a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 302 | `0x45695a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 303 | `0x45695a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x45695a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45695a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45695a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x45695a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x456963` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x454d20, 8)` | Direct function call |
| 309 | `0x456963` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x456963` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x456963` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x456963` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x456968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x45696d` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 315 | `0x45696d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x45696d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x456973` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Left bit shift |
| | | | | | |
| 318 | `0x456976` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 319 | `0x456978` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 320 | `0x45697e` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 321 | `0x456980` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 322 | `0x456980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 323 | `0x456980` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x456980` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x456980` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x456980` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x456980` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x456986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 329 | `0x456988` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 330 | `0x456988` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x456988` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 332 | `0x456988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 333 | `0x456988` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x456988` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x456988` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x456988` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x456988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x456992` | **CALL** | `` | `(ram, 0x571b70, 8), (stack, 0x4, 4)` | Direct function call |
| 339 | `0x456992` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x456992` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x456992` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x456992` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x456997` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 344 | `0x456997` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x456997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x45699b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cd5cc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x4569a2` | **CBRANCH** | `` | `(ram, 0x4569b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x4569a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x4569a6` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 350 | `0x4569a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x4569a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4569a9` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4)` | Integer addition |
| 353 | `0x4569a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 354 | `0x4569a9` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4569a9` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4569a9` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4569a9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4569a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4569af` | **BRANCH** | `` | `(ram, 0x4569d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x4569b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cd5f0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x4569b8` | **CBRANCH** | `` | `(ram, 0x4569c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x4569ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x4569bc` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 364 | `0x4569bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x4569bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4569bf` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4)` | Integer addition |
| 367 | `0x4569bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 368 | `0x4569bf` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4569bf` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4569bf` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4569bf` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4569bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4569c5` | **BRANCH** | `` | `(ram, 0x4569d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x4569c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x4569c9` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4)` | Integer addition |
| 376 | `0x4569c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 377 | `0x4569c9` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4569c9` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4569c9` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4569c9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4569c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4569d0` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 383 | `0x4569d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4569d0` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4569d0` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4569d0` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4569d0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4569d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x4569d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x4569d5` | **CBRANCH** | `` | `(ram, 0x456a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x4569d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x4569d9` | **CBRANCH** | `` | `(ram, 0x456a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x4569db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x4569dd` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 395 | `0x4569dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x4569dd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 397 | `0x4569dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 398 | `0x4569dd` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4569dd` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4569dd` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4569dd` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4569dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4569e4` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 404 | `0x4569e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x4569e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4569e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 407 | `0x4569ee` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x17200, 4)` | Sign-extend integer to a larger bit-width |
| 408 | `0x4569ee` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 409 | `0x4569f0` | **INT_ADD** | `(unique, 0x10000100, 2)` | `(unique, 0x10000112, 2), (unique, 0x10000114, 2)` | Integer addition |
| 410 | `0x4569f0` | **INT_SDIV** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer division |
| | | | | | |
| 411 | `0x4569f8` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000100, 2), (unique, 0x10000106, 2)` | Integer subtraction |
| | | | | | |
| 412 | `0x4569fb` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x13e, 4)` | Integer addition |
| 413 | `0x4569fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 414 | `0x4569fb` | **SUBPIECE** | `(unique, 0x10000106, 2)` | `(unique, 0x1000013c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 415 | `0x4569fb` | **SUBPIECE** | `(unique, 0x10000112, 2)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 416 | `0x4569fb` | **SUBPIECE** | `(unique, 0x10000114, 2)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 417 | `0x4569fb` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4569fb` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4569fb` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4569fb` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4569fb` | **INT_SRIGHT** | `(unique, 0x1000013c, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 422 | `0x4569fb` | **INT_SRIGHT** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 423 | `0x4569fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x456a06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 425 | `0x456a06` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 426 | `0x456a06` | **COPY** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2)` | Direct copy/assignment of a value |
| 427 | `0x456a06` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 428 | `0x456a06` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x456a09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 430 | `0x456a0b` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 431 | `0x456a0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x456a0b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 433 | `0x456a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 434 | `0x456a0b` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x456a0b` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x456a0b` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x456a0b` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x456a0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x456a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 440 | `0x456a14` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 441 | `0x456a14` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x456a14` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 443 | `0x456a14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 444 | `0x456a14` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x456a14` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x456a14` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x456a14` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x456a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x456a1c` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x456a1c` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x456a1c` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x456a1c` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x456a21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 454 | `0x456a21` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 455 | `0x456a21` | **COPY** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2)` | Direct copy/assignment of a value |
| 456 | `0x456a21` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 457 | `0x456a21` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 458 | `0x456a21` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 459 | `0x456a21` | **COPY** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2)` | Direct copy/assignment of a value |
| 460 | `0x456a21` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 461 | `0x456a21` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 462 | `0x456a21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 463 | `0x456a21` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 464 | `0x456a21` | **COPY** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2)` | Direct copy/assignment of a value |
| 465 | `0x456a21` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 466 | `0x456a21` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 467 | `0x456a21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |