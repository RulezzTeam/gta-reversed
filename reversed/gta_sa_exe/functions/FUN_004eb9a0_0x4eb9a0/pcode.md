_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004eb9a0`

> **Function:** `FUN_004eb9a0` | **Entry:** `0x4eb9a0` | **Total ops:** 1005

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8f70` | `0x4d8f70` | — | [method.md](../FUN_004d8f70_0x4d8f70/method.md) | No |
| `FUN_004d8f90` | `0x4d8f90` | — | [method.md](../FUN_004d8f90_0x4d8f90/method.md) | No |
| `FUN_004e8410` | `0x4e8410` | — | [method.md](../FUN_004e8410_0x4e8410/method.md) | No |
| `FUN_004eb660` | `0x4eb660` | — | [method.md](../FUN_004eb660_0x4eb660/method.md) | No |
| `FUN_004eb890` | `0x4eb890` | — | [method.md](../FUN_004eb890_0x4eb890/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `FUN_00507210` | `0x507210` | — | [method.md](../FUN_00507210_0x507210/method.md) | No |
| `FUN_004e9800` | `0x4e9800` | — | [method.md](../FUN_004e9800_0x4e9800/method.md) | No |
| `FUN_004d94a0` | `0x4d94a0` | — | [method.md](../FUN_004d94a0_0x4d94a0/method.md) | No |
| `FUN_004d8f10` | `0x4d8f10` | — | [method.md](../FUN_004d8f10_0x4d8f10/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004ea640` | `0x4ea640` | — | [method.md](../FUN_004ea640_0x4ea640/method.md) | No |
| `FUN_004e9570` | `0x4e9570` | — | [method.md](../FUN_004e9570_0x4e9570/method.md) | No |
| `FUN_004f3250` | `0x4f3250` | — | [method.md](../FUN_004f3250_0x4f3250/method.md) | No |
| `FUN_004d8f80` | `0x4d8f80` | — | [method.md](../FUN_004d8f80_0x4d8f80/method.md) | No |
| `FUN_004e9720` | `0x4e9720` | — | [method.md](../FUN_004e9720_0x4e9720/method.md) | No |
| `FUN_004e9760` | `0x4e9760` | — | [method.md](../FUN_004e9760_0x4e9760/method.md) | No |
| `FUN_004e97b0` | `0x4e97b0` | — | [method.md](../FUN_004e97b0_0x4e97b0/method.md) | No |
| `FUN_004e96c0` | `0x4e96c0` | — | [method.md](../FUN_004e96c0_0x4e96c0/method.md) | No |
| `FUN_004f3330` | `0x4f3330` | — | [method.md](../FUN_004f3330_0x4f3330/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_004e7f20` | `0x4e7f20` | — | [method.md](../FUN_004e7f20_0x4e7f20/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004eb9a0` | `0x4eb9a0` | — | [method.md](../FUN_004eb9a0_0x4eb9a0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |
| `FUN_004eb3c0` | `0x4eb3c0` | — | [method.md](../FUN_004eb3c0_0x4eb3c0/method.md) | No |
| `FUN_004ea590` | `0x4ea590` | — | [method.md](../FUN_004ea590_0x4ea590/method.md) | No |
| `FUN_004ea010` | `0x4ea010` | — | [method.md](../FUN_004ea010_0x4ea010/method.md) | No |
| `FUN_004ea930` | `0x4ea930` | — | [method.md](../FUN_004ea930_0x4ea930/method.md) | No |
| `FUN_004d8f50` | `0x4d8f50` | — | [method.md](../FUN_004d8f50_0x4d8f50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb9a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4eb9a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000365, 4)` | Load value from memory address |
| 2 | `0x4eb9a3` | **CAST** | `(unique, 0x10000365, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4eb9ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4eb9ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000369, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x4eb9ad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4eb9ad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4eb9ad` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4eb9ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4eb9ad` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4eb9be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f70, 8)` | Direct function call |
| 11 | `0x4eb9be` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4eb9be` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4eb9be` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4eb9be` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4eb9be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4eb9c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4eb9c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036d, 4), (register, 0x...` | Store value to memory address |
| 18 | `0x4eb9c8` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4eb9c8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4eb9c8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4eb9c8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4eb9c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4eb9c8` | **CAST** | `(unique, 0x1000036d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4eb9ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f90, 8)` | Direct function call |
| 25 | `0x4eb9ce` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4eb9ce` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4eb9ce` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4eb9ce` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4eb9ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4eb9d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4eb9d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000371, 4), (register, 0x...` | Store value to memory address |
| 32 | `0x4eb9d3` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4eb9d3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4eb9d3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4eb9d3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4eb9d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4eb9d3` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4eb9de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4eb9e0` | **CBRANCH** | `` | `(ram, 0x4eb9fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4eb9e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4eb9e9` | **CBRANCH** | `` | `(ram, 0x4eb9fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4eb9ed` | **CALL** | `` | `(ram, 0x4e8410, 8)` | Direct function call |
| 43 | `0x4eb9ed` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4eb9ed` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4eb9ed` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4eb9ed` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4eb9ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4eb9f4` | **CALL** | `` | `(ram, 0x4eb660, 8)` | Direct function call |
| 49 | `0x4eb9f4` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4eb9f4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4eb9f4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4eb9f4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4eb9f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4eb9f9` | **BRANCH** | `` | `(ram, 0x4eba02, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4eb9fd` | **CALL** | `` | `(ram, 0x4eb890, 8)` | Direct function call |
| 56 | `0x4eb9fd` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4eb9fd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4eb9fd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4eb9fd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4eb9fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4eba02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 62 | `0x4eba02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x4eba02` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4eba02` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4eba02` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4eba02` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4eba02` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4eba06` | **CBRANCH** | `` | `(ram, 0x4eba81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4eba08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4eba08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000375, 4)` | Load value from memory address |
| 71 | `0x4eba08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 72 | `0x4eba08` | **CAST** | `(unique, 0x10000375, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4eba0c` | **CBRANCH** | `` | `(ram, 0x4eba81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4eba0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4eba0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x4eba0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4eba16` | **CBRANCH** | `` | `(ram, 0x4eba45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4eba18` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x4eba1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4eba24` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 81 | `0x4eba24` | **COPY** | `(unique, 0x1000034d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 82 | `0x4eba24` | **COPY** | `(unique, 0x1000035d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4eba29` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x4eba29` | **CBRANCH** | `` | `(ram, 0x4eba2b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4eba29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x4eba29` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4eba29` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4eba29` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000381, 4)` | Load value from memory address |
| 89 | `0x4eba29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000385, 4), (unique, 0x14...` | Store value to memory address |
| 90 | `0x4eba29` | **BRANCH** | `` | `(ram, 0x4eba29, 1)` | Unconditional jump to target address |
| 91 | `0x4eba29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4eba29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034d, 4), (unique, 0x10000351, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4eba29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000035d, 4), (unique, 0x10000361, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4eba29` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4eba29` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4eba29` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4eba29` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4eba29` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4eba29` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4eba29` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4eba29` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4eba29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4eba29` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4eba29` | **COPY** | `(unique, 0x10000351, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 105 | `0x4eba29` | **COPY** | `(unique, 0x10000361, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 106 | `0x4eba29` | **CAST** | `(unique, 0x10000381, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 107 | `0x4eba29` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4eba2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8)` | Direct function call |
| 109 | `0x4eba2b` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4eba2b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4eba2b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4eba2b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4eba2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x4eba30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x4eba32` | **CBRANCH** | `` | `(ram, 0x4eba7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4eba34` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Integer addition |
| 117 | `0x4eba34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4eba34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4eba37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4eba39` | **CBRANCH** | `` | `(ram, 0x4eba78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4eba3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x4eba3d` | **CBRANCH** | `` | `(ram, 0x4eba78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4eba3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x4eba41` | **CBRANCH** | `` | `(ram, 0x4eba7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4eba4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507210, 8)` | Direct function call |
| 126 | `0x4eba4a` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4eba4a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4eba4a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4eba4a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4eba4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4eba4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x4eba51` | **CBRANCH** | `` | `(ram, 0x4eba80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4eba53` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4eba59` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x4eba5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 136 | `0x4eba5f` | **COPY** | `(unique, 0x10000345, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 137 | `0x4eba5f` | **COPY** | `(unique, 0x10000355, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4eba64` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4eba64` | **CBRANCH** | `` | `(ram, 0x4eba66, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4eba64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x4eba64` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4eba64` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4eba64` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000379, 4)` | Load value from memory address |
| 144 | `0x4eba64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037d, 4), (unique, 0x14...` | Store value to memory address |
| 145 | `0x4eba64` | **BRANCH** | `` | `(ram, 0x4eba64, 1)` | Unconditional jump to target address |
| 146 | `0x4eba64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4eba64` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000349, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4eba64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4eba64` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4eba64` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4eba64` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4eba64` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4eba64` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4eba64` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4eba64` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4eba64` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4eba64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4eba64` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4eba64` | **COPY** | `(unique, 0x10000349, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 160 | `0x4eba64` | **COPY** | `(unique, 0x10000359, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 161 | `0x4eba64` | **CAST** | `(unique, 0x10000379, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 162 | `0x4eba64` | **CAST** | `(unique, 0x1000037d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4eba68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b5, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x4eba68` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4eba68` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4eba68` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4eba68` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4eba68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4eba68` | **PTRADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4eba68` | **PTRADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4eba68` | **PTRADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4eba68` | **PTRADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4eba68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x4eba68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x4eba68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c1, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 176 | `0x4eba6f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e9800, 8)` | Direct function call |
| 177 | `0x4eba6f` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4eba6f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4eba6f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4eba6f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4eba6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x4eba74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x4eba76` | **CBRANCH** | `` | `(ram, 0x4eba7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4eba78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4eba78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 186 | `0x4eba78` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4eba78` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4eba78` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4eba78` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4eba78` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4eba78` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4eba78` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4eba78` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4eba78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4eba78` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x4eba7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x4eba7c` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4eba7c` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4eba7c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4eba7c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4eba7c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4eba7c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4eba7c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4eba7c` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4eba7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4eba7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x4eba81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4eba81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038d, 4)` | Load value from memory address |
| 209 | `0x4eba81` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4eba81` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4eba81` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4eba81` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4eba81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4eba81` | **CAST** | `(unique, 0x1000038d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4eba91` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 216 | `0x4eba98` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4eba98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ed, 4)` | Load value from memory address |
| 218 | `0x4eba98` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4eba9e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 220 | `0x4ebaa0` | **CBRANCH** | `` | `(ram, 0x4ebaac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4ebaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x4ebaa2` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4ebaa2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4ebaa2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4ebaa2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ebaa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ebaa2` | **PTRADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4ebaa2` | **PTRADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4ebaa2` | **PTRADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0xe2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4ebaa2` | **PTRADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4ebaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c9, 4), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x4ebaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cd, 4), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x4ebaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d1, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 234 | `0x4ebaac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4ebaac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4ebaac` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4ebaac` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4ebaac` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4ebaac` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4ebaac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x4ebaaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x4ebab1` | **CBRANCH** | `` | `(ram, 0x4ebac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4ebab3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4ebab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f5, 4)` | Load value from memory address |
| 245 | `0x4ebab3` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4ebabb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4ebabb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x4ebac3` | **BRANCH** | `` | `(ram, 0x4ebace, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x4ebac5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4ebac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f1, 4)` | Load value from memory address |
| 251 | `0x4ebac5` | **CAST** | `(unique, 0x100003f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4ebacc` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x4ebace` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4ebace` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x17000, 1), (stack, 0xfffffffffffffff0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x4ebad3` | **CALL** | `` | `(ram, 0x4d94a0, 8), (stack, 0xfffffffffffffff0, 1), (stac...` | Direct function call |
| 256 | `0x4ebad3` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4ebad3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4ebad3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4ebad3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4ebad3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x4ebad8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4ebad8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 263 | `0x4ebad8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x4ebae3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4ebae3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x4ebae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x4ebaea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4ebaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f9, 4)` | Load value from memory address |
| 269 | `0x4ebaea` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4ebaf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x4ebaf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x4ebafc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x4ebafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fd, 4)` | Load value from memory address |
| 274 | `0x4ebafc` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4ebb03` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4ebb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000401, 4)` | Load value from memory address |
| 277 | `0x4ebb03` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4ebb11` | **CALL** | `` | `(ram, 0x4d8f10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 279 | `0x4ebb11` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ebb11` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ebb11` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ebb11` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ebb11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x4ebb17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d5, 4), (const, 0x1, 1)` | Store value to memory address |
| 285 | `0x4ebb17` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ebb17` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4ebb17` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ebb17` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ebb17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ebb17` | **PTRADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x4ebb17` | **PTRADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4ebb17` | **PTRADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4ebb17` | **PTRADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x4ebb17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d9, 4), (const, 0x0, 1)` | Store value to memory address |
| 295 | `0x4ebb17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4), (const, 0x0, 1)` | Store value to memory address |
| 296 | `0x4ebb17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 297 | `0x4ebb1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x4ebb1f` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 299 | `0x4ebb1f` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 300 | `0x4ebb1f` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 301 | `0x4ebb1f` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 302 | `0x4ebb1f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4ebb22` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4ebb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003cd, 4)` | Load value from memory address |
| 305 | `0x4ebb22` | **CAST** | `(unique, 0x100003cd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4ebb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x4ebb2b` | **CBRANCH** | `` | `(ram, 0x4ebb73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x4ebb3b` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 309 | `0x4ebb3b` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ebb3b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ebb3b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ebb3b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ebb3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x4ebb42` | **CALL** | `` | `(ram, 0x4ea640, 8)` | Direct function call |
| 315 | `0x4ebb42` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4ebb42` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ebb42` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ebb42` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ebb42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x4ebb47` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x4ebb47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x4ebb47` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 323 | `0x4ebb54` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 324 | `0x4ebb57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4ebb57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d1, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 326 | `0x4ebb57` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4ebb57` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4ebb57` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ebb57` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ebb57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ebb57` | **CAST** | `(unique, 0x100003d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x4ebb60` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x10c, 4)` | Integer addition |
| 333 | `0x4ebb60` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4ebb60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d5, 4), (ram, 0xb7cb7...` | Store value to memory address |
| 335 | `0x4ebb60` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4ebb60` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4ebb60` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4ebb60` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4ebb60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ebb60` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4ebb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e5, 4), (const, 0x2, 1)` | Store value to memory address |
| 342 | `0x4ebb68` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4ebb68` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4ebb68` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ebb68` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ebb68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ebb68` | **PTRADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4ebb68` | **PTRADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4ebb68` | **PTRADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4ebb68` | **PTRADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4ebb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e9, 4), (const, 0x0, 1)` | Store value to memory address |
| 352 | `0x4ebb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ed, 4), (const, 0x0, 1)` | Store value to memory address |
| 353 | `0x4ebb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f1, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 354 | `0x4ebb70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x4ebb70` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 356 | `0x4ebb70` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 357 | `0x4ebb70` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 358 | `0x4ebb70` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 359 | `0x4ebb70` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x4ebb73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x4ebb76` | **CBRANCH** | `` | `(ram, 0x4ebf09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x4ebb7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x4ebb7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d9, 4)` | Load value from memory address |
| 364 | `0x4ebb7c` | **CAST** | `(unique, 0x100003d9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4ebb82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x4ebb82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003dd, 4)` | Load value from memory address |
| 367 | `0x4ebb82` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x4ebb88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x4ebb8a` | **CBRANCH** | `` | `(ram, 0x4ebba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4ebb8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0x4ebb8c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e1, 4)` | Load value from memory address |
| 372 | `0x4ebb8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 373 | `0x4ebb8c` | **CAST** | `(unique, 0x100003e1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4ebb92` | **CBRANCH** | `` | `(ram, 0x4ebf09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x4ebb98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x4ebb9b` | **CBRANCH** | `` | `(ram, 0x4ebf09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x4ebba5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e9570, 8), (const, 0xc, 4)` | Direct function call |
| 378 | `0x4ebba5` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4ebba5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4ebba5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ebba5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4ebba5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4ebbaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4ebbaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e5, 4), (register, 0x...` | Store value to memory address |
| 385 | `0x4ebbaa` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4ebbaa` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4ebbaa` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4ebbaa` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4ebbaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4ebbaa` | **CAST** | `(unique, 0x100003e5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x4ebbb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4ebbb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 393 | `0x4ebbb5` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4ebbb5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4ebbb5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4ebbb5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4ebbb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x4ebbbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 399 | `0x4ebbbc` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4ebbbc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ebbbc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4ebbbc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4ebbbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x4ebbc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4ebbc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e9, 4), (register, 0x...` | Store value to memory address |
| 406 | `0x4ebbc1` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4ebbc1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4ebbc1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4ebbc1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4ebbc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4ebbc1` | **CAST** | `(unique, 0x100003e9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4ebbc7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4ebbc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 414 | `0x4ebbc7` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4ebbc7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4ebbc7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4ebbc7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4ebbc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x4ebbce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4ebbce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x4ebbd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4ebbd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 423 | `0x4ebbd4` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ebbd4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ebbd4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ebbd4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4ebbd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x4ebbdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f5, 4), (const, 0x0, 1)` | Store value to memory address |
| 429 | `0x4ebbdb` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4ebbdb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4ebbdb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4ebbdb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4ebbdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4ebbdb` | **PTRADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4ebbdb` | **PTRADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x4ebbdb` | **PTRADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x4ebbdb` | **PTRADD** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4ebbdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f9, 4), (const, 0x0, 1)` | Store value to memory address |
| 439 | `0x4ebbdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4), (const, 0x0, 1)` | Store value to memory address |
| 440 | `0x4ebbdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000301, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 441 | `0x4ebbe3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 442 | `0x4ebbe3` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 443 | `0x4ebbe3` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 444 | `0x4ebbe3` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 445 | `0x4ebbe3` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 446 | `0x4ebbe3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x4ebbe6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4ebbe6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x4ebbe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 450 | `0x4ebbed` | **CBRANCH** | `` | `(ram, 0x4ebcad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4ebbf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4ebbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000395, 4)` | Load value from memory address |
| 453 | `0x4ebbf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| 454 | `0x4ebbf3` | **CAST** | `(unique, 0x10000395, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4ebbfa` | **CBRANCH** | `` | `(ram, 0x4ebcad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4ebc05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f80, 8)` | Direct function call |
| 457 | `0x4ebc05` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4ebc05` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4ebc05` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4ebc05` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4ebc05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x4ebc0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x4ebc0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000399, 4)` | Load value from memory address |
| 464 | `0x4ebc0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 465 | `0x4ebc0a` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x4ebc10` | **CBRANCH** | `` | `(ram, 0x4ebc60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x4ebc12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x4ebc12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039d, 4)` | Load value from memory address |
| 469 | `0x4ebc12` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x4ebc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x4ebc1b` | **CBRANCH** | `` | `(ram, 0x4ebc60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x4ebc1d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x4ebc1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x4ebc23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4ebc23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a9, 4), (unique, 0x17...` | Store value to memory address |
| 476 | `0x4ebc23` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4ebc23` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4ebc23` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4ebc23` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4ebc23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4ebc23` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x4ebc29` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x4ebc29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x4ebc2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x4ebc2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 486 | `0x4ebc2f` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4ebc2f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4ebc2f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4ebc2f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4ebc2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x4ebc3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x4ebc3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 493 | `0x4ebc3a` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4ebc3a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4ebc3a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4ebc3a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4ebc3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x4ebc40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 499 | `0x4ebc40` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4ebc40` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4ebc40` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4ebc40` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4ebc40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x4ebc45` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x4ebc45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ad, 4), (register, 0x...` | Store value to memory address |
| 506 | `0x4ebc45` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4ebc45` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4ebc45` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4ebc45` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4ebc45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4ebc45` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4ebc4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x4ebc4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 514 | `0x4ebc4b` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4ebc4b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4ebc4b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4ebc4b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4ebc4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x4ebc52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x4ebc52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 521 | `0x4ebc58` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x4ebc58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 523 | `0x4ebc58` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4ebc58` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4ebc58` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4ebc58` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4ebc58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x4ebc5e` | **BRANCH** | `` | `(ram, 0x4ebca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 529 | `0x4ebc65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 530 | `0x4ebc65` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4ebc65` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4ebc65` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4ebc65` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4ebc65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x4ebc6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4ebc6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4), (register, 0x...` | Store value to memory address |
| 537 | `0x4ebc6a` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ebc6a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ebc6a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ebc6a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ebc6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ebc6a` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x4ebc70` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x4ebc70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 545 | `0x4ebc70` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ebc70` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ebc70` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4ebc70` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4ebc70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x4ebc77` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x4ebc77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x4ebc82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4ebc82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 554 | `0x4ebc82` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4ebc82` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4ebc82` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4ebc82` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4ebc82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x4ebc88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 560 | `0x4ebc88` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4ebc88` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4ebc88` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4ebc88` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4ebc88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x4ebc8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x4ebc8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a5, 4), (register, 0x...` | Store value to memory address |
| 567 | `0x4ebc8d` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4ebc8d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4ebc8d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4ebc8d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4ebc8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4ebc8d` | **CAST** | `(unique, 0x100003a5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x4ebc93` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4ebc93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 575 | `0x4ebc93` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4ebc93` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4ebc93` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4ebc93` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ebc93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x4ebc9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x4ebc9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 582 | `0x4ebca0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x4ebca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 584 | `0x4ebca0` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ebca0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4ebca0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4ebca0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4ebca0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x4ebca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000305, 4), (const, 0x0, 1)` | Store value to memory address |
| 590 | `0x4ebca6` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4ebca6` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4ebca6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4ebca6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4ebca6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4ebca6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4ebca6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4ebca6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x4ebca6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4ebca6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x4ebca6` | **PTRADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x4ebca6` | **PTRADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 602 | `0x4ebca6` | **PTRADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x4ebca6` | **PTRADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x4ebca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000309, 4), (const, 0x0, 1)` | Store value to memory address |
| 605 | `0x4ebca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030d, 4), (const, 0x0, 1)` | Store value to memory address |
| 606 | `0x4ebca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000311, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 607 | `0x4ebcad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x4ebcad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b1, 4)` | Load value from memory address |
| 609 | `0x4ebcad` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x4ebcad` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x4ebcad` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x4ebcad` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x4ebcad` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x4ebcad` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x4ebcb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 616 | `0x4ebcb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b5, 4)` | Load value from memory address |
| 617 | `0x4ebcb3` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x4ebcb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x4ebcbb` | **CBRANCH** | `` | `(ram, 0x4ebd52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x4ebcc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 621 | `0x4ebcc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 622 | `0x4ebcc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x4ebcc9` | **CBRANCH** | `` | `(ram, 0x4ebd1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x4ebccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 625 | `0x4ebccd` | **CBRANCH** | `` | `(ram, 0x4ebd1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x4ebccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x4ebcd1` | **CBRANCH** | `` | `(ram, 0x4ebd1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x4ebcd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x4ebcd5` | **CBRANCH** | `` | `(ram, 0x4ebd1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x4ebcd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x4ebcd9` | **CBRANCH** | `` | `(ram, 0x4ebcee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x4ebcdd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4ebcdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x4ebce7` | **CALL** | `` | `(ram, 0x4e9720, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 635 | `0x4ebce7` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4ebce7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4ebce7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4ebce7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4ebce7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x4ebcec` | **BRANCH** | `` | `(ram, 0x4ebd35, 1)` | Unconditional jump to target address |
| | | | | | |
| 641 | `0x4ebcee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 642 | `0x4ebcf0` | **CBRANCH** | `` | `(ram, 0x4ebd05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x4ebcf4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 644 | `0x4ebcf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x4ebcfe` | **CALL** | `` | `(ram, 0x4e9760, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 646 | `0x4ebcfe` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ebcfe` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ebcfe` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ebcfe` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ebcfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x4ebd03` | **BRANCH** | `` | `(ram, 0x4ebd35, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x4ebd05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 653 | `0x4ebd07` | **CBRANCH** | `` | `(ram, 0x4ebd35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x4ebd0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 655 | `0x4ebd0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x4ebd15` | **CALL** | `` | `(ram, 0x4e97b0, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 657 | `0x4ebd15` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4ebd15` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4ebd15` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4ebd15` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4ebd15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x4ebd1a` | **BRANCH** | `` | `(ram, 0x4ebd35, 1)` | Unconditional jump to target address |
| | | | | | |
| 663 | `0x4ebd1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 664 | `0x4ebd1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 665 | `0x4ebd26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4ebd26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 667 | `0x4ebd30` | **CALL** | `` | `(ram, 0x4e96c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 668 | `0x4ebd30` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4ebd30` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4ebd30` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4ebd30` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4ebd30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x4ebd35` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 674 | `0x4ebd35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 675 | `0x4ebd35` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4ebd35` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4ebd35` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4ebd35` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4ebd35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 680 | `0x4ebd3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x4ebd3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 682 | `0x4ebd41` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 683 | `0x4ebd41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 684 | `0x4ebd41` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4ebd41` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4ebd41` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4ebd41` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4ebd41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x4ebd47` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xfc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 690 | `0x4ebd47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 691 | `0x4ebd47` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4ebd47` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4ebd47` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4ebd47` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4ebd47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x4ebd4d` | **BRANCH** | `` | `(ram, 0x4ebdec, 1)` | Unconditional jump to target address |
| | | | | | |
| 697 | `0x4ebd52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 698 | `0x4ebd52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b9, 4)` | Load value from memory address |
| 699 | `0x4ebd52` | **CAST** | `(unique, 0x100003b9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x4ebd58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x4ebd5a` | **CBRANCH** | `` | `(ram, 0x4ebdec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x4ebd60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 703 | `0x4ebd60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 704 | `0x4ebd66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x4ebd68` | **CBRANCH** | `` | `(ram, 0x4ebdbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x4ebd6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 707 | `0x4ebd6c` | **CBRANCH** | `` | `(ram, 0x4ebdbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x4ebd6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 709 | `0x4ebd70` | **CBRANCH** | `` | `(ram, 0x4ebdbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x4ebd72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 711 | `0x4ebd74` | **CBRANCH** | `` | `(ram, 0x4ebdbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x4ebd76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 713 | `0x4ebd78` | **CBRANCH** | `` | `(ram, 0x4ebd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x4ebd7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 715 | `0x4ebd7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 716 | `0x4ebd86` | **CALL** | `` | `(ram, 0x4e9720, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 717 | `0x4ebd86` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4ebd86` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4ebd86` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4ebd86` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4ebd86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 722 | `0x4ebd8b` | **BRANCH** | `` | `(ram, 0x4ebdd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 723 | `0x4ebd8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x4ebd8f` | **CBRANCH** | `` | `(ram, 0x4ebda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x4ebd94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 726 | `0x4ebd94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 727 | `0x4ebd9d` | **CALL** | `` | `(ram, 0x4e9760, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 728 | `0x4ebd9d` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4ebd9d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4ebd9d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4ebd9d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4ebd9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x4ebda2` | **BRANCH** | `` | `(ram, 0x4ebdd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 734 | `0x4ebda4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x4ebda6` | **CBRANCH** | `` | `(ram, 0x4ebdd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x4ebdaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 737 | `0x4ebdaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 738 | `0x4ebdb4` | **CALL** | `` | `(ram, 0x4e97b0, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 739 | `0x4ebdb4` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4ebdb4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4ebdb4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4ebdb4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)