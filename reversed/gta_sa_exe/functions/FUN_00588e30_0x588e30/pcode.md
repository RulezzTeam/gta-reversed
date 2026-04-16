# P-code Listing: `FUN_00588e30`

> **Function:** `FUN_00588e30` | **Entry:** `0x588e30` | **Total ops:** 149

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
| `FUN_0069db50` | `0x69db50` | — | [method.md](../FUN_0069db50_0x69db50/method.md) | No |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x588e3d` | **CBRANCH** | `` | `(ram, 0x588f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x588e48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x588e4a` | **CBRANCH** | `` | `(ram, 0x588f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x588e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x588e57` | **CBRANCH** | `` | `(ram, 0x588f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x588e62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x588e64` | **CBRANCH** | `` | `(ram, 0x588f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x588e7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x588e8b` | **CALL** | `` | `(ram, 0x69de90, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 10 | `0x588e8b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x588e8b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x588e8b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x588e8b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x588e90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x588e95` | **CALL** | `` | `(ram, 0x69db50, 8), (unique, 0x7600, 4)` | Direct function call |
| 22 | `0x588e95` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x588e95` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x588e95` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x588e95` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x588e95` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x588e9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x588ea9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100000a4, 4), (unique, 0x7...` | Direct function call |
| 34 | `0x588ea9` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x588ea9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x588ea9` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x588ea9` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x588ea9` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x588eb3` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x100000a8, 4)` | Direct function call |
| 46 | `0x588eb3` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x588eb3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x588eb3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x588eb3` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x588eb3` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x588ec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x588ec6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x588ecb` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x588ecb` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x588ed0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x588ed0` | **CBRANCH** | `` | `(ram, 0x588ed2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x588ed0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 64 | `0x588ed0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x588ed0` | **BRANCH** | `` | `(ram, 0x588ed0, 1)` | Unconditional jump to target address |
| 66 | `0x588ed0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x588ed0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x588ed0` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x588ed0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x588ed0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x588ed0` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x588ed0` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x588ed0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x588ed0` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x588ed2` | **CBRANCH** | `` | `(ram, 0x588f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x588ee3` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x588eed` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x1000009c, 4), (unique, 0x1...` | Direct function call |
| 91 | `0x588eed` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x588eed` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x588eed` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x588eed` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x588eed` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x588eed` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x588eed` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x588f01` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100000a0, 4), (unique, 0x1...` | Direct function call |
| 104 | `0x588f01` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x588f01` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x588f01` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x588f01` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x588f01` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x588f01` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x588f01` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x588f09` | **BRANCH** | `` | `(ram, 0x588f15, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x588f0b` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x588f15` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x588f15` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x588f15` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x588f15` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x588f15` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x588f1d` | **COPY** | `(ram, 0xbaa464, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x588f23` | **COPY** | `(ram, 0xbaa472, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x588f29` | **COPY** | `(ram, 0xbaa470, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x588f32` | **COPY** | `(ram, 0xbaa46c, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x588f3b` | **COPY** | `(ram, 0xbaa468, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x588f46` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x588f46` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x588f4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x588f4c` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 140 | `0x588f4c` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 141 | `0x588f4c` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 142 | `0x588f4c` | **COPY** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1)` | Direct copy/assignment of a value |
| 143 | `0x588f4c` | **COPY** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4)` | Direct copy/assignment of a value |
| 144 | `0x588f4c` | **COPY** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2)` | Direct copy/assignment of a value |
| 145 | `0x588f4c` | **COPY** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2)` | Direct copy/assignment of a value |
| 146 | `0x588f4c` | **COPY** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1)` | Direct copy/assignment of a value |
| 147 | `0x588f4c` | **COPY** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4)` | Direct copy/assignment of a value |
| 148 | `0x588f4c` | **COPY** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |