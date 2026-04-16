_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0056ba00`

> **Function:** `FUN_0056ba00` | **Entry:** `0x56ba00` | **Total ops:** 2261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `thunk_FUN_01566820` | `0x407260` | — | [method.md](../thunk_FUN_01566820_0x407260/method.md) | No |
| `FUN_0056b5e0` | `0x56b5e0` | — | [method.md](../FUN_0056b5e0_0x56b5e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ba00` | **COPY** | `(unique, 0x10000e76, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56ba03` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x56ba0c` | **CBRANCH** | `` | `(ram, 0x56ba17, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56ba0e` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 4 | `0x56ba15` | **BRANCH** | `` | `(ram, 0x56ba25, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x56ba17` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 6 | `0x56ba17` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x56ba17` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56ba17` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56ba17` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56ba17` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56ba17` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56ba17` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56ba17` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x56ba17` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x56ba17` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56ba17` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1ae2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x56ba1c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x56ba25` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x56ba25` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x56ba25` | **COPY** | `(unique, 0x10000e7a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x56ba30` | **COPY** | `(ram, 0xb7cd60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x56ba3a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x56ba3a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x56ba3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x56ba40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x56ba42` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x56ba4c` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x56ba52` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000184, 4)` | P-code operation |
| | | | | | |
| 37 | `0x56ba55` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 38 | `0x56ba55` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x56ba55` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x56ba55` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x56ba55` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56ba55` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x56ba55` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x56ba55` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x56ba55` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56ba55` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56ba55` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x56ba55` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x56ba5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x56ba5a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x56ba5a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x56ba5a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x56ba5a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56ba5a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x56ba5a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x56ba5a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x56ba5a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56ba5a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x56ba5a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x56ba5a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x56ba5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x56ba5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x56ba62` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x56ba6a` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x56ba70` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001a8, 4)` | P-code operation |
| | | | | | |
| 66 | `0x56ba73` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 67 | `0x56ba73` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x56ba73` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56ba73` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x56ba73` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x56ba73` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x56ba73` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56ba73` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56ba73` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x56ba73` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x56ba73` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x56ba73` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x56ba78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x56ba78` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x56ba78` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56ba78` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x56ba78` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x56ba78` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x56ba78` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x56ba78` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x56ba78` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x56ba78` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x56ba78` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x56ba78` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x56ba84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x56ba8a` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x56ba90` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x56ba96` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c4, 4)` | P-code operation |
| | | | | | |
| 94 | `0x56ba99` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 95 | `0x56ba99` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x56ba99` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x56ba99` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x56ba99` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x56ba99` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x56ba99` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x56ba99` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x56ba99` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x56ba99` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x56ba99` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x56ba99` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x56ba9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x56ba9e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x56ba9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x56ba9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x56ba9e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x56ba9e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x56ba9e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x56ba9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x56ba9e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x56ba9e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x56ba9e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x56ba9e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x56baa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x56baa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x56baa6` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x56bab0` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x56bab6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e0, 4)` | P-code operation |
| | | | | | |
| 123 | `0x56bab9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 124 | `0x56bab9` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x56bab9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x56bab9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x56bab9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x56bab9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x56bab9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x56bab9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x56bab9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56bab9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x56bab9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56bab9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x56bac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 136 | `0x56bac1` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x56bac1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x56bac1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x56bac1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x56bac1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x56bac1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x56bac1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x56bac1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x56bac1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x56bac1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x56bac1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x56bac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x56bad2` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x56badd` | **CBRANCH** | `` | `(ram, 0x56bd73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x56bae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x56bae5` | **CBRANCH** | `` | `(ram, 0x56bb81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x56bb08` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 153 | `0x56bb33` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x56bb42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 155 | `0x56bb42` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x56bb42` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x56bb42` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x56bb42` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x56bb42` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x56bb42` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x56bb42` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x56bb42` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x56bb42` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x56bb42` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x56bb42` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000e7a, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f5e, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000fa2, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fe6, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000102a, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000106e, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100010b2, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x56bb42` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x56bb42` | **COPY** | `(unique, 0x10000f5e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 177 | `0x56bb42` | **COPY** | `(unique, 0x10000fa2, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 178 | `0x56bb42` | **COPY** | `(unique, 0x10000fe6, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 179 | `0x56bb42` | **COPY** | `(unique, 0x1000102a, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 180 | `0x56bb42` | **COPY** | `(unique, 0x1000106e, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 181 | `0x56bb42` | **COPY** | `(unique, 0x100010b2, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x56bb4e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x56bb51` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 184 | `0x56bb56` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x56bb59` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 186 | `0x56bb5e` | **PTRSUB** | `(unique, 0x10000c99, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x56bb5e` | **INT_MULT** | `(unique, 0x10000ce9, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 188 | `0x56bb5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c99, 4), (unique, 0x10000ce9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x56bb68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 190 | `0x56bb68` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x56bb68` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56bb68` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x56bb68` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x56bb68` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x56bb68` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x56bb68` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x56bb68` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x56bb68` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x56bb68` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x56bb68` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x56bb71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56b5e0, 8), (register, 0x0, 4)` | Direct function call |
| 202 | `0x56bb71` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x56bb71` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x56bb71` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x56bb71` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x56bb71` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x56bb71` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x56bb71` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x56bb71` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x56bb71` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x56bb71` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x56bb71` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x56bb80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x56bb80` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 215 | `0x56bb80` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x56bb87` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100013ce, 4), (unique, 0x100013d2, 4)` | Signed integer less-than (<) |
| 217 | `0x56bb87` | **CBRANCH** | `` | `(ram, 0x56bc80, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 218 | `0x56bb87` | **COPY** | `(unique, 0x10001166, 4)` | `(unique, 0x100013d6, 4)` | Direct copy/assignment of a value |
| 219 | `0x56bb87` | **CAST** | `(unique, 0x100013ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 220 | `0x56bb87` | **CAST** | `(unique, 0x100013d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 221 | `0x56bb87` | **CAST** | `(unique, 0x100013d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x56bb8d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x56bb98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10001402, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 224 | `0x56bb98` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x56bb98` | **CAST** | `(unique, 0x10001402, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x56bb9b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 227 | `0x56bb9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x56bba2` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x56bba2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10001166, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x56bba2` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x56bbb1` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10001406, 4), (const, 0xf, 4)` | Bitwise AND |
| 241 | `0x56bbb1` | **CAST** | `(unique, 0x10001406, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x56bbba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000140a, 4)` | Signed integer less-than (<) |
| 243 | `0x56bbba` | **CBRANCH** | `` | `(ram, 0x56bbc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 244 | `0x56bbba` | **COPY** | `(unique, 0x100010ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x56bbba` | **CAST** | `(unique, 0x1000140a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x56bbbc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x56bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100010ba, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x56bbc4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000140e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 249 | `0x56bbc4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x56bbc4` | **CAST** | `(unique, 0x1000140e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x56bbc7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 252 | `0x56bbc8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10001412, 4), (register, 0x4, 4)` | Bitwise AND |
| 253 | `0x56bbc8` | **CAST** | `(unique, 0x10001412, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x56bbd0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001416, 4)` | Signed integer less-than (<) |
| 255 | `0x56bbd0` | **CBRANCH** | `` | `(ram, 0x56bbd6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 256 | `0x56bbd0` | **CAST** | `(unique, 0x10001416, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x56bbd2` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x56bbd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x56bbf3` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 260 | `0x56bc1e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x56bc2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 262 | `0x56bc2d` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x56bc2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x56bc2d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x56bc2d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x56bc2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x56bc2d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x56bc2d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x56bc2d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56bc2d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56bc2d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x56bc2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eda, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f1a, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f5a, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f9e, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fe2, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001026, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000106a, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100010ae, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56bc2d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56bc2d` | **COPY** | `(unique, 0x10000eda, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 284 | `0x56bc2d` | **COPY** | `(unique, 0x10000f1a, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 285 | `0x56bc2d` | **COPY** | `(unique, 0x10000f5a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 286 | `0x56bc2d` | **COPY** | `(unique, 0x10000f9e, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 287 | `0x56bc2d` | **COPY** | `(unique, 0x10000fe2, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 288 | `0x56bc2d` | **COPY** | `(unique, 0x10001026, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 289 | `0x56bc2d` | **COPY** | `(unique, 0x1000106a, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 290 | `0x56bc2d` | **COPY** | `(unique, 0x100010ae, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x56bc37` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 292 | `0x56bc3a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 293 | `0x56bc40` | **PTRSUB** | `(unique, 0x10000c9d, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x56bc40` | **INT_MULT** | `(unique, 0x10000cf5, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 295 | `0x56bc40` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c9d, 4), (unique, 0x10000cf5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x56bc4b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 297 | `0x56bc4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | Integer addition |
| | | | | | |
| 298 | `0x56bc53` | **PTRSUB** | `(unique, 0x10000c69, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x56bc53` | **INT_MULT** | `(unique, 0x10000cfd, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 300 | `0x56bc53` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c69, 4), (unique, 0x10000cfd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x56bc5b` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 302 | `0x56bc5b` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x56bc5b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x56bc5b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x56bc5b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x56bc5b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x56bc5b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x56bc5b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x56bc5b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x56bc5b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x56bc5b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x56bc5b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x56bc6e` | **INT_ADD** | `(unique, 0x1000141e, 4)` | `(unique, 0x1000141a, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x56bc6e` | **CAST** | `(unique, 0x1000141a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 315 | `0x56bc6e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000141e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x56bc75` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10001422, 4), (unique, 0x10001426, 4)` | Signed integer less-than-or-equal (<=) |
| 317 | `0x56bc75` | **CBRANCH** | `` | `(ram, 0x56bba2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x56bc75` | **CAST** | `(unique, 0x10001422, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 319 | `0x56bc75` | **CAST** | `(unique, 0x10001426, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x56bc80` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x56bc8b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100013da, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 322 | `0x56bc8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x56bc8b` | **CAST** | `(unique, 0x100013da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x56bc8e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 325 | `0x56bc8f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 326 | `0x56bc95` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x56bc95` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10001166, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x56bc95` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x56bca4` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x100013de, 4), (const, 0xf, 4)` | Bitwise AND |
| 339 | `0x56bca4` | **CAST** | `(unique, 0x100013de, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x56bcad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013e2, 4)` | Signed integer less-than (<) |
| 341 | `0x56bcad` | **CBRANCH** | `` | `(ram, 0x56bcb3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 342 | `0x56bcad` | **COPY** | `(unique, 0x100010b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x56bcad` | **CAST** | `(unique, 0x100013e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x56bcaf` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x56bcb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100010b6, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x56bcb7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100013e6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 347 | `0x56bcb7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 348 | `0x56bcb7` | **CAST** | `(unique, 0x100013e6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x56bcba` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 350 | `0x56bcbb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100013ea, 4), (register, 0x4, 4)` | Bitwise AND |
| 351 | `0x56bcbb` | **CAST** | `(unique, 0x100013ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x56bcc3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013ee, 4)` | Signed integer less-than (<) |
| 353 | `0x56bcc3` | **CBRANCH** | `` | `(ram, 0x56bcc9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 354 | `0x56bcc3` | **CAST** | `(unique, 0x100013ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x56bcc5` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x56bcc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x56bce6` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 358 | `0x56bd11` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x56bd20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 360 | `0x56bd20` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x56bd20` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x56bd20` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x56bd20` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x56bd20` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x56bd20` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x56bd20` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x56bd20` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x56bd20` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x56bd20` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x56bd20` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ed6, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f16, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f56, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f9a, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fde, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001022, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001066, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100010aa, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x56bd20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x56bd20` | **COPY** | `(unique, 0x10000ed6, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 382 | `0x56bd20` | **COPY** | `(unique, 0x10000f16, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 383 | `0x56bd20` | **COPY** | `(unique, 0x10000f56, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 384 | `0x56bd20` | **COPY** | `(unique, 0x10000f9a, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 385 | `0x56bd20` | **COPY** | `(unique, 0x10000fde, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 386 | `0x56bd20` | **COPY** | `(unique, 0x10001022, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 387 | `0x56bd20` | **COPY** | `(unique, 0x10001066, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 388 | `0x56bd20` | **COPY** | `(unique, 0x100010aa, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x56bd2a` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 390 | `0x56bd2d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 391 | `0x56bd33` | **PTRSUB** | `(unique, 0x10000ca1, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x56bd33` | **INT_MULT** | `(unique, 0x10000d09, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 393 | `0x56bd33` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ca1, 4), (unique, 0x10000d09, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x56bd3e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 395 | `0x56bd42` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | Integer addition |
| | | | | | |
| 396 | `0x56bd46` | **PTRSUB** | `(unique, 0x10000c6d, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x56bd46` | **INT_MULT** | `(unique, 0x10000d11, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 398 | `0x56bd46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x10000d11, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x56bd4e` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 400 | `0x56bd4e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x56bd4e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x56bd4e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56bd4e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x56bd4e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x56bd4e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x56bd4e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x56bd4e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x56bd4e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x56bd4e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x56bd4e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x56bd61` | **INT_SUB** | `(unique, 0x100013f6, 4)` | `(unique, 0x100013f2, 4), (const, 0x1, 4)` | Integer subtraction |
| 412 | `0x56bd61` | **CAST** | `(unique, 0x100013f2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 413 | `0x56bd61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x56bd68` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100013fa, 4), (unique, 0x100013fe, 4)` | Signed integer less-than-or-equal (<=) |
| 415 | `0x56bd68` | **CBRANCH** | `` | `(ram, 0x56bc95, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 416 | `0x56bd68` | **CAST** | `(unique, 0x100013fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 417 | `0x56bd68` | **CAST** | `(unique, 0x100013fe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x56bd73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x56bd75` | **CBRANCH** | `` | `(ram, 0x56bf7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x56bd85` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10001396, 4), (unique, 0x1000139a, 4)` | Signed integer less-than (<) |
| 421 | `0x56bd85` | **CBRANCH** | `` | `(ram, 0x56be86, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 422 | `0x56bd85` | **CAST** | `(unique, 0x10001396, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 423 | `0x56bd85` | **CAST** | `(unique, 0x1000139a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x56bd8b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 425 | `0x56bd96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100013b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 426 | `0x56bd96` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x56bd96` | **CAST** | `(unique, 0x100013b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x56bd99` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 429 | `0x56bd9a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 430 | `0x56bda0` | **BRANCH** | `` | `(ram, 0x56bda6, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x56bda6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x56bda6` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x56bda6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x56bda6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x56bda8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 444 | `0x56bdb3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100013ba, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 445 | `0x56bdb3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 446 | `0x56bdb3` | **CAST** | `(unique, 0x100013ba, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x56bdb6` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 448 | `0x56bdb7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 449 | `0x56bdc0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013be, 4)` | Signed integer less-than (<) |
| 450 | `0x56bdc0` | **CBRANCH** | `` | `(ram, 0x56bdca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 451 | `0x56bdc0` | **CAST** | `(unique, 0x100013be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x56bdc2` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x56bdca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x56bdd1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013c2, 4)` | Signed integer less-than (<) |
| 455 | `0x56bdd1` | **CBRANCH** | `` | `(ram, 0x56bdd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 456 | `0x56bdd1` | **COPY** | `(unique, 0x10000e82, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x56bdd1` | **CAST** | `(unique, 0x100013c2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x56bdd3` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x56bdd8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000e82, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x56bdf5` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 461 | `0x56be20` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x56be2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 463 | `0x56be2f` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x56be2f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x56be2f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x56be2f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x56be2f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x56be2f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x56be2f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x56be2f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x56be2f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x56be2f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x56be2f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ed2, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f12, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f52, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f96, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fda, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000101e, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001062, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100010a6, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x56be2f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x56be2f` | **COPY** | `(unique, 0x10000ed2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 485 | `0x56be2f` | **COPY** | `(unique, 0x10000f12, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 486 | `0x56be2f` | **COPY** | `(unique, 0x10000f52, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 487 | `0x56be2f` | **COPY** | `(unique, 0x10000f96, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 488 | `0x56be2f` | **COPY** | `(unique, 0x10000fda, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 489 | `0x56be2f` | **COPY** | `(unique, 0x1000101e, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 490 | `0x56be2f` | **COPY** | `(unique, 0x10001062, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 491 | `0x56be2f` | **COPY** | `(unique, 0x100010a6, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x56be34` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 493 | `0x56be40` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 494 | `0x56be43` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 495 | `0x56be4c` | **PTRSUB** | `(unique, 0x10000ca5, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x56be4c` | **INT_MULT** | `(unique, 0x10000d1d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 497 | `0x56be4c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ca5, 4), (unique, 0x10000d1d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x56be53` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffac, 4)` | Integer addition |
| | | | | | |
| 499 | `0x56be56` | **PTRSUB** | `(unique, 0x10000c71, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x56be56` | **INT_MULT** | `(unique, 0x10000d25, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 501 | `0x56be56` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c71, 4), (unique, 0x10000d25, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x56be5e` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 503 | `0x56be5e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x56be5e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x56be5e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x56be5e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x56be5e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x56be5e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x56be5e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x56be5e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x56be5e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x56be5e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x56be5e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x56be74` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 515 | `0x56be7b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100013c6, 4), (unique, 0x100013ca, 4)` | Signed integer less-than-or-equal (<=) |
| 516 | `0x56be7b` | **CBRANCH** | `` | `(ram, 0x56bda2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x56be7b` | **CAST** | `(unique, 0x100013c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 518 | `0x56be7b` | **CAST** | `(unique, 0x100013ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x56be86` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 520 | `0x56be8d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000139e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 521 | `0x56be8d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x56be8d` | **CAST** | `(unique, 0x1000139e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x56be94` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 524 | `0x56be95` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 525 | `0x56be9b` | **BRANCH** | `` | `(ram, 0x56bea1, 1)` | Unconditional jump to target address |
| | | | | | |
| 526 | `0x56bea1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x56bea1` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x56bea1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x56bea1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x56bea3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 539 | `0x56beae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100013a2, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 540 | `0x56beae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 541 | `0x56beae` | **CAST** | `(unique, 0x100013a2, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x56beb1` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 543 | `0x56beb2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 544 | `0x56bebb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013a6, 4)` | Signed integer less-than (<) |
| 545 | `0x56bebb` | **CBRANCH** | `` | `(ram, 0x56bec5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 546 | `0x56bebb` | **CAST** | `(unique, 0x100013a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x56bebd` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x56bec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x56becc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100013aa, 4)` | Signed integer less-than (<) |
| 550 | `0x56becc` | **CBRANCH** | `` | `(ram, 0x56bed3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 551 | `0x56becc` | **COPY** | `(unique, 0x10000e7e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 552 | `0x56becc` | **CAST** | `(unique, 0x100013aa, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x56bece` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x56bed3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000e7e, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x56bef0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 556 | `0x56bf1b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x56bf2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 558 | `0x56bf2a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x56bf2a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x56bf2a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x56bf2a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x56bf2a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x56bf2a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x56bf2a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x56bf2a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x56bf2a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x56bf2a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x56bf2a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ece, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f0e, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f4e, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f92, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fd6, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000101a, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000105e, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100010a2, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x56bf2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x56bf2a` | **COPY** | `(unique, 0x10000ece, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 580 | `0x56bf2a` | **COPY** | `(unique, 0x10000f0e, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 581 | `0x56bf2a` | **COPY** | `(unique, 0x10000f4e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 582 | `0x56bf2a` | **COPY** | `(unique, 0x10000f92, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 583 | `0x56bf2a` | **COPY** | `(unique, 0x10000fd6, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 584 | `0x56bf2a` | **COPY** | `(unique, 0x1000101a, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 585 | `0x56bf2a` | **COPY** | `(unique, 0x1000105e, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 586 | `0x56bf2a` | **COPY** | `(unique, 0x100010a2, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x56bf2f` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 588 | `0x56bf3b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 589 | `0x56bf3e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 590 | `0x56bf43` | **PTRSUB** | `(unique, 0x10000ca9, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 591 | `0x56bf43` | **INT_MULT** | `(unique, 0x10000d31, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 592 | `0x56bf43` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ca9, 4), (unique, 0x10000d31, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x56bf4b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffac, 4)` | Integer addition |
| | | | | | |
| 594 | `0x56bf4f` | **PTRSUB** | `(unique, 0x10000c75, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x56bf4f` | **INT_MULT** | `(unique, 0x10000d39, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 596 | `0x56bf4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c75, 4), (unique, 0x10000d39, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x56bf57` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 598 | `0x56bf57` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x56bf57` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x56bf57` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x56bf57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x56bf57` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x56bf57` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x56bf57` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x56bf57` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x56bf57` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x56bf57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x56bf57` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x56bf6d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 610 | `0x56bf74` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100013ae, 4), (unique, 0x100013b2, 4)` | Signed integer less-than-or-equal (<=) |
| 611 | `0x56bf74` | **CBRANCH** | `` | `(ram, 0x56be9d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 612 | `0x56bf74` | **CAST** | `(unique, 0x100013ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 613 | `0x56bf74` | **CAST** | `(unique, 0x100013b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x56bf7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 615 | `0x56bf84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 616 | `0x56bf86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x56bf86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x56bf89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x56bf89` | **FLOAT_SUB** | `(unique, 0x10000414, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 620 | `0x56bf89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x56bf8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 622 | `0x56bf90` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 623 | `0x56bf93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 624 | `0x56bf93` | **FLOAT_SUB** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 625 | `0x56bf95` | **FLOAT_DIV** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000424, 4)` | Floating-point division |
| | | | | | |
| 626 | `0x56bf97` | **CBRANCH** | `` | `(ram, 0x56c691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x56bfa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 628 | `0x56bfa3` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x56bfa9` | **FLOAT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x1000043c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 630 | `0x56bfaf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000440, 4)` | P-code operation |
| | | | | | |
| 631 | `0x56bfb2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 632 | `0x56bfb2` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x56bfb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x56bfb2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x56bfb2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x56bfb2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x56bfb2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x56bfb2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x56bfb2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x56bfb2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x56bfb2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x56bfb2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 643 | `0x56bfb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 644 | `0x56bfb7` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x56bfb7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x56bfb7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x56bfb7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x56bfb7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x56bfb7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x56bfb7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x56bfb7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x56bfb7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x56bfb7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x56bfb7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x56bfbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x56bfbe` | **FLOAT_MULT** | `(unique, 0x10000458, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 657 | `0x56bfcd` | **FLOAT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000458, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 658 | `0x56bfd3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000045c, 4)` | P-code operation |
| | | | | | |
| 659 | `0x56bfd6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 660 | `0x56bfd6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x56bfd6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x56bfd6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x56bfd6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x56bfd6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x56bfd6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x56bfd6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x56bfd6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x56bfd6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x56bfd6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x56bfd6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x56bfdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 672 | `0x56bfdb` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x56bfdb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x56bfdb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x56bfdb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x56bfdb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x56bfdb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x56bfdb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x56bfdb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x56bfdb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x56bfdb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x56bfdb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x56bfe0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x56bfe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x56bfe3` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 686 | `0x56bfed` | **FLOAT_ADD** | `(unique, 0x10000478, 4)` | `(unique, 0x10000474, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 687 | `0x56bff3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000478, 4)` | P-code operation |
| | | | | | |
| 688 | `0x56bff6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 689 | `0x56bff6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x56bff6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x56bff6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x56bff6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x56bff6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x56bff6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x56bff6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x56bff6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x56bff6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x56bff6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x56bff6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x56bffb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 701 | `0x56bffb` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x56bffb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x56bffb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x56bffb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x56bffb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x56bffb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x56bffb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x56bffb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x56bffb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x56bffb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x56bffb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x56c000` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x56c000` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x56c003` | **FLOAT_MULT** | `(unique, 0x10000490, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x56c00d` | **FLOAT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x10000490, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 716 | `0x56c013` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000494, 4)` | P-code operation |
| | | | | | |
| 717 | `0x56c016` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 718 | `0x56c016` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x56c016` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x56c016` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x56c016` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x56c016` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x56c016` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x56c016` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x56c016` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x56c016` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x56c016` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x56c016` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x56c01b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 730 | `0x56c01b` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x56c01b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x56c01b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x56c01b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x56c01b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x56c01b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x56c01b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x56c01b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x56c01b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x56c01b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x56c01b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x56c020` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer subtraction |
| | | | | | |
| 742 | `0x56c027` | **INT2FLOAT** | `(unique, 0x100004d8, 4)` | `(unique, 0x1000128a, 4)` | P-code operation |
| 743 | `0x56c027` | **CAST** | `(unique, 0x1000128a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x56c02f` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(unique, 0x100004d8, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x56c035` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 746 | `0x56c035` | **FLOAT_SUB** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 747 | `0x56c037` | **FLOAT_MULT** | `(unique, 0x100004b4, 4)` | `(unique, 0x100004b0, 4), (unique, 0x1000041c, 4)` | Floating-point multiplication |
| | | | | | |
| 748 | `0x56c03b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x56c03b` | **FLOAT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x100004b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 750 | `0x56c03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x56c03e` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004b8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 752 | `0x56c044` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004bc, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 753 | `0x56c04a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100004c0, 4)` | P-code operation |
| | | | | | |
| 754 | `0x56c04d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 755 | `0x56c04d` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)