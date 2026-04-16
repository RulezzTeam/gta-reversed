# P-code Listing: `FUN_0069f1e0`

> **Function:** `FUN_0069f1e0` | **Entry:** `0x69f1e0` | **Total ops:** 95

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
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f1f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69f1f9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x69f1f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69f1f9` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x69f1f9` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x69f1fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x69f203` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 18 | `0x69f203` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x69f203` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x69f203` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x69f20f` | **INT_NOTEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x69f211` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x69f215` | **CBRANCH** | `` | `(ram, 0x69f21f, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 35 | `0x69f215` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x69f215` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x69f217` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x69f217` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x69f21a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x69f234` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x69f241` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x69f249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x69f24b` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x69f251` | **COPY** | `(ram, 0xc1a7f4, 2)` | `(stack, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x69f258` | **COPY** | `(ram, 0xc1a800, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x69f25d` | **COPY** | `(ram, 0xc1a804, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x69f262` | **COPY** | `(ram, 0xc1a808, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x69f267` | **COPY** | `(ram, 0xc1a80c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x69f26c` | **COPY** | `(ram, 0xc1a810, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x69f271` | **COPY** | `(ram, 0xc1a814, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x69f276` | **COPY** | `(ram, 0xc1a818, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x69f280` | **COPY** | `(ram, 0xc1a81c, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x69f286` | **CBRANCH** | `` | `(ram, 0x69f299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x69f291` | **CALL** | `` | `(ram, 0x69dd50, 8), (stack, 0x4, 4), (const, 0xffffffff, ...` | Direct function call |
| 55 | `0x69f291` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69f291` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2), (ram, 0xc1a7f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69f299` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x69f2a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x69f2a0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 83 | `0x69f2a0` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 84 | `0x69f2a0` | **COPY** | `(ram, 0xc1a7f4, 2)` | `(ram, 0xc1a7f4, 2)` | Direct copy/assignment of a value |
| 85 | `0x69f2a0` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4)` | Direct copy/assignment of a value |
| 86 | `0x69f2a0` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4)` | Direct copy/assignment of a value |
| 87 | `0x69f2a0` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 88 | `0x69f2a0` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 89 | `0x69f2a0` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 90 | `0x69f2a0` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 91 | `0x69f2a0` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 92 | `0x69f2a0` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 93 | `0x69f2a0` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| 94 | `0x69f2a0` | **COPY** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1)` | Direct copy/assignment of a value |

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