# P-code Listing: `FUN_0069e4ee`

> **Function:** `FUN_0069e4ee` | **Entry:** `0x69e4ee` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e521` | **CALL** | `` | `(ram, 0x69de90, 8)` | Direct function call |
| 1 | `0x69e521` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69e521` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x69e52b` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x10000077, 4)` | Direct function call |
| 15 | `0x69e52b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x69e52b` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x69e52b` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x69e537` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x69e53d` | **CBRANCH** | `` | `(ram, 0x69e548, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69e53d` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x69e53d` | **MULTIEQUAL** | `(unique, 0x10000076, 1)` | `(stack, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x69e540` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x69e540` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x69e540` | **CAST** | `(unique, 0x100000c1, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| 36 | `0x69e540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x69e543` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x69e543` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| 39 | `0x69e543` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x69e577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x348, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x69e586` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x69e5b7` | **COPY** | `(ram, 0xc1a818, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x69e5c6` | **CBRANCH** | `` | `(ram, 0x69e5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69e5c6` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x324, 4)` | Direct copy/assignment of a value |
| 45 | `0x69e5c6` | **COPY** | `(unique, 0x10000085, 2)` | `(stack, 0x32c, 2)` | Direct copy/assignment of a value |
| 46 | `0x69e5c6` | **COPY** | `(unique, 0x1000008b, 4)` | `(stack, 0x328, 4)` | Direct copy/assignment of a value |
| 47 | `0x69e5c6` | **COPY** | `(unique, 0x10000093, 4)` | `(stack, 0x330, 4)` | Direct copy/assignment of a value |
| 48 | `0x69e5c6` | **COPY** | `(unique, 0x1000009b, 4)` | `(stack, 0x334, 4)` | Direct copy/assignment of a value |
| 49 | `0x69e5c6` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0x338, 4)` | Direct copy/assignment of a value |
| 50 | `0x69e5c6` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x33c, 4)` | Direct copy/assignment of a value |
| 51 | `0x69e5c6` | **COPY** | `(unique, 0x100000b3, 4)` | `(stack, 0x340, 4)` | Direct copy/assignment of a value |
| 52 | `0x69e5c6` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x344, 4)` | Direct copy/assignment of a value |
| 53 | `0x69e5c6` | **COPY** | `(unique, 0x100000c0, 1)` | `(stack, 0x348, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x69e5d8` | **CALL** | `` | `(ram, 0x69dd50, 8), (stack, 0x324, 4), (stack, 0x330, 4),...` | Direct function call |
| 55 | `0x69e5d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(unique, 0x1000007f, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(unique, 0x10000085, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(unique, 0x1000008b, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(unique, 0x10000093, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(unique, 0x1000009b, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(unique, 0x100000a3, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(unique, 0x100000ab, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(unique, 0x100000b3, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(unique, 0x100000bb, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69e5d8` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(unique, 0x100000c0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(unique, 0x1000007f, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a7f4, 2)` | `(unique, 0x10000085, 2), (ram, 0xc1a7f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(unique, 0x1000008b, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(unique, 0x10000093, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(unique, 0x1000009b, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(unique, 0x100000a3, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(unique, 0x100000ab, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(unique, 0x100000b3, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(unique, 0x100000bb, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69e5e0` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(unique, 0x100000c0, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x69e5ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x69e5ea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 83 | `0x69e5ea` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 84 | `0x69e5ea` | **COPY** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2)` | Direct copy/assignment of a value |
| 85 | `0x69e5ea` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4)` | Direct copy/assignment of a value |
| 86 | `0x69e5ea` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4)` | Direct copy/assignment of a value |
| 87 | `0x69e5ea` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 88 | `0x69e5ea` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 89 | `0x69e5ea` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 90 | `0x69e5ea` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 91 | `0x69e5ea` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 92 | `0x69e5ea` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 93 | `0x69e5ea` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| 94 | `0x69e5ea` | **COPY** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |