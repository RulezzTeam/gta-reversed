# P-code Listing: `FUN_00450a60`

> **Function:** `FUN_00450a60` | **Entry:** `0x450a60` | **Total ops:** 538

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0044db60` | `0x44db60` | — | [method.md](../FUN_0044db60_0x44db60/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x450a73` | **CBRANCH** | `` | `(ram, 0x450a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x450a7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96f030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x450a7c` | **CBRANCH** | `` | `(ram, 0x450a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x450a83` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb84, 4)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x450a89` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| 6 | `0x450a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x450a8e` | **CBRANCH** | `` | `(ram, 0x450d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x450a96` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x450a9b` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x450a9b` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0x96efcf, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x450a9b` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 12 | `0x450a9b` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| 13 | `0x450a9b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x450aa0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x450aa0` | **CBRANCH** | `` | `(ram, 0x450aa2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x450aa0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x450aa0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x450aa0` | **BRANCH** | `` | `(ram, 0x450aa0, 1)` | Unconditional jump to target address |
| 19 | `0x450aa0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x450aa0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000206, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x450aa0` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x450aa0` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x450aa0` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x450aa0` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x450aa0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x450aa0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x450aa0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x450aa0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x450aa0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x450aa0` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x450aa2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x450aa7` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96ef90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x450aac` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000212, 4)` | Direct copy/assignment of a value |
| 40 | `0x450aac` | **CAST** | `(unique, 0x10000212, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x450aae` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x450aae` | **CBRANCH** | `` | `(ram, 0x450ab0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x450aae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x450aae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x450aae` | **BRANCH** | `` | `(ram, 0x450aae, 1)` | Unconditional jump to target address |
| 46 | `0x450aae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x450aae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x450aae` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x450aae` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x450aae` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x450aae` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x450aae` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x450aae` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x450aae` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x450aae` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x450aae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x450aae` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x450aae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x450aae` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x450aae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x450aae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x450aae` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x450aae` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x450ab0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x450ab0` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x450ab0` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x450ab0` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x450ab0` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x450ab0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x450ab0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x450ab0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x450ab8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x450aba` | **CBRANCH** | `` | `(ram, 0x450aec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x450abc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x450ac3` | **CALL** | `(unique, 0x10000216, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 76 | `0x450ac3` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x450ac3` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x450ac3` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x450ac3` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x450ac3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x450ac3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x450ac3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x450ac3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x450ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x450ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x450ad9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x450adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x450adc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x450ae7` | **CALL** | `` | `(ram, 0x44db60, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 90 | `0x450ae7` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x450ae7` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x450ae7` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x450ae7` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x450ae7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x450ae7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x450ae7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x450aec` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x450aec` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x450aec` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x450aec` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x450aec` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x450aec` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x450aec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x450af1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96f030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x450af3` | **CBRANCH** | `` | `(ram, 0x450b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x450b1a` | **CALL** | `` | `(ram, 0x44db60, 8), (ram, 0x977b70, 4), (ram, 0x977b74, 4...` | Direct function call |
| 107 | `0x450b1a` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x450b1a` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x450b1a` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x450b1a` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x450b1a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x450b1a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x450b1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x450b1f` | **COPY** | `(ram, 0x96f030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x450b26` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x450b26` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x450b26` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x450b26` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x450b26` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x450b26` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x450b26` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x450b26` | **COPY** | `(unique, 0x100001d2, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x450b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x450b2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x450b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x450b31` | **CBRANCH** | `` | `(ram, 0x450bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x450b39` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x450b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x450b40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x450b40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x450b40` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x450b40` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x450b40` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x450b40` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x450b40` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x450b40` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x450b40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x450b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x450b43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 140 | `0x450b43` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 141 | `0x450b43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 142 | `0x450b43` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x450b47` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 144 | `0x450b48` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 145 | `0x450b4e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 146 | `0x450b50` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x450b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x450b54` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 149 | `0x450b54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x450b56` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x450b58` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 152 | `0x450b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x450b58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x450b5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x450b61` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x450b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x450b66` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x450b68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x450b6b` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x450b6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x450b70` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x450b72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x450b75` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x450b77` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0x4a4, 4)` | Integer addition |
| 165 | `0x450b77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x450b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 167 | `0x450b77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x450b7e` | **CBRANCH** | `` | `(ram, 0x450bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x450b80` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x450b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x450b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x450b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x450b85` | **CBRANCH** | `` | `(ram, 0x450b8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x450b87` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 175 | `0x450b87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x450b8a` | **BRANCH** | `` | `(ram, 0x450b8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x450b8c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x450b8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x450b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 180 | `0x450b8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x450b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x450b9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x450ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x450ba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x450bab` | **CALL** | `` | `(ram, 0x44db60, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 186 | `0x450bab` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x450bab` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x450bab` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x450bab` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x450bab` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x450bab` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x450bab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x450bb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1), (ram, 0x96f030, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4), (ram, 0x977b70, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4), (ram, 0x977b74, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4), (ram, 0x977b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x450bb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x450bb2` | **CBRANCH** | `` | `(ram, 0x450b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x450bb4` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x3c6c, 4)` | Integer addition |
| 203 | `0x450bb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x450bb4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x450bb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x450bba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x450bbc` | **CBRANCH** | `` | `(ram, 0x450ce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x450bd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 215 | `0x450bd4` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x450bd4` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x450bd4` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x450bd4` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x450bd4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x450bd4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x450bd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x450bdd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000236, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 223 | `0x450bdd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x450bdd` | **CAST** | `(unique, 0x10000236, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x450be0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 226 | `0x450be1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x450be8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000023a, 4)` | Signed integer less-than (<) |
| 228 | `0x450be8` | **CBRANCH** | `` | `(ram, 0x450bef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 229 | `0x450be8` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x450bea` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x450bef` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x450c01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 233 | `0x450c01` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x450c01` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x450c01` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x450c01` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x450c01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x450c01` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x450c01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x450c0a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000023e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 241 | `0x450c0a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x450c0a` | **CAST** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x450c0d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 244 | `0x450c0e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 245 | `0x450c19` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000242, 4)` | Signed integer less-than (<) |
| 246 | `0x450c19` | **CBRANCH** | `` | `(ram, 0x450c24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 247 | `0x450c19` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x450c20` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x450c24` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x450c36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 251 | `0x450c36` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x450c36` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x450c36` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x450c36` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x450c36` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x450c36` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x450c36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x450c3f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000246, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 259 | `0x450c3f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x450c3f` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x450c42` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 262 | `0x450c43` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x450c4a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000024a, 4)` | Signed integer less-than (<) |
| 264 | `0x450c4a` | **CBRANCH** | `` | `(ram, 0x450c51, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 265 | `0x450c4a` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x450c4c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x450c51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x450c63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 269 | `0x450c63` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x450c63` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x450c63` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x450c63` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x450c63` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x450c63` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x450c63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x450c6c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000024e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 277 | `0x450c6c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 278 | `0x450c6c` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x450c6f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 280 | `0x450c70` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x450c79` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000252, 4)` | Signed integer less-than (<) |
| 282 | `0x450c79` | **CBRANCH** | `` | `(ram, 0x450c84, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 283 | `0x450c79` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x450c80` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x450c88` | **INT_SLESSEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | Signed integer less-than-or-equal (<=) |
| 286 | `0x450c88` | **CBRANCH** | `` | `(ram, 0x450cdc, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 287 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(register, 0xc, 4), (register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x450c88` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x450c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x450c88` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| 297 | `0x450c88` | **CAST** | `(unique, 0x1000025a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x450c92` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4)` | Signed integer less-than-or-equal (<=) |
| 299 | `0x450c92` | **CBRANCH** | `` | `(ram, 0x450cd7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 300 | `0x450c92` | **CAST** | `(unique, 0x1000025e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 301 | `0x450c92` | **CAST** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x450c94` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 303 | `0x450c96` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 304 | `0x450c9d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 305 | `0x450ca5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100001b5, 4), (const, 0x8, 4)` | Integer multiplication |
| 306 | `0x450ca5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000164, 4), (unique, 0x1000019c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 307 | `0x450ca5` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0x96ef90, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x450ca5` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x7b00, 4), (register, 0x18, 4)` | Integer addition |
| 309 | `0x450ca5` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x10000266, 4)` | Direct copy/assignment of a value |
| 310 | `0x450ca5` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x450cac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x450cac` | **CBRANCH** | `` | `(ram, 0x450cae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 313 | `0x450cac` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 314 | `0x450cac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 315 | `0x450cac` | **BRANCH** | `` | `(ram, 0x450cac, 1)` | Unconditional jump to target address |
| 316 | `0x450cac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x450cac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x450cac` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x450cac` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(unique, 0x100001b9, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x450cac` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x450cac` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(unique, 0x100001ba, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x450cac` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x450cac` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(unique, 0x100001be, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x450cac` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x450cac` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(unique, 0x100001c2, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x450cac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x450cac` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x100001c6, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x450cac` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x450cac` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(unique, 0x100001ca, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x450cac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x450cac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001ce, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x450cac` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x450cac` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x450cac` | **COPY** | `(unique, 0x100001f6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x450cb0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| 336 | `0x450cb0` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x450cb3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x450cb3` | **CBRANCH** | `` | `(ram, 0x450cb5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x450cb3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 340 | `0x450cb3` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x1, 4)` | Integer addition |
| 341 | `0x450cb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000272, 4), (const, 0x1, 1)` | Store value to memory address |
| 342 | `0x450cb3` | **BRANCH** | `` | `(ram, 0x450cb3, 1)` | Unconditional jump to target address |
| 343 | `0x450cb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x450cb3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x450cb3` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x450cb3` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x450cb3` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x450cb3` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x450cb3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x450cb3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x450cb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x450cb3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x450cb3` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 360 | `0x450cb3` | **CAST** | `(unique, 0x1000026a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 361 | `0x450cb3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| 362 | `0x450cb3` | **CAST** | `(unique, 0x10000272, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x450cb7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 364 | `0x450cbf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x96efd0, 4)` | Integer addition |
| 365 | `0x450cbf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100001b5, 4), (const, 0x8, 4)` | Integer multiplication |
| 366 | `0x450cbf` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 367 | `0x450cbf` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 368 | `0x450cbf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x450cc6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x450cc6` | **CBRANCH** | `` | `(ram, 0x450cc8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x450cc6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 372 | `0x450cc6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 373 | `0x450cc6` | **BRANCH** | `` | `(ram, 0x450cc6, 1)` | Unconditional jump to target address |
| 374 | `0x450cc6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x450cc6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x450cc6` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x450cc6` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x450cc6` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x450cc6` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x450cc6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x450cc6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x450cc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x450cc6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x450cc6` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 391 | `0x450cc6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x450cc6` | **COPY** | `(unique, 0x100001e6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x450cca` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| 394 | `0x450cca` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x450ccd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 396 | `0x450ccd` | **CBRANCH** | `` | `(ram, 0x450ccf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 397 | `0x450ccd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 398 | `0x450ccd` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x450ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000282, 4), (const, 0x1, 1)` | Store value to memory address |
| 400 | `0x450ccd` | **BRANCH** | `` | `(ram, 0x450ccd, 1)` | Unconditional jump to target address |
| 401 | `0x450ccd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x450ccd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x450ccd` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x450ccd` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x450ccd` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x450ccd` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x450ccd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x450ccd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x450ccd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x450ccd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x450ccd` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 418 | `0x450ccd` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 419 | `0x450ccd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| 420 | `0x450ccd` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x450cd7` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100001b5, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(unique, 0x100001b9, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(unique, 0x100001ba, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(unique, 0x100001be, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(unique, 0x100001c2, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x100001c6, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(unique, 0x100001ca, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x450cd7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001ce, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x450ce0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 430 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (unique, 0x100001b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (unique, 0x100001ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x450ce0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x450ce2` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 438 | `0x450ce2` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x450cf0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x450cf0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x450cf0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x450cf0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x450cf2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x63a7, 4)` | Integer addition |
| | | | | | |
| 450 | `0x450cf8` | **BRANCH** | `` | `(ram, 0x450d00, 1)` | Unconditional jump to target address |
| 451 | `0x450cf8` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x450d00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x96efd0, 4)` | Integer addition |
| 453 | `0x450d00` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 454 | `0x450d00` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 455 | `0x450d00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 456 | `0x450d00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d6, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x450d00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x450d00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x450d00` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x450d00` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x450d00` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x450d00` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x450d00` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x450d00` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x450d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x450d00` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x450d07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x450d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 469 | `0x450d0b` | **CBRANCH** | `` | `(ram, 0x450d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x450d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x450d0f` | **CBRANCH** | `` | `(ram, 0x450d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x450d11` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 473 | `0x450d11` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000168, 4), (unique, 0x100001a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 474 | `0x450d11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 475 | `0x450d11` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x96ef90, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x450d11` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7b00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 477 | `0x450d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x450d1a` | **CBRANCH** | `` | `(ram, 0x450d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x450d1f` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4), (const, 0x4, 4)` | Direct function call |
| 480 | `0x450d1f` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x450d1f` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x450d1f` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x450d1f` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x450d1f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x450d1f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x450d1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x450d27` | **BRANCH** | `` | `(ram, 0x450d43, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x450d2c` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4), (const, 0x8, 4)` | Direct function call |
| 489 | `0x450d2c` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x450d2c` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x450d2c` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x450d2c` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x450d2c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x450d2c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x450d2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x450d34` | **BRANCH** | `` | `(ram, 0x450d43, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x450d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 498 | `0x450d38` | **CBRANCH** | `` | `(ram, 0x450d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x450d3b` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x1c, 4)` | Direct function call |
| 500 | `0x450d3b` | **INDIRECT** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x450d3b` | **INDIRECT** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x450d3b` | **INDIRECT** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x450d3b` | **INDIRECT** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x450d3b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x450d3b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x450d3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x450d43` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 508 | `0x450d43` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1), (ram, 0x96f030, 1...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x450d43` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4), (ram, 0x977b70, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x450d43` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4), (ram, 0x977b74, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x450d43` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4), (ram, 0x977b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x450d43` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x450d43` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x450d43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x450d44` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x450d47` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 517 | `0x450d4d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 518 | `0x450d4d` | **CBRANCH** | `` | `(ram, 0x450d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x450d53` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 520 | `0x450d54` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x450d5e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 522 | `0x450d5e` | **CBRANCH** | `` | `(ram, 0x450cf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x450d60` | **MULTIEQUAL** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1), (ram, 0x96f030, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x450d60` | **MULTIEQUAL** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4), (ram, 0x977b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x450d60` | **MULTIEQUAL** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4), (ram, 0x977b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x450d60` | **MULTIEQUAL** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4), (ram, 0x977b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x450d60` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x450d60` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x450d60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x450d67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 531 | `0x450d67` | **COPY** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1)` | Direct copy/assignment of a value |
| 532 | `0x450d67` | **COPY** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4)` | Direct copy/assignment of a value |
| 533 | `0x450d67` | **COPY** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4)` | Direct copy/assignment of a value |
| 534 | `0x450d67` | **COPY** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4)` | Direct copy/assignment of a value |
| 535 | `0x450d67` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 536 | `0x450d67` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 537 | `0x450d67` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |