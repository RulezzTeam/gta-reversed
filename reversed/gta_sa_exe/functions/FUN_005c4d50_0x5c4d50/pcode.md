# P-code Listing: `FUN_005c4d50`

> **Function:** `FUN_005c4d50` | **Entry:** `0x5c4d50` | **Total ops:** 415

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c4d64` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5c4d69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c4d69` | **COPY** | `(unique, 0x1000037c, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5c4d6d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5c4d6d` | **CBRANCH** | `` | `(ram, 0x5c4d6f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5c4d6d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x5c4d6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5c4d6d` | **BRANCH** | `` | `(ram, 0x5c4d6d, 1)` | Unconditional jump to target address |
| 8 | `0x5c4d6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5c4d6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000037c, 4), (unique, 0x10000380, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5c4d6d` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5c4d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5c4d6d` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5c4d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5c4d6d` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5c4d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5c4d6d` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5c4d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5c4d6d` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5c4d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5c4d6d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c4d6d` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5c4d6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038a, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5c4d6f` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5c4d6f` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5c4d6f` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5c4d6f` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5c4d6f` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5c4d6f` | **CAST** | `(unique, 0x1000038a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5c4d72` | **COPY** | `(register, 0x4, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5c4d77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c4d77` | **COPY** | `(unique, 0x10000374, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5c4d7b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5c4d7b` | **CBRANCH** | `` | `(ram, 0x5c4d7d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5c4d7b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x5c4d7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x5c4d7b` | **BRANCH** | `` | `(ram, 0x5c4d7b, 1)` | Unconditional jump to target address |
| 37 | `0x5c4d7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5c4d7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000378, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5c4d7b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5c4d7b` | **COPY** | `(unique, 0x10000378, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5c4d7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5c4d85` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c4d85` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5c4d8c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5c4d8c` | **CBRANCH** | `` | `(ram, 0x5c4d8e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5c4d8c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5c4d8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 48 | `0x5c4d8c` | **BRANCH** | `` | `(ram, 0x5c4d8c, 1)` | Unconditional jump to target address |
| 49 | `0x5c4d8c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5c4d8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036c, 4), (unique, 0x10000370, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5c4d8c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c4d8c` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5c4d8e` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(stack, 0xc, 4), (const, 0x400, 4)` | Integer addition |
| 54 | `0x5c4d8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 55 | `0x5c4d8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5c4d98` | **BRANCH** | `` | `(ram, 0x5c4da0, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5c4da0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5c4da3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3b9aca00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5c4da8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5c4db0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x5c4db0` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 62 | `0x5c4db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 63 | `0x5c4db0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5c4db0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5c4db0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5c4db0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c4db3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x5c4db5` | **CBRANCH** | `` | `(ram, 0x5c4dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c4db5` | **COPY** | `(unique, 0x10000334, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5c4db5` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5c4db9` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x5c4db9` | **CBRANCH** | `` | `(ram, 0x5c4dbf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5c4db9` | **COPY** | `(unique, 0x10000338, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5c4db9` | **COPY** | `(unique, 0x10000354, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5c4dbd` | **COPY** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 76 | `0x5c4dbd` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5c4dbf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x5c4dbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000338, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5c4dbf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5c4dc6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 81 | `0x5c4dc6` | **CBRANCH** | `` | `(ram, 0x5c4db0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5c4dc8` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5c4dcb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3b9aca00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5c4dd0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5c4dd2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x5c4dd2` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x5c4dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x5c4dd2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5c4dd2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5c4dd2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5c4dd2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5c4dd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x5c4dd7` | **CBRANCH** | `` | `(ram, 0x5c4de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c4dd7` | **COPY** | `(unique, 0x10000340, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 95 | `0x5c4dd7` | **COPY** | `(unique, 0x1000035c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5c4ddb` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 97 | `0x5c4ddb` | **CBRANCH** | `` | `(ram, 0x5c4de5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5c4ddb` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 99 | `0x5c4ddb` | **COPY** | `(unique, 0x10000360, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5c4ddd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x5c4ddf` | **CBRANCH** | `` | `(ram, 0x5c4de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5c4ddf` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 103 | `0x5c4ddf` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5c4de3` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 105 | `0x5c4de3` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5c4de5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x5c4de5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5c4de5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000035c, 4), (unique, 0x10000360, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x5c4dec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 110 | `0x5c4dec` | **CBRANCH** | `` | `(ram, 0x5c4dd2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5c4dee` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 112 | `0x5c4df0` | **CBRANCH** | `` | `(ram, 0x5c4e92, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5c4df6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x5c4df6` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 115 | `0x5c4df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 116 | `0x5c4df6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5c4df9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x5c4df9` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x5c4df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 120 | `0x5c4df9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5c4dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 122 | `0x5c4dfc` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x5c4dfc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5c4e00` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 125 | `0x5c4e02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x5c4e02` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x5c4e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 128 | `0x5c4e02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5c4e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x5c4e05` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c4e05` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x5c4e0c` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c4e0c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5c4e13` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 135 | `0x5c4e14` | **INT_SLESS** | `(unique, 0x1000008e, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 136 | `0x5c4e16` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x5c4e16` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 138 | `0x5c4e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x5c4e16` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5c4e1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 141 | `0x5c4e1d` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x5c4e1d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x5c4e21` | **CBRANCH** | `` | `(ram, 0x5c4e40, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c4e21` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5c4e21` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5c4e21` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x5c4e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x5c4e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 149 | `0x5c4e25` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c4e25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f4, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x5c4e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 152 | `0x5c4e29` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c4e29` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000104, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x5c4e30` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c4e30` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000114, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5c4e37` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x5c4e3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 158 | `0x5c4e3a` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c4e3a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5c4e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x5c4e40` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c4e40` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5c4e44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| 164 | `0x5c4e44` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c4e44` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000144, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x5c4e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 167 | `0x5c4e4b` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c4e4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000154, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5c4e52` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c4e52` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000164, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5c4e59` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 172 | `0x5c4e5a` | **INT_SLESS** | `(unique, 0x100002e7, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 173 | `0x5c4e5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 174 | `0x5c4e5c` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c4e5c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000174, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x5c4e60` | **CBRANCH** | `` | `(ram, 0x5c4da0, 1), (unique, 0x100002e7, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5c4e60` | **MULTIEQUAL** | `(unique, 0x100002e3, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5c4e60` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5c4e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e3, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x5c4e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 181 | `0x5c4e72` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x5c4e72` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5c4e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 184 | `0x5c4e76` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c4e76` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000194, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5c4e7d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x5c4e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 188 | `0x5c4e80` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c4e80` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001a4, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x5c4e84` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c4e84` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b4, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x5c4e95` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5c4e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 194 | `0x5c4e97` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5c4e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5c4e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5c4e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5c4e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5c4e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5c4e97` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x5c4e97` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x5c4e9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x5c4e9d` | **CBRANCH** | `` | `(ram, 0x5c4ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5c4ea2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x20, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 205 | `0x5c4ea2` | **CBRANCH** | `` | `(ram, 0x5c4eb5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5c4ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x5c4ea6` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x5c4ea6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x27, 4)` | Store value to memory address |
| 209 | `0x5c4ea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5c4ead` | **LOAD** | `(unique, 0x1000039e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 211 | `0x5c4ead` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5c4eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 213 | `0x5c4eb0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x5c4eb0` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5c4eb0` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5c4eb0` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5c4eb0` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5c4eb0` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x5c4eb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 220 | `0x5c4eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5c4eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5c4eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5c4eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5c4eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5c4eb5` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c4eb5` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (unique, 0x17200, 4)` | Integer addition |
| 227 | `0x5c4eb5` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 228 | `0x5c4eb5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5c4eb9` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c4eb9` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (unique, 0x17200, 4)` | Integer addition |
| 231 | `0x5c4eb9` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| 232 | `0x5c4eb9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5c4ebd` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 234 | `0x5c4ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 235 | `0x5c4ebf` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5c4ebf` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5c4ebf` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5c4ebf` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5c4ebf` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x5c4ec1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x5c4ec1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5c4ec1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5c4ec1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5c4ec1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5c4ec1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x5c4ec8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 247 | `0x5c4ec8` | **CBRANCH** | `` | `(ram, 0x5c4e97, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x5c4eca` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5c4ecf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x5c4ed4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x5c4ed6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 252 | `0x5c4ed6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5c4ed6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5c4ed6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5c4ed6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5c4ed6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5c4ed6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (unique, 0x100002d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5c4ed6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (unique, 0x100002dd, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5c4ed6` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 260 | `0x5c4ed6` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x5c4ed6` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100001f0, 4)` | Integer addition |
| 262 | `0x5c4ed6` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| 263 | `0x5c4ed6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5c4eda` | **INT_NOTEQUAL** | `(unique, 0x100002cc, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x5c4edc` | **CBRANCH** | `` | `(ram, 0x5c4f1b, 1), (unique, 0x100002cc, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x100002cd, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x100002d9, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x100002dd, 1)` | `(stack, 0xfffffffffffff7d4, 1), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5c4edc` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x5c4ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x5c4ee0` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c4ee0` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (register, 0x4, 4)` | Integer addition |
| 275 | `0x5c4ee0` | **CAST** | `(unique, 0x100003ba, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 276 | `0x5c4ee0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5c4ee4` | **INT_EQUAL** | `(unique, 0x100002de, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x5c4ee8` | **CBRANCH** | `` | `(ram, 0x5c4ef9, 1), (unique, 0x100002de, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5c4ee8` | **MULTIEQUAL** | `(unique, 0x100002df, 4)` | `(unique, 0x10000386, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5c4ee8` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5c4ee8` | **COPY** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x5c4ef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 283 | `0x5c4ef0` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(register, 0x10, 4), (const, 0xfffff7c3, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x5c4ef0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000214, 4), (unique, 0x100002df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x5c4ef4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002df, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 286 | `0x5c4ef9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 287 | `0x5c4ef9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Integer addition |
| 288 | `0x5c4ef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 289 | `0x5c4ef9` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(unique, 0x100002d1, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5c4ef9` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(unique, 0x100002d5, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5c4ef9` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(unique, 0x100002d9, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5c4ef9` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(unique, 0x100002dd, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5c4ef9` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 294 | `0x5c4ef9` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x5c4ef9` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003c2, 4), (unique, 0x10000220, 4)` | Integer addition |
| 296 | `0x5c4ef9` | **CAST** | `(unique, 0x100003c2, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 297 | `0x5c4ef9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5c4efe` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 299 | `0x5c4efe` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 300 | `0x5c4efe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 301 | `0x5c4efe` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5c4efe` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5c4efe` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5c4efe` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5c4efe` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x5c4efe` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x5c4efe` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x100003ca, 4), (unique, 0x10000230, 4)` | Integer addition |
| 308 | `0x5c4efe` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| 309 | `0x5c4efe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5c4f02` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 311 | `0x5c4f02` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Integer addition |
| 312 | `0x5c4f02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 313 | `0x5c4f02` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5c4f02` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5c4f02` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5c4f02` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5c4f02` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x100002df, 4), (const, 0x1, 4)` | Integer addition |
| 318 | `0x5c4f02` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x5c4f02` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003d2, 4), (unique, 0x10000240, 4)` | Integer addition |
| 320 | `0x5c4f02` | **CAST** | `(unique, 0x100003d2, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| 321 | `0x5c4f02` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x5c4f07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 323 | `0x5c4f07` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x5c4f07` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x100003da, 4), (unique, 0x100002df, 4)` | Integer addition |
| 325 | `0x5c4f07` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| 326 | `0x5c4f07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x5c4f0b` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x5c4f0b` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (unique, 0x100002df, 4)` | Integer addition |
| 329 | `0x5c4f0b` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 330 | `0x5c4f0b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x5c4f0f` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 332 | `0x5c4f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 333 | `0x5c4f11` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(unique, 0x100002cd, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5c4f11` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5c4f11` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5c4f11` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5c4f11` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(stack, 0xfffffffffffff7d4, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x5c4f13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 339 | `0x5c4f13` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 340 | `0x5c4f13` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x5c4f13` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (unique, 0x10000270, 4)` | Integer addition |
| 342 | `0x5c4f13` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| 343 | `0x5c4f13` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x5c4f1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 345 | `0x5c4f1c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x5c4f1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x5c4f1d` | **CBRANCH** | `` | `(ram, 0x5c4ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 348 | `0x5c4f1d` | **COPY** | `(unique, 0x10000385, 1)` | `(unique, 0x100002dd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x5c4f23` | **INT_EQUAL** | `(unique, 0x10000089, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x5c4f25` | **CBRANCH** | `` | `(ram, 0x5c4f30, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 351 | `0x5c4f25` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5c4f25` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x10000384, 1), (unique, 0x10000385, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x5c4f27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 354 | `0x5c4f27` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(register, 0x10, 4), (const, 0xfffff7c3, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x5c4f27` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000085, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x5c4f2b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000085, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 357 | `0x5c4f2e` | **COPY** | `(unique, 0x10000384, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x5c4f30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 359 | `0x5c4f30` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x5c4f30` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (unique, 0x10000085, 4)` | Integer addition |
| 361 | `0x5c4f30` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 362 | `0x5c4f30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x5c4f37` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(register, 0x10, 4), (const, 0xfffff7c4, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x5c4f37` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003fa, 4), (unique, 0x10000085, 4)` | Integer addition |
| 365 | `0x5c4f37` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| 366 | `0x5c4f37` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x5c4f3b` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 368 | `0x5c4f3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 369 | `0x5c4f3d` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(unique, 0x100002cd, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5c4f3d` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(unique, 0x100002d1, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5c4f3d` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(unique, 0x100002d5, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5c4f3d` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(unique, 0x100002d9, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5c4f3d` | **INDIRECT** | `(stack, 0xfffffffffffff7d4, 1)` | `(unique, 0x100002dd, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x5c4f49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 375 | `0x5c4f4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 376 | `0x5c4f4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5c4f56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 378 | `0x5c4f56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x5c4f5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 380 | `0x5c4f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5c4f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000402, 4), (stack, 0xfff...` | Store value to memory address |
| 382 | `0x5c4f60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5c4f60` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x5c4f63` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x5c4f65` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5c4f70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x5c4f70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5c4f70` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x5c4f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 390 | `0x5c4f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 391 | `0x5c4f72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5c4f72` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5c4f72` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x5c4f72` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5c4f76` | **CBRANCH** | `` | `(ram, 0x5c4f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x5c4f78` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 397 | `0x5c4f78` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x7100, 4), (unique, 0x10000406, 4)` | Integer addition |
| 398 | `0x5c4f78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 399 | `0x5c4f78` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 400 | `0x5c4f78` | **CAST** | `(unique, 0x10000406, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 401 | `0x5c4f78` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x5c4f7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 403 | `0x5c4f7d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 404 | `0x5c4f7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x5c4f83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 406 | `0x5c4f83` | **CBRANCH** | `` | `(ram, 0x5c4f72, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x5c4f85` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 408 | `0x5c4f89` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 409 | `0x5c4f89` | **CBRANCH** | `` | `(ram, 0x5c4f70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x5c4f8c` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x1000040e, 4), (const, 0x111, 4)` | Integer addition |
| 411 | `0x5c4f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x5c4f8c` | **CAST** | `(unique, 0x1000040e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 413 | `0x5c4f8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5c4f98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |