_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b0a97`

> **Function:** `FUN_006b0a97` | **Entry:** `0x6b0a97` | **Total ops:** 1333

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `0x6d5f10` | — | [method.md](../FUN_006d5f10_0x6d5f10/method.md) | No |
| `FUN_006c20e0` | `0x6c20e0` | — | [method.md](../FUN_006c20e0_0x6c20e0/method.md) | No |
| `FUN_006d6a40` | `0x6d6a40` | — | [method.md](../FUN_006d6a40_0x6d6a40/method.md) | No |
| `FUN_004c5440` | `0x4c5440` | — | [method.md](../FUN_004c5440_0x4c5440/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006e3290` | `0x6e3290` | — | [method.md](../FUN_006e3290_0x6e3290/method.md) | No |
| `FUN_006f52d0` | `0x6f52d0` | — | [method.md](../FUN_006f52d0_0x6f52d0/method.md) | No |
| `FUN_004c8500` | `0x4c8500` | — | [method.md](../FUN_004c8500_0x4c8500/method.md) | No |
| `FUN_007348c0` | `0x7348c0` | — | [method.md](../FUN_007348c0_0x7348c0/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_006f4920` | `0x6f4920` | — | [method.md](../FUN_006f4920_0x6f4920/method.md) | No |
| `FUN_006a65d0` | `0x6a65d0` | — | [method.md](../FUN_006a65d0_0x6a65d0/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004f7670` | `0x4f7670` | — | [method.md](../FUN_004f7670_0x4f7670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float * | float | — |
| byte | byte | — |
| short | short | — |
| char | char | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0a9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b0a9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b0abc` | **CALL** | `` | `(ram, 0x6d5f10, 8), (stack, 0x10, 4)` | Direct function call |
| 3 | `0x6b0abc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6b0abc` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6b0abc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000514, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6b0abc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6b0abc` | **COPY** | `(unique, 0x10000514, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6b0ac1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x168, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6b0ad2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000029...` | Store value to memory address |
| 10 | `0x6b0ad2` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b0ad2` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b0ad2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b0ad2` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0x871120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6b0ad8` | **CALL** | `` | `(ram, 0x6c20e0, 8)` | Direct function call |
| 15 | `0x6b0ad8` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b0ad8` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b0ad8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6b0ad8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x6b0add` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 20 | `0x6b0add` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b0add` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b0add` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6b0ae5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6b0aeb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 25 | `0x6b0aeb` | **COPY** | `(unique, 0x1000050c, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6b0af0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6b0af0` | **CBRANCH** | `` | `(ram, 0x6b0af2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b0af0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x6b0af0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6b0af0` | **BRANCH** | `` | `(ram, 0x6b0af0, 1)` | Unconditional jump to target address |
| 31 | `0x6b0af0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6b0af0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000050c, 4), (unique, 0x10000510, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6b0af0` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b0af0` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6b0af0` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6b0af0` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6b0af0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6b0af0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6b0af0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6b0af0` | **COPY** | `(unique, 0x10000510, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6b0af2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ab, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6b0afd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6b0b00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000518, 4), (const, 0xfff...` | Store value to memory address |
| 44 | `0x6b0b00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6b0b00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6b0b00` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6b0b00` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6b0b00` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b0b00` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6b0b00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b0b00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6b0b00` | **CAST** | `(unique, 0x10000518, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6b0b05` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6b0b08` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x6b0b08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x6b0b09` | **CBRANCH** | `` | `(ram, 0x6b0b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6b0b0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6b0b13` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 59 | `0x6b0b13` | **COPY** | `(unique, 0x10000504, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6b0b18` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x6b0b18` | **CBRANCH** | `` | `(ram, 0x6b0b1a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6b0b18` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x6b0b18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x6b0b18` | **BRANCH** | `` | `(ram, 0x6b0b18, 1)` | Unconditional jump to target address |
| 65 | `0x6b0b18` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6b0b18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000508, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6b0b18` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b0b18` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6b0b18` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b0b18` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6b0b18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b0b18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6b0b18` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6b0b18` | **COPY** | `(unique, 0x10000508, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6b0b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 76 | `0x6b0b22` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b0b22` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000029c, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6b0b29` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 79 | `0x6b0b29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6b0b29` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6b0b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6b0b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x6b0b31` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b0b31` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b0b31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b0b31` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x6b0b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x6b0b37` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6b0b37` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b0b37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b0b37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6b0b3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x6b0b3d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b0b3d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b0b3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b0b3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6b0b43` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x10000520, 4), (const, 0x86a, 4)` | Integer addition |
| 98 | `0x6b0b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 99 | `0x6b0b43` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b0b43` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b0b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b0b43` | **CAST** | `(unique, 0x10000520, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 103 | `0x6b0b43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6b0b4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x6b0b50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000528, 4)` | Load value from memory address |
| 106 | `0x6b0b50` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6b0b50` | **CAST** | `(unique, 0x10000528, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6b0b56` | **CBRANCH** | `` | `(ram, 0x6b0b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6b0b58` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 110 | `0x6b0b5b` | **BRANCH** | `` | `(ram, 0x6b0b60, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x6b0b5d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 112 | `0x6b0b60` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6b0b62` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 114 | `0x6b0b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052c, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x6b0b65` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b0b65` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b0b65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6b0b65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6b0b65` | **CAST** | `(unique, 0x1000052c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6b0b6b` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Bitwise OR |
| | | | | | |
| 121 | `0x6b0b71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000530, 4), (register, 0x...` | Store value to memory address |
| 122 | `0x6b0b71` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b0b71` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b0b71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b0b71` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6b0b71` | **CAST** | `(unique, 0x10000530, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6b0b77` | **CALL** | `` | `(ram, 0x6d6a40, 8), (stack, 0xc, 4)` | Direct function call |
| 128 | `0x6b0b77` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b0b77` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b0b77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6b0b77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x6b0b7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6b0b86` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 134 | `0x6b0b86` | **COPY** | `(unique, 0x100004fc, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6b0b8b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6b0b8b` | **CBRANCH** | `` | `(ram, 0x6b0b8d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6b0b8b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x6b0b8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x6b0b8b` | **BRANCH** | `` | `(ram, 0x6b0b8b, 1)` | Unconditional jump to target address |
| 140 | `0x6b0b8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6b0b8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004fc, 4), (unique, 0x10000500, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6b0b8b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6b0b8b` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6b0b8b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6b0b8b` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6b0b8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6b0b8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6b0b8b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6b0b8b` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6b0b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6b0b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6b0b92` | **CALL** | `` | `(ram, 0x4c5440, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 153 | `0x6b0b92` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6b0b92` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6b0b92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b0b92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x6b0b97` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x6b0b9c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x6b0ba2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6b0ba2` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0xc2b9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x6b0ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 162 | `0x6b0ba8` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b0ba8` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b0ba8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b0ba8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x6b0bae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6b0bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000534, 4)` | Load value from memory address |
| 168 | `0x6b0bae` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0xc2baac, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b0bae` | **CAST** | `(unique, 0x10000534, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6b0bb7` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 171 | `0x6b0bb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x6b0bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 173 | `0x6b0bbc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b0bbc` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b0bbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6b0bbc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6b0bc2` | **CBRANCH** | `` | `(ram, 0x6b0bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x6b0bc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 179 | `0x6b0bc4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6b0bc4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6b0bc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6b0bc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x6b0bc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x6b0bc9` | **INT_AND** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x6b0bcb` | **CBRANCH** | `` | `(ram, 0x6b0bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6b0bd7` | **CALL** | `` | `(ram, 0x6e3290, 8), (ram, 0x8cd76c, 2)` | Direct function call |
| 187 | `0x6b0bd7` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b0bd7` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6b0bd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6b0bd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x6b0bdc` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6b0bdc` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6b0bdc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6b0bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x6b0be6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f52d0, 8), (register, 0x4, 4)` | Direct function call |
| 196 | `0x6b0be6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6b0be6` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6b0be6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6b0be6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x6b0bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 201 | `0x6b0bed` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b0bed` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b0bed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b0bed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x6b0bf8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4), (const, 0x437, 4)` | Integer addition |
| 206 | `0x6b0bf8` | **CAST** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6b0bff` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4), (const, 0x436, 4)` | Integer addition |
| 208 | `0x6b0bff` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6b0c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41a0000...` | Store value to memory address |
| 210 | `0x6b0c05` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6b0c05` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6b0c05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6b0c05` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x201, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x6b0c0c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4), (const, 0x435, 4)` | Integer addition |
| 215 | `0x6b0c0c` | **CAST** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6b0c13` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x6b0c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x6b0c1c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b0c1c` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6b0c1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6b0c1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x259, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x6b0c22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x6b0c22` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6b0c22` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6b0c22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6b0c22` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x202, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6b0c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 228 | `0x6b0c28` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b0c28` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b0c28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b0c28` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x203, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x6b0c2e` | **CALL** | `` | `(ram, 0x4c8500, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| 233 | `0x6b0c2e` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b0c2e` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b0c2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b0c2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x6b0c33` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (const, 0x429, 4)` | Integer addition |
| 238 | `0x6b0c33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x6b0c33` | **CAST** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 240 | `0x6b0c33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6b0c39` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 242 | `0x6b0c3b` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x1000054c, 4), (const, 0x429, 4)` | Integer addition |
| 243 | `0x6b0c3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 244 | `0x6b0c3b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b0c3b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b0c3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b0c3b` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 248 | `0x6b0c3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6b0c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x6b0c43` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x6b0c49` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 252 | `0x6b0c49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x6b0c49` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x6b0c49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x6b0c49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6b0c50` | **CBRANCH** | `` | `(ram, 0x6b0c5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6b0c52` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 258 | `0x6b0c55` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x10000558, 4), (const, 0x429, 4)` | Integer addition |
| 259 | `0x6b0c55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 260 | `0x6b0c55` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b0c55` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b0c55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b0c55` | **CAST** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 264 | `0x6b0c55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6b0c5b` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 266 | `0x6b0c5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x6b0c5b` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6b0c5b` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6b0c5b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6b0c5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6b0c63` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 272 | `0x6b0c63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x6b0c65` | **CBRANCH** | `` | `(ram, 0x6b0c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6b0c67` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x10000564, 4), (const, 0x429, 4)` | Integer addition |
| 275 | `0x6b0c67` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x6b0c67` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 277 | `0x6b0c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 278 | `0x6b0c67` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b0c67` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b0c67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6b0c67` | **CAST** | `(unique, 0x10000564, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 282 | `0x6b0c67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6b0c6e` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 284 | `0x6b0c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x6b0c6e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 286 | `0x6b0c6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x6b0c6e` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6b0c6e` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6b0c6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6b0c6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6b0c75` | **CBRANCH** | `` | `(ram, 0x6b0c7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x6b0c77` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x10000570, 4), (const, 0x429, 4)` | Integer addition |
| 293 | `0x6b0c77` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x6b0c77` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 295 | `0x6b0c77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 296 | `0x6b0c77` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b0c77` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b0c77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b0c77` | **CAST** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 300 | `0x6b0c77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6b0c7e` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 302 | `0x6b0c7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x6b0c7e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 304 | `0x6b0c7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x6b0c7e` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6b0c7e` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6b0c7e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6b0c7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6b0c85` | **CBRANCH** | `` | `(ram, 0x6b0c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6b0c87` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x1000057c, 4), (const, 0x429, 4)` | Integer addition |
| 311 | `0x6b0c87` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x6b0c87` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 313 | `0x6b0c87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 314 | `0x6b0c87` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6b0c87` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6b0c87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6b0c87` | **CAST** | `(unique, 0x1000057c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 318 | `0x6b0c87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x6b0c8d` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x10000584, 4), (const, 0x429, 4)` | Integer addition |
| 320 | `0x6b0c8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x6b0c8d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 322 | `0x6b0c8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 323 | `0x6b0c8d` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6b0c8d` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6b0c8d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6b0c8d` | **CAST** | `(unique, 0x10000584, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 327 | `0x6b0c8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6b0ca8` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x1000058c, 4), (const, 0x5f2, 4)` | Integer addition |
| 329 | `0x6b0ca8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 330 | `0x6b0ca8` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6b0ca8` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6b0ca8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b0ca8` | **CAST** | `(unique, 0x1000058c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 334 | `0x6b0ca8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6b0caf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x6b0caf` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b0caf` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6b0caf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6b0caf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6b0cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000594, 4), (const, 0x14, 2)` | Store value to memory address |
| 341 | `0x6b0cb5` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6b0cb5` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6b0cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6b0cb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6b0cb5` | **CAST** | `(unique, 0x10000594, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6b0cbc` | **CBRANCH** | `` | `(ram, 0x6b0cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6b0cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfc90fd...` | Store value to memory address |
| 348 | `0x6b0cbe` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6b0cbe` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6b0cbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6b0cbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x6b0cc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc90fd...` | Store value to memory address |
| 353 | `0x6b0cc4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b0cc4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b0cc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b0cc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x180, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x6b0cce` | **BRANCH** | `` | `(ram, 0x6b0cdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x6b0cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfa0d97...` | Store value to memory address |
| 359 | `0x6b0cd0` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6b0cd0` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b0cd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6b0cd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x6b0cd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fa0d97...` | Store value to memory address |
| 364 | `0x6b0cd6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b0cd6` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b0cd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b0cd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x180, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x6b0cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x6b0cdc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b0cdc` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6b0cdc` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b0cdc` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6b0cdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b0cdc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6b0cdc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x181, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6b0ce2` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(unique, 0x10000598, 4), (const, 0x60a, 4)` | Integer addition |
| 377 | `0x6b0ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 378 | `0x6b0ce2` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b0ce2` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b0ce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b0ce2` | **CAST** | `(unique, 0x10000598, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 382 | `0x6b0ce2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6b0ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a0, 4), (const, 0x14, 2)` | Store value to memory address |
| 384 | `0x6b0ce9` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6b0ce9` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6b0ce9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b0ce9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x182, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6b0ce9` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x6b0cf0` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(unique, 0x100005a4, 4), (const, 0x22, 4)` | Integer addition |
| 390 | `0x6b0cf0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x6b0cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 392 | `0x6b0cf0` | **CAST** | `(unique, 0x100005a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 393 | `0x6b0cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6b0cf6` | **CBRANCH** | `` | `(ram, 0x6b0d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x6b0cfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 396 | `0x6b0cfd` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6b0cfd` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6b0cfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6b0cfd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x6b0d03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 401 | `0x6b0d03` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6b0d03` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6b0d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6b0d03` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x187, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x6b0d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 406 | `0x6b0d09` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6b0d09` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6b0d09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6b0d09` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x189, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x6b0d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 411 | `0x6b0d0f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6b0d0f` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6b0d0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6b0d0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x6b0d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 416 | `0x6b0d15` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b0d15` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b0d15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6b0d15` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x6b0d1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 421 | `0x6b0d1b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6b0d1b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6b0d1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b0d1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x6b0d21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 426 | `0x6b0d21` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b0d21` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b0d21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6b0d21` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x6b0d27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 431 | `0x6b0d27` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b0d27` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6b0d27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b0d27` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x6b0d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x6b0d2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x198, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x6b0d34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 438 | `0x6b0d34` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b0d34` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b0d34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6b0d34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x6b0d39` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 443 | `0x6b0d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 444 | `0x6b0d39` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b0d39` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b0d39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b0d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6b0d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x6b0d3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x195, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x6b0d43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 451 | `0x6b0d43` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b0d43` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b0d43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b0d43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x6b0d4b` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 456 | `0x6b0d4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 457 | `0x6b0d4b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b0d4b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b0d4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b0d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x6b0d4e` | **BRANCH** | `` | `(ram, 0x6b0db1, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x6b0d50` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x100005ac, 4), (const, 0x429, 4)` | Integer addition |
| 463 | `0x6b0d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 464 | `0x6b0d50` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 465 | `0x6b0d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 466 | `0x6b0d50` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 467 | `0x6b0d50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6b0d57` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005b4, 4), (const, 0x622, 4)` | Integer addition |
| 469 | `0x6b0d57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 470 | `0x6b0d57` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6b0d57` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6b0d57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6b0d57` | **CAST** | `(unique, 0x100005b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 474 | `0x6b0d57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6b0d5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 476 | `0x6b0d5e` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6b0d5e` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6b0d5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6b0d5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x187, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x6b0d64` | **CBRANCH** | `` | `(ram, 0x6b0d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x6b0d66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfc90fd...` | Store value to memory address |
| 482 | `0x6b0d66` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6b0d66` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6b0d66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6b0d66` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x6b0d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c4, 4), (const, 0x10, 2)` | Store value to memory address |
| 487 | `0x6b0d6c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6b0d6c` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6b0d6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6b0d6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x188, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x6b0d6c` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6b0d75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc90fd...` | Store value to memory address |
| 493 | `0x6b0d75` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b0d75` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b0d75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b0d75` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x6b0d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c8, 4), (const, 0x13, 2)` | Store value to memory address |
| 498 | `0x6b0d7f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b0d7f` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b0d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b0d7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6b0d7f` | **CAST** | `(unique, 0x100005c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6b0d88` | **BRANCH** | `` | `(ram, 0x6b0da4, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x6b0d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfa0d97...` | Store value to memory address |
| 505 | `0x6b0d8a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b0d8a` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b0d8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b0d8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x6b0d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bc, 4), (const, 0x14, 2)` | Store value to memory address |
| 510 | `0x6b0d90` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6b0d90` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6b0d90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6b0d90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x188, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x6b0d90` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x6b0d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fa0d97...` | Store value to memory address |
| 516 | `0x6b0d97` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b0d97` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b0d97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6b0d97` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x6b0d9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c0, 4), (const, 0x14, 2)` | Store value to memory address |
| 521 | `0x6b0d9d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6b0d9d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6b0d9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6b0d9d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x6b0d9d` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x6b0da4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 527 | `0x6b0da4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b0da4` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6b0da4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b0da4` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6b0da4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6b0da4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6b0da4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x6b0daa` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(unique, 0x100005cc, 4), (const, 0x63a, 4)` | Integer addition |
| 535 | `0x6b0daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 536 | `0x6b0daa` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6b0daa` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6b0daa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6b0daa` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 540 | `0x6b0daa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x6b0db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x6b0db1` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6b0db1` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6b0db1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6b0db1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6b0db1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x6b0db7` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 548 | `0x6b0db7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 549 | `0x6b0db7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 550 | `0x6b0db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 551 | `0x6b0db7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x6b0dbe` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e0, 4), (const, 0x5c2, 4)` | Integer addition |
| 553 | `0x6b0dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 554 | `0x6b0dbe` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b0dbe` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b0dbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b0dbe` | **CAST** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 558 | `0x6b0dbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x6b0dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 560 | `0x6b0dc4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b0dc4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b0dc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b0dc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x6b0dca` | **CBRANCH** | `` | `(ram, 0x6b0de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x6b0dcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf71463...` | Store value to memory address |
| 566 | `0x6b0dcc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b0dcc` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b0dcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b0dcc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x6b0dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ec, 4), (const, 0x24, 2)` | Store value to memory address |
| 571 | `0x6b0dd6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6b0dd6` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6b0dd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6b0dd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x170, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x6b0dd6` | **CAST** | `(unique, 0x100005ec, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6b0ddf` | **BRANCH** | `` | `(ram, 0x6b0df4, 1)` | Unconditional jump to target address |
| | | | | | |
| 577 | `0x6b0de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f71463...` | Store value to memory address |
| 578 | `0x6b0de1` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b0de1` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6b0de1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6b0de1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x6b0deb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e8, 4), (const, 0x21, 2)` | Store value to memory address |
| 583 | `0x6b0deb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6b0deb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6b0deb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6b0deb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x170, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 587 | `0x6b0deb` | **CAST** | `(unique, 0x100005e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x6b0df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x6b0df4` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6b0df4` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6b0df4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6b0df4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x6b0dfa` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 594 | `0x6b0dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x6b0dfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x6b0e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000121, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 597 | `0x6b0e00` | **INT_AND** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 598 | `0x6b0e02` | **CBRANCH** | `` | `(ram, 0x6b0e15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x6b0e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfa0d97...` | Store value to memory address |
| 600 | `0x6b0e04` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6b0e04` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6b0e04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6b0e04` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x6b0e0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fc, 4), (const, 0x15, 2)` | Store value to memory address |
| 605 | `0x6b0e0a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6b0e0a` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6b0e0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6b0e0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x176, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x6b0e0a` | **CAST** | `(unique, 0x100005fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x6b0e13` | **BRANCH** | `` | `(ram, 0x6b0e3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 611 | `0x6b0e15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 612 | `0x6b0e15` | **INT_AND** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 613 | `0x6b0e17` | **CBRANCH** | `` | `(ram, 0x6b0e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x6b0e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc90fd...` | Store value to memory address |
| 615 | `0x6b0e19` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6b0e19` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6b0e19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6b0e19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x6b0e23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f8, 4), (const, 0x12, 2)` | Store value to memory address |
| 620 | `0x6b0e23` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6b0e23` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6b0e23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b0e23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x176, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 624 | `0x6b0e23` | **CAST** | `(unique, 0x100005f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x6b0e2c` | **BRANCH** | `` | `(ram, 0x6b0e3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x6b0e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf71463...` | Store value to memory address |
| 627 | `0x6b0e2e` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6b0e2e` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6b0e2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6b0e2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x6b0e38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f4, 4), (const, 0x14, 2)` | Store value to memory address |
| 632 | `0x6b0e38` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6b0e38` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6b0e38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6b0e38` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x176, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x6b0e38` | **CAST** | `(unique, 0x100005f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x6b0e3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 638 | `0x6b0e3f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b0e3f` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6b0e3f` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6b0e3f` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6b0e3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6b0e3f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6b0e3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x6b0e45` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x10000600, 4), (const, 0x5da, 4)` | Integer addition |
| 646 | `0x6b0e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 647 | `0x6b0e45` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6b0e45` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6b0e45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6b0e45` | **CAST** | `(unique, 0x10000600, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 651 | `0x6b0e45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x6b0e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 653 | `0x6b0e4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x6b0e51` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 655 | `0x6b0e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 656 | `0x6b0e51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x6b0e57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 658 | `0x6b0e57` | **INT_AND** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 659 | `0x6b0e5a` | **CBRANCH** | `` | `(ram, 0x6b0e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x6b0e68` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| 661 | `0x6b0e68` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6b0e68` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6b0e68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6b0e68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x6b0e73` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x3, 4), (const, 0x4, 4)` | Direct function call |
| 666 | `0x6b0e73` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b0e73` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6b0e73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6b0e73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x6b0e7e` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 671 | `0x6b0e7e` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b0e7e` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6b0e7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6b0e7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x6b0e89` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x5, 4), (const, 0x4, 4)` | Direct function call |
| 676 | `0x6b0e89` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6b0e89` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6b0e89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6b0e89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x6b0e8e` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6b0e8e` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b0e8e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b0e8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b0e8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x233, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x6b0e94` | **COPY** | `(register, 0x14, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x6b0e99` | **COPY** | `(unique, 0x100004f4, 4)` | `(unique, 0x1000060c, 4)` | Direct copy/assignment of a value |
| 687 | `0x6b0e99` | **CAST** | `(unique, 0x1000060c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x6b0ea0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6b0ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6b0ea0` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6b0ea0` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6b0ea0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6b0ea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 694 | `0x6b0eb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 695 | `0x6b0eb6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6b0eb6` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6b0eb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6b0eb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x6b0ebf` | **INT2FLOAT** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 700 | `0x6b0ec3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x6b0ec6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 702 | `0x6b0ec6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x6b0ec7` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000191, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 704 | `0x6b0ed5` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000171, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 705 | `0x6b0ed7` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| | | | | | |
| 706 | `0x6b0edb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 707 | `0x6b0edb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6b0edb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6b0edb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 710 | `0x6b0ee0` | **CBRANCH** | `` | `(ram, 0x6b0ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 711 | `0x6b0ee0` | **COPY** | `(unique, 0x100004f8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x6b0ee2` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(unique, 0x10000610, 4), (const, 0x22, 4)` | Integer addition |
| 713 | `0x6b0ee2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x6b0ee2` | **CAST** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 715 | `0x6b0ee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x6b0ee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x6b0eea` | **CBRANCH** | `` | `(ram, 0x6b0f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x6b0eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 719 | `0x6b0eec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 720 | `0x6b0eec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x6b0ef2` | **CBRANCH** | `` | `(ram, 0x6b0f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x6b0ef4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000061c, 4)` | Load value from memory address |
| 723 | `0x6b0ef4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 724 | `0x6b0ef4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ab, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 725 | `0x6b0ef4` | **CAST** | `(unique, 0x1000061c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x6b0f02` | **CBRANCH** | `` | `(ram, 0x6b0f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x6b0f09` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x6b0f0b` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x6b0f0d` | **BRANCH** | `` | `(ram, 0x6b0f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 730 | `0x6b0f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x6b0f13` | **CBRANCH** | `` | `(ram, 0x6b0f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x6b0f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 733 | `0x6b0f15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 734 | `0x6b0f15` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x6b0f1b` | **CBRANCH** | `` | `(ram, 0x6b0f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x6b0f1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000618, 4)` | Load value from memory address |
| 737 | `0x6b0f1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 738 | `0x6b0f1d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ab, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 739 | `0x6b0f1d` | **CAST** | `(unique, 0x10000618, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x6b0f2b` | **CBRANCH** | `` | `(ram, 0x6b0f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x6b0f32` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x6b0f34` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x6b0f36` | **CALL** | `` | `(ram, 0x6f4920, 8), (stack, 0xffffffffffffff34, 4), (stac...` | Direct function call |
| 744 | `0x6b0f36` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6b0f36` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6b0f36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6b0f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6b0f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6b0f36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x6b0f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 751 | `0x6b0f3b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |

---

[Next part →](pcode_2.md)