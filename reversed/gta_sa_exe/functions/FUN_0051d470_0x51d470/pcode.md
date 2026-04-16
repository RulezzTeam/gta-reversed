_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051d470`

> **Function:** `FUN_0051d470` | **Entry:** `0x51d470` | **Total ops:** 933

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0051a5d0` | `0x51a5d0` | — | [method.md](../FUN_0051a5d0_0x51a5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51d470` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51d479` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x51d479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x51d479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51d481` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x51d483` | **CBRANCH** | `` | `(ram, 0x51d488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51d485` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 7 | `0x51d485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 8 | `0x51d485` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x51d485` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x51d485` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x51d485` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x51d485` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x51d485` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x51d485` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51d485` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51d485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x51d488` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x51d488` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (ram, 0xb6f05e, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (ram, 0xb6f158, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x51d488` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x51d48c` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 38 | `0x51d48c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x51d492` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 40 | `0x51d492` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x51d498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x51d49c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x51d49c` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51d49c` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51d49c` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51d49c` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51d49c` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51d49c` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51d49c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x51d49e` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 58 | `0x51d49e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x51d49e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x51d4a1` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 61 | `0x51d4a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x51d4a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x51d4a4` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 64 | `0x51d4a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x51d4a4` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51d4a4` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51d4a4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51d4a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x51d4a7` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 81 | `0x51d4a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x51d4a7` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51d4a7` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x51d4a7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x51d4a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x51d4aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x51d4ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x51d4ad` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x51d4af` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 101 | `0x51d4af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x51d4bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x51d4bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x51d4c2` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 105 | `0x51d4c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x51d4c2` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 107 | `0x51d4c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x51d4c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x51d4c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x51d4cc` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 111 | `0x51d4cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x51d4cc` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x51d4cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x51d4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x51d4cf` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51d4cf` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51d4cf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x51d4d5` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 130 | `0x51d4d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 131 | `0x51d4d5` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51d4d5` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51d4d5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51d4d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x51d4e0` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 147 | `0x51d4e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 148 | `0x51d4e0` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51d4e0` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51d4e0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51d4e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x51d4e3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 164 | `0x51d4e3` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51d4e3` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51d4e3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51d4e3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51d4e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000067, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51d4e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000073, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51d4e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000007f, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51d4e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51d4e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51d4e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x51d4ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001cc, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x51d4ec` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 187 | `0x51d4ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x51d4f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 189 | `0x51d4f2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51d4f2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51d4f2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x51d4f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x51d4f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x51d4f7` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 206 | `0x51d4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 207 | `0x51d4f7` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51d4f7` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x51d4f7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51d4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x51d4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x51d4fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x51d4fd` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 225 | `0x51d4fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x51d4fd` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x51d4fd` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51d4fd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51d4fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x51d502` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 242 | `0x51d502` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51d502` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51d502` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51d502` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51d502` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51d502` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51d502` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x51d502` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x51d502` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x51d502` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x51d502` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x51d502` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51d502` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51d502` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51d502` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x51d507` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 264 | `0x51d507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x51d50d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x51d51b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x51d51b` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51d51b` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51d51b` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51d51b` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51d51b` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51d51b` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51d51b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x51d51d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x51d529` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 283 | `0x51d529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x51d529` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x51d529` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51d529` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51d529` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51d529` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51d529` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51d529` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x51d529` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x51d529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x51d52c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x51d538` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 301 | `0x51d538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 302 | `0x51d538` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x51d538` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x51d538` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51d538` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51d538` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51d538` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51d538` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51d538` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51d538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x51d53b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x51d53d` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 319 | `0x51d53d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x51d53d` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 321 | `0x51d53d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x51d545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 323 | `0x51d545` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51d545` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51d545` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51d545` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51d545` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51d545` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51d545` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51d545` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x51d547` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 338 | `0x51d547` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x51d547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x51d54d` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 341 | `0x51d54d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x51d54d` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 343 | `0x51d54d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x51d550` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 345 | `0x51d550` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 346 | `0x51d550` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51d550` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51d550` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51d550` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51d550` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51d550` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51d550` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51d550` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51d550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x51d553` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 362 | `0x51d553` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x51d553` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x51d559` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 365 | `0x51d559` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x51d559` | **FLOAT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 367 | `0x51d559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x51d55c` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 369 | `0x51d55c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 370 | `0x51d55c` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51d55c` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51d55c` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51d55c` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51d55c` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51d55c` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51d55c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51d55c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x51d55f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 386 | `0x51d55f` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51d55f` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51d55f` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51d55f` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51d55f` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51d55f` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51d55f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51d55f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51d55f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51d55f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51d55f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51d55f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51d55f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51d55f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x51d565` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 408 | `0x51d56c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x51d571` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 410 | `0x51d571` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51d571` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51d571` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x51d571` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x51d571` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x51d571` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x51d571` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x51d571` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x51d571` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x51d571` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x51d571` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x51d571` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x51d571` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x51d571` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x51d571` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x51d57d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 432 | `0x51d57d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51d57d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x51d57d` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x51d57d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x51d57d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x51d57d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x51d57d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x51d57d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x51d57d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x51d57d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x51d57d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x51d57d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x51d57d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x51d57d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x51d582` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 454 | `0x51d589` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x51d58e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x51d593` | **CALL** | `(unique, 0x1000023c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 457 | `0x51d593` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51d593` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x51d593` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51d593` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51d593` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51d593` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51d593` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51d593` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51d593` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51d593` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51d593` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51d593` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51d593` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51d593` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51d593` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51d593` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x51d598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 480 | `0x51d59d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 481 | `0x51d59d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51d59d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51d59d` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51d59d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51d59d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51d59d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51d59d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x51d59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x51d59f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x51d5a2` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 498 | `0x51d5a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 499 | `0x51d5a2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51d5a2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51d5a2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51d5a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x51d5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x51d5a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x51d5a8` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 517 | `0x51d5a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 518 | `0x51d5a8` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x51d5a8` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x51d5a8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x51d5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x51d5ab` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 534 | `0x51d5ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 535 | `0x51d5ab` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51d5ab` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x51d5ab` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x51d5ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x51d5b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f05e, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 551 | `0x51d5bc` | **CBRANCH** | `` | `(ram, 0x51d5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x51d5c3` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 553 | `0x51d5c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb6f158, 4)` | Store value to memory address |
| 554 | `0x51d5c3` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51d5c3` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51d5c3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51d5c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x51d5c9` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 570 | `0x51d5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (ram, 0xb6f05e, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (ram, 0xb6f158, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x51d5c9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x51d5c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x51d5cf` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 587 | `0x51d5cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x51d5cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x51d5d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x51d5de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x51d5e3` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x51d5eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 593 | `0x51d5eb` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51d5eb` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51d5eb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x51d5eb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x51d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x51d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x51d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x51d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x51d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x51d5eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x51d5f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x51d5f5` | **CBRANCH** | `` | `(ram, 0x51d6d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x51d5fb` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 617 | `0x51d5fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x51d5fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x51d601` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000025c, 4)` | Floating-point less-than |
| 620 | `0x51d601` | **CAST** | `(unique, 0x1000025c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x51d60a` | **CBRANCH** | `` | `(ram, 0x51d6d9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x51d616` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | Floating-point multiplication |
| | | | | | |
| 623 | `0x51d622` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | Floating-point multiplication |
| | | | | | |
| 624 | `0x51d628` | **FLOAT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 625 | `0x51d630` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | Floating-point multiplication |
| | | | | | |
| 626 | `0x51d636` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 627 | `0x51d638` | **FLOAT_SQRT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4)` | Floating-point square root |
| | | | | | |
| 628 | `0x51d642` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000166, 4), (ram, 0x8cc7a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 629 | `0x51d645` | **CBRANCH** | `` | `(ram, 0x51d693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x51d655` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 631 | `0x51d655` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51d655` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51d655` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51d655` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51d655` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x51d655` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x51d655` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x51d655` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x51d655` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x51d655` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x51d655` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x51d655` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x51d655` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x51d655` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x51d655` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x51d667` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 653 | `0x51d667` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x51d667` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x51d667` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51d667` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51d667` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51d667` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51d667` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51d667` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51d667` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51d667` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51d667` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51d667` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x51d667` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x51d667` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51d667` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x51d679` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 675 | `0x51d679` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51d679` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51d679` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51d679` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51d679` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51d679` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51d679` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51d679` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x51d679` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x51d679` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x51d679` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x51d679` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x51d679` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x51d679` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x51d679` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x51d691` | **BRANCH** | `` | `(ram, 0x51d6cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 697 | `0x51d69b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 698 | `0x51d69b` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x51d69b` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x51d69b` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x51d69b` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x51d69b` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x51d69b` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x51d69b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x51d69b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x51d69b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x51d69b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x51d69b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x51d69b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x51d69b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x51d69b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x51d6ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 720 | `0x51d6ab` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x51d6ab` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51d6ab` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51d6ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51d6ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51d6ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51d6ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51d6ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51d6ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51d6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x51d6bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 742 | `0x51d6bb` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51d6bb` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51d6bb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51d6bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51d6bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51d6bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51d6bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51d6bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51d6bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51d6bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x51d6cf` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 764 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (ram, 0xb6f05e, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (ram, 0xb6f158, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x51d6cf` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x51d6cf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x51d6cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x51d6cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x51d6cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x51d6cf` | **COPY** | `(unique, 0x100001d0, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (ram, 0xb6f05e, 1), (ram, 0xb6f05e, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (ram, 0xb6f158, 4), (ram, 0xb6f158, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x51d6d9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x51d6d9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x51d6d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x51d6d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x51d6d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x51d6d9` | **COPY** | `(unique, 0x100001c8, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x51d6de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x51d6e0` | **CBRANCH** | `` | `(ram, 0x51d758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x51d6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001cc, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x51d6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x51d6e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x51d6e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x51d6e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x51d6f5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x51d709` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 809 | `0x51d709` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x51d709` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x51d709` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51d709` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x51d709` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x51d709` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x51d709` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x51d709` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x51d709` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x51d709` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x51d709` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x51d711` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 832 | `0x51d720` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 833 | `0x51d72a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 834 | `0x51d735` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51a5d0, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| 835 | `0x51d735` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x51d735` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x51d735` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f05e, 1)` | `(ram, 0xb6f05e, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x51d735` | **INDIRECT** | `(ram, 0xb6f158, 4)` | `(ram, 0xb6f158, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x51d735` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x51d735` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x51d735` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x51d735` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(register, 0x0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x51d735` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x51d735` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)