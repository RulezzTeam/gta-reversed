# P-code Listing: `FUN_0069ea30`

> **Function:** `FUN_0069ea30` | **Entry:** `0x69ea30` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| char * | char | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69ea40` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x69ea42` | **COPY** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x69ea48` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x69ea4a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x69ea50` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x69ea50` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x69ea50` | **MULTIEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x69ea50` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x69ea59` | **LOAD** | `(unique, 0x100001ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x69ea59` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x69ea59` | **INT_MULT** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 21 | `0x69ea59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x69ea59` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x69ea5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x69ea61` | **CBRANCH** | `` | `(ram, 0x69eab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x69ea65` | **CBRANCH** | `` | `(ram, 0x69eabf, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x69ea67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x69ea69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 28 | `0x69ea69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x69ea6c` | **CBRANCH** | `` | `(ram, 0x69eaa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x69ea74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x69ea74` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x69ea74` | **INT_MULT** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 33 | `0x69ea74` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x69ea82` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x69ea82` | **MULTIEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x69ea82` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x69ea84` | **CBRANCH** | `` | `(ram, 0x69eaad, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x69ea86` | **PTRADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (unique, 0x100000ff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x69ea86` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001af, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x69ea86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x69ea86` | **INT_SUB** | `(unique, 0x100000ff, 4)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 42 | `0x69ea86` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x69ea8a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x69ea8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x69ea8d` | **CBRANCH** | `` | `(ram, 0x69ea97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69ea8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x69ea8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x69ea91` | **CBRANCH** | `` | `(ram, 0x69ea97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x69ea93` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x69ea95` | **COPY** | `(register, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x69ea97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x69ea97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 53 | `0x69ea97` | **MULTIEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a5, 1), (unique, 0x100000a5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x69ea97` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x69ea99` | **CBRANCH** | `` | `(ram, 0x69ea82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x69ea9b` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a8, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 57 | `0x69eaa1` | **CBRANCH** | `` | `(ram, 0x69eab1, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x69eaa3` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 59 | `0x69eaa4` | **BRANCH** | `` | `(ram, 0x69eab1, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x69eaaa` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 61 | `0x69eaab` | **BRANCH** | `` | `(ram, 0x69eab1, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x69eab1` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x69eab1` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000a8, 1), (unique, 0x100000a8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x69eab1` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x69eab5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0x8, 2)` | Signed integer less-than (<) |
| 66 | `0x69eab5` | **CBRANCH** | `` | `(ram, 0x69ea50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x69eab7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x69eab7` | **MULTIEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x69eab7` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x69eab9` | **CBRANCH** | `` | `(ram, 0x69ebd0, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x69eabf` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x69eabf` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 73 | `0x69eabf` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x69eac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x69eac4` | **CBRANCH** | `` | `(ram, 0x69eb71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x69eaca` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x69ead0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69ead0` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69ead0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x69ead9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x69ead9` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x69ead9` | **INT_MULT** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 92 | `0x69ead9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4), (unique, 0x10000103, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x69eadf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x69eae1` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x69eae1` | **INT_MULT** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 96 | `0x69eae1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4), (unique, 0x1000010b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x69eae7` | **CBRANCH** | `` | `(ram, 0x69eafd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x69eae9` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 99 | `0x69eaee` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x69eaee` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 101 | `0x69eaee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4), (unique, 0x10000113, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x69eaf4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 103 | `0x69eaf4` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 104 | `0x69eaf4` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x69eaf9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x69eaf9` | **CBRANCH** | `` | `(ram, 0x69eafb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x69eaf9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x69eaf9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 109 | `0x69eaf9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 110 | `0x69eaf9` | **BRANCH** | `` | `(ram, 0x69eaf9, 1)` | Unconditional jump to target address |
| 111 | `0x69eaf9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x69eaf9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x69eaf9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x69eaf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x69eaf9` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69eaf9` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x69eaf9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x69eaf9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x69eaf9` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 137 | `0x69eaf9` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x69eafb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 139 | `0x69eafb` | **CBRANCH** | `` | `(ram, 0x69ead0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x69eafd` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x69eafd` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x69eafd` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x69eafd` | **COPY** | `(unique, 0x10000187, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x69eb0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x69eb0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x69eb0b` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x69eb0b` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x69eb0b` | **INT_MULT** | `(unique, 0x10000123, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 166 | `0x69eb0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4), (unique, 0x10000123, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x69eb15` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x69eb1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a7f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x69eb21` | **CBRANCH** | `` | `(ram, 0x69ebd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x69eb2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a81c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x69eb2f` | **CBRANCH** | `` | `(ram, 0x69ebd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x69eb67` | **CALL** | `` | `(ram, 0x69dd50, 8), (ram, 0xc1a7f0, 4), (ram, 0xc1a800, 4...` | Direct function call |
| 173 | `0x69eb67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x69eb67` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x69eb6f` | **BRANCH** | `` | `(ram, 0x69ebd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x69eb71` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x69eb7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x69eb7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69eb7e` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x69eb7e` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x69eb7e` | **INT_MULT** | `(unique, 0x1000012b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 200 | `0x69eb7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4), (unique, 0x1000012b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x69eb86` | **INT_SLESS** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000185, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 202 | `0x69eb86` | **CBRANCH** | `` | `(ram, 0x69ebbd, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 203 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000184, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x69eb86` | **MULTIEQUAL** | `(unique, 0x10000185, 2)` | `(register, 0x1c, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x69eb90` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000185, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 216 | `0x69eb99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x69eb99` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x69eb99` | **INT_MULT** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 219 | `0x69eb99` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x69eb9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x69eba1` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x69eba1` | **INT_MULT** | `(unique, 0x1000013b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 223 | `0x69eba1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4), (unique, 0x1000013b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x69eba7` | **CBRANCH** | `` | `(ram, 0x69ebbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x69eba9` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000185, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 226 | `0x69ebae` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x69ebae` | **INT_MULT** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 228 | `0x69ebae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000143, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x69ebb4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 230 | `0x69ebb4` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 231 | `0x69ebb4` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x69ebb9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x69ebb9` | **CBRANCH** | `` | `(ram, 0x69ebbb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 234 | `0x69ebb9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 235 | `0x69ebb9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 236 | `0x69ebb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 237 | `0x69ebb9` | **BRANCH** | `` | `(ram, 0x69ebb9, 1)` | Unconditional jump to target address |
| 238 | `0x69ebb9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x69ebb9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x69ebb9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x69ebb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000015c, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(unique, 0x10000160, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(unique, 0x10000164, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(unique, 0x10000168, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(unique, 0x1000016c, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(unique, 0x10000170, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(unique, 0x10000174, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(unique, 0x10000178, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(unique, 0x1000017c, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(unique, 0x10000180, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x69ebb9` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x69ebb9` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(unique, 0x10000184, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x69ebb9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x69ebb9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x69ebb9` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 266 | `0x69ebb9` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x69ebbd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000185, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 268 | `0x69ebc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 269 | `0x69ebc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000015c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(unique, 0x10000160, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(unique, 0x10000164, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(unique, 0x10000168, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(unique, 0x1000016c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(unique, 0x10000170, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(unique, 0x10000174, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(unique, 0x10000178, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(unique, 0x1000017c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(unique, 0x10000180, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x69ebc6` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(unique, 0x10000184, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x69ebc6` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x69ebc6` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 282 | `0x69ebc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4), (unique, 0x10000153, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4), (ram, 0xc1a800, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4), (ram, 0xc1a804, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4), (ram, 0xc1a808, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4), (ram, 0xc1a810, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4), (ram, 0xc1a814, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4), (ram, 0xc1a818, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x69ebd0` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x69ebd0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x69ebd0` | **BOOL_NEGATE** | `(unique, 0x100000b5, 1)` | `(register, 0xc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 296 | `0x69ebd2` | **CBRANCH** | `` | `(ram, 0x69ea40, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x69ebdd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x69ebdd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 299 | `0x69ebdd` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 300 | `0x69ebdd` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4)` | Direct copy/assignment of a value |
| 301 | `0x69ebdd` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 302 | `0x69ebdd` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 303 | `0x69ebdd` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 304 | `0x69ebdd` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 305 | `0x69ebdd` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 306 | `0x69ebdd` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 307 | `0x69ebdd` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| 308 | `0x69ebdd` | **COPY** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |