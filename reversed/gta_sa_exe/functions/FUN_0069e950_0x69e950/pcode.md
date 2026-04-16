# P-code Listing: `FUN_0069e950`

> **Function:** `FUN_0069e950` | **Entry:** `0x69e950` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e040` | `0x69e040` | — | [method.md](../FUN_0069e040_0x69e040/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e964` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69e96a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x69e96a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69e96a` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x69e96a` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x69e976` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x69e97c` | **CALL** | `` | `(ram, 0x69e040, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| 18 | `0x69e97c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x69e97c` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x69e97c` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x69e981` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x69e986` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 34 | `0x69e986` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x69e986` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x69e986` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x69e992` | **INT_NOTEQUAL** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x69e994` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x69e998` | **CBRANCH** | `` | `(ram, 0x69e9a8, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 51 | `0x69e998` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x69e998` | **MULTIEQUAL** | `(unique, 0x1000007f, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x69e9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69e9a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x69e9a3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x69e9bd` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x69e9ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x69e9cc` | **COPY** | `(ram, 0xc1a7f4, 2)` | `(stack, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x69e9d7` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x69e9dd` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x69e9e3` | **COPY** | `(ram, 0xc1a800, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x69e9e8` | **COPY** | `(ram, 0xc1a804, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x69e9ed` | **COPY** | `(ram, 0xc1a808, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x69e9f2` | **COPY** | `(ram, 0xc1a80c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x69e9f7` | **COPY** | `(ram, 0xc1a810, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x69e9fc` | **COPY** | `(ram, 0xc1a814, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69ea01` | **COPY** | `(ram, 0xc1a818, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x69ea07` | **COPY** | `(ram, 0xc1a81c, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x69ea0d` | **CBRANCH** | `` | `(ram, 0x69ea1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x69ea17` | **CALL** | `` | `(ram, 0x69dd50, 8), (stack, 0x4, 4), (const, 0xffffffff, ...` | Direct function call |
| 71 | `0x69ea17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x69ea17` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (ram, 0xc1a7f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x69ea1f` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x69ea27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x69ea27` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 99 | `0x69ea27` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 100 | `0x69ea27` | **COPY** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2)` | Direct copy/assignment of a value |
| 101 | `0x69ea27` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4)` | Direct copy/assignment of a value |
| 102 | `0x69ea27` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4)` | Direct copy/assignment of a value |
| 103 | `0x69ea27` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 104 | `0x69ea27` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 105 | `0x69ea27` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 106 | `0x69ea27` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 107 | `0x69ea27` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 108 | `0x69ea27` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 109 | `0x69ea27` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| 110 | `0x69ea27` | **COPY** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |