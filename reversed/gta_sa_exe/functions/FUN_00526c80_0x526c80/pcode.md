# P-code Listing: `FUN_00526c80`

> **Function:** `FUN_00526c80` | **Entry:** `0x526c80` | **Total ops:** 205

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0050b830` | `0x50b830` | — | [method.md](../FUN_0050b830_0x50b830/method.md) | No |
| `thunk_FUN_00409b61` | `0x51d770` | — | [method.md](../thunk_FUN_00409b61_0x51d770/method.md) | No |
| `thunk_FUN_004014e2` | `0x51e560` | — | [method.md](../thunk_FUN_004014e2_0x51e560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x526c88` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x526c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x526c93` | **CBRANCH** | `` | `(ram, 0x526cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x526c9c` | **COPY** | `(ram, 0x8ccef8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x526ca6` | **COPY** | `(ram, 0xb6ec34, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x526cac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (ram, 0x8cc381, 1)` | Signed integer less-than (<) |
| 6 | `0x526cac` | **CBRANCH** | `` | `(ram, 0x526d16, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x526cae` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 8 | `0x526cae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x526cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x526cb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x526cb6` | **CBRANCH** | `` | `(ram, 0x526d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x526cc0` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0x8cc381, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 13 | `0x526cd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000a4, 4), (const, 0x1,...` | Direct function call |
| 14 | `0x526cd3` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(register, 0x4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x526cd3` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x526cd3` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x526cd3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x526cd3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x526cd3` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x526cd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x526cd3` | **COPY** | `(unique, 0x100000a4, 4)` | `(const, 0x863248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x526cd9` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x526cd9` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x526cd9` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x526cd9` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x526cd9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x526cd9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x526cd9` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x526cd9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x526ce6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x526ce8` | **CBRANCH** | `` | `(ram, 0x526d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x526cea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 33 | `0x526cea` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x526cea` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x526cea` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x526cea` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x526cea` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x526cea` | **MULTIEQUAL** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x526cea` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x526cea` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x526cea` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x526cea` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x526cea` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x526cea` | **MULTIEQUAL** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (ram, 0xb7012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x526cea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x526cea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x526cef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x526cf1` | **CBRANCH** | `` | `(ram, 0x526d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x526cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x526cfe` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x8cc894, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x526cfe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a8, 4), (ram, 0x8ccef8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x526d09` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51d770, 8), (unique, 0x17200, 4), (ram, 0xb7012c, 4)` | Direct function call |
| 53 | `0x526d09` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x526d09` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x526d09` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x526d09` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x526d09` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x526d09` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x526d09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x526d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x526d10` | **CBRANCH** | `` | `(ram, 0x526de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x526d16` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x526d16` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x526d16` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x526d16` | **MULTIEQUAL** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x526d16` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x526d16` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x526d16` | **MULTIEQUAL** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (ram, 0xb7012c, 4), (ram, 0xb7012c, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x526d16` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x526d1d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccef8, 4)` | Integer addition |
| | | | | | |
| 71 | `0x526d29` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 72 | `0x526d2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x526d33` | **CBRANCH** | `` | `(ram, 0x526d3c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x526d35` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x526d3a` | **BRANCH** | `` | `(ram, 0x526d43, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x526d3f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 77 | `0x526d3f` | **CBRANCH** | `` | `(ram, 0x526d49, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x526d41` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x526d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 80 | `0x526d49` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x526d49` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x8cc894, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x526d49` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ac, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x526d53` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 84 | `0x526d53` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x526d53` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x526d53` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(register, 0x8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x526d53` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x526d53` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x526d53` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x526d53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x526d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x526d5a` | **CBRANCH** | `` | `(ram, 0x526dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x526d60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x526d60` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x526d60` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x526d60` | **MULTIEQUAL** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x526d60` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x526d60` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x526d60` | **MULTIEQUAL** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (ram, 0xb7012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x526d60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x526d63` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x6, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 102 | `0x526d63` | **CBRANCH** | `` | `(ram, 0x526db1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x526d65` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x526d6c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccef8, 4)` | Integer addition |
| | | | | | |
| 105 | `0x526d78` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 106 | `0x526d7a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 107 | `0x526d82` | **CBRANCH** | `` | `(ram, 0x526d8b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x526d84` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x526d89` | **BRANCH** | `` | `(ram, 0x526d92, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x526d8e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 111 | `0x526d8e` | **CBRANCH** | `` | `(ram, 0x526d98, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x526d90` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x526d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 114 | `0x526d98` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x526d98` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x8cc894, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x526d98` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x526da2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x526da3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 119 | `0x526da3` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x526da3` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x526da3` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(register, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x526da3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x526da3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x526da3` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x526da3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x526da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x526daa` | **CBRANCH** | `` | `(ram, 0x526d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x526daf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 129 | `0x526daf` | **CBRANCH** | `` | `(ram, 0x526dfa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x526db1` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 131 | `0x526db1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x526db1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x526db1` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x526db1` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x526db1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x526db1` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x526db1` | **MULTIEQUAL** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (ram, 0xb7012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x526db1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x526db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x526db5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 141 | `0x526dbb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 142 | `0x526dbb` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 143 | `0x526dbb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 144 | `0x526dbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| 145 | `0x526dbb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x526dc9` | **COPY** | `(ram, 0x8ccef8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x526dce` | **CBRANCH** | `` | `(ram, 0x526dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x526dd4` | **CALL** | `` | `(ram, 0x51e560, 8), (const, 0x1d, 4)` | Direct function call |
| 149 | `0x526dd4` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x526dd4` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x526dd4` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x526dd4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x526dd4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x526dd4` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x526dd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x526ddf` | **COPY** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x526dea` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x526dea` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x526dea` | **MULTIEQUAL** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x526dea` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x526dea` | **MULTIEQUAL** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (ram, 0xb7012c, 4), (ram, 0xb7012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x526dea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x526deb` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 164 | `0x526deb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccef8, 4)` | Store value to memory address |
| 165 | `0x526deb` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x526deb` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x526deb` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x526deb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x526deb` | **INDIRECT** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x526deb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x526deb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x526df2` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x526df9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 174 | `0x526df9` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 175 | `0x526df9` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 176 | `0x526df9` | **COPY** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4)` | Direct copy/assignment of a value |
| 177 | `0x526df9` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 178 | `0x526df9` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 179 | `0x526df9` | **COPY** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4)` | Direct copy/assignment of a value |
| 180 | `0x526df9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x526dfa` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x526dfa` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x526dfa` | **MULTIEQUAL** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (ram, 0x8ccef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x526dfa` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x526dfa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x526dfa` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x526e07` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 188 | `0x526e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccef8, 4)` | Store value to memory address |
| 189 | `0x526e07` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x526e07` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x526e07` | **INDIRECT** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x526e07` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x526e07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x526e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x526e0e` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x526e14` | **COPY** | `(ram, 0xb7012c, 4)` | `(unique, 0x100000c5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x526e1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x526e1b` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 199 | `0x526e1b` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 200 | `0x526e1b` | **COPY** | `(ram, 0x8ccef8, 4)` | `(ram, 0x8ccef8, 4)` | Direct copy/assignment of a value |
| 201 | `0x526e1b` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 202 | `0x526e1b` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 203 | `0x526e1b` | **COPY** | `(ram, 0xb7012c, 4)` | `(ram, 0xb7012c, 4)` | Direct copy/assignment of a value |
| 204 | `0x526e1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |