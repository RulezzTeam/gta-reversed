_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00570aab`

> **Function:** `FUN_00570aab` | **Entry:** `0x570aab` | **Total ops:** 2450

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050bab0` | `0x50bab0` | — | [method.md](../FUN_0050bab0_0x50bab0/method.md) | No |
| `FUN_0052b730` | `0x52b730` | — | [method.md](../FUN_0052b730_0x52b730/method.md) | No |
| `FUN_00561aa0` | `0x561aa0` | — | [method.md](../FUN_00561aa0_0x561aa0/method.md) | No |
| `FUN_00555960` | `0x555960` | — | [method.md](../FUN_00555960_0x555960/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_006c22a0` | `0x6c22a0` | — | [method.md](../FUN_006c22a0_0x6c22a0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0056e160` | `0x56e160` | — | [method.md](../FUN_0056e160_0x56e160/method.md) | No |
| `FUN_0040a447` | `0x40a447` | — | [method.md](../FUN_0040a447_0x40a447/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_0072dd50` | `0x72dd50` | — | [method.md](../FUN_0072dd50_0x72dd50/method.md) | No |
| `FUN_0072dd60` | `0x72dd60` | — | [method.md](../FUN_0072dd60_0x72dd60/method.md) | No |
| `FUN_0056ec80` | `0x56ec80` | — | [method.md](../FUN_0056ec80_0x56ec80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| float10 | float10 | — |
| short | short | — |
| int * | int | — |
| uint | uint | — |
| char | char | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570aab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x570aad` | **CBRANCH** | `` | `(ram, 0x570c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x570ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x570ab3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x570ac5` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x570ac7` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x570ac9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x570acf` | **CBRANCH** | `` | `(ram, 0x570b0e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x570ad1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3e7, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x570ad7` | **CBRANCH** | `` | `(ram, 0x570b0e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x570ad9` | **LOAD** | `(unique, 0x1000081a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x570ad9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x570ad9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000081a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x570adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x570ae1` | **CBRANCH** | `` | `(ram, 0x570b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x570ae3` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x1000083a, 4), (const, 0xdf, 4)` | Integer addition |
| 16 | `0x570ae3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x570ae3` | **CAST** | `(unique, 0x1000083a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 18 | `0x570ae3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x570ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x570aeb` | **CBRANCH** | `` | `(ram, 0x570b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x570af7` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 22 | `0x570af7` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x570af7` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x570af7` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x570af7` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x570af7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x570af7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x570af7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x570af7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x570af7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x570af7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x570af7` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x570af7` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x570af7` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x570af7` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x570af7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x570af7` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x570af7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x570af7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x570af7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x570af7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x570af7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x570b07` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 44 | `0x570b07` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x570b07` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x570b07` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x570b07` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x570b07` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x570b07` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x570b07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x570b07` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x570b07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x570b07` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x570b07` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x570b07` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x570b07` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x570b07` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x570b07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x570b07` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x570b07` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x570b07` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x570b07` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x570b07` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x570b07` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x570b0c` | **BRANCH** | `` | `(ram, 0x570b10, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x570b10` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x570b10` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x570b10` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x570b10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x570b10` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x570b16` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7d0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 88 | `0x570b16` | **CBRANCH** | `` | `(ram, 0x570c0b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x570b1c` | **LOAD** | `(unique, 0x1000081e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x570b1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x570b1c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000081e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 92 | `0x570b22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x570b24` | **CBRANCH** | `` | `(ram, 0x570b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x570b26` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x10000842, 4), (const, 0xdf, 4)` | Integer addition |
| 95 | `0x570b26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x570b26` | **CAST** | `(unique, 0x10000842, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x570b26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x570b2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x570b2e` | **CBRANCH** | `` | `(ram, 0x570b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x570b35` | **CALL** | `` | `(ram, 0x50bab0, 8)` | Direct function call |
| 101 | `0x570b35` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x570b35` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x570b35` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x570b35` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x570b35` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x570b35` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x570b35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x570b35` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x570b35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x570b35` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x570b35` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x570b35` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x570b35` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x570b35` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x570b35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x570b35` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x570b35` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x570b35` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x570b35` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x570b35` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x570b35` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x570b42` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 123 | `0x570b42` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x570b42` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x570b42` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x570b42` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x570b42` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x570b42` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x570b42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x570b42` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x570b42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x570b42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x570b42` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x570b42` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x570b42` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x570b42` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x570b42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x570b42` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x570b42` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x570b42` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x570b42` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x570b42` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x570b42` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x570b53` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x1, 4)` | Direct function call |
| 145 | `0x570b53` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x570b53` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x570b53` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x570b53` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x570b53` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x570b53` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x570b53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x570b53` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x570b53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x570b53` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x570b53` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x570b53` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x570b53` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x570b53` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x570b53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x570b53` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x570b53` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x570b53` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x570b53` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x570b53` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x570b53` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x570b5d` | **CALL** | `` | `(ram, 0x52b730, 8)` | Direct function call |
| 167 | `0x570b5d` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x570b5d` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x570b5d` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x570b5d` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x570b5d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x570b5d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x570b5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x570b5d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x570b5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x570b5d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x570b5d` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x570b5d` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x570b5d` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x570b5d` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x570b5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x570b5d` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x570b5d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x570b5d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x570b5d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x570b5d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x570b5d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x570b62` | **CALL** | `` | `(ram, 0x561aa0, 8)` | Direct function call |
| 189 | `0x570b62` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x570b62` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x570b62` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x570b62` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x570b62` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x570b62` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x570b62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x570b62` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x570b62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x570b62` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x570b62` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x570b62` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x570b62` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x570b62` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x570b62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x570b62` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x570b62` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x570b62` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x570b62` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x570b62` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x570b62` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x570b69` | **CALL** | `` | `(ram, 0x555960, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 211 | `0x570b69` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x570b69` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x570b69` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x570b69` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x570b69` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x570b69` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x570b69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x570b69` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x570b69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x570b69` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x570b69` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x570b69` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x570b69` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x570b69` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x570b69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x570b69` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x570b69` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x570b69` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x570b69` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x570b69` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x570b69` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x570b6f` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 233 | `0x570b6f` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x570b6f` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x570b6f` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x570b6f` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x570b6f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x570b6f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x570b6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x570b6f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x570b6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x570b6f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x570b6f` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x570b6f` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x570b6f` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x570b6f` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x570b6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x570b6f` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x570b6f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x570b6f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x570b6f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x570b6f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x570b6f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x570b77` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 255 | `0x570b77` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x570b77` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x570b77` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x570b77` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x570b77` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x570b77` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x570b77` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x570b77` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x570b77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x570b77` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x570b77` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x570b77` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x570b77` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x570b77` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x570b77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x570b77` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x570b77` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x570b77` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x570b77` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x570b77` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x570b77` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x570b7c` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x1000084a, 4), (const, 0xdd, 4)` | Integer addition |
| 277 | `0x570b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x570b7c` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x570b7c` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x570b7c` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x570b7c` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x570b7c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x570b7c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x570b7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x570b7c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x570b7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x570b7c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x570b7c` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x570b7c` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x570b7c` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x570b7c` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x570b7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x570b7c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x570b7c` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x570b7c` | **CAST** | `(unique, 0x1000084a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 315 | `0x570b7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x570b83` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 317 | `0x570b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x570b90` | **PTRSUB** | `(unique, 0x10000662, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x570b90` | **INT_MULT** | `(unique, 0x10000676, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 320 | `0x570b90` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4), (unique, 0x10000676, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x570b96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x570b98` | **CBRANCH** | `` | `(ram, 0x570ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x570b9a` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 324 | `0x570b9a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x570b9a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Bitwise OR |
| 326 | `0x570b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 327 | `0x570b9a` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x570b9a` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x570b9a` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x570b9a` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x570b9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x570b9a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x570b9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x570b9a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x570b9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x570b9a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x570b9a` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x570b9a` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x570b9a` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x570b9a` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x570b9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x570b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x570ba1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x570ba1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x570bb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x570bb8` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x570bb8` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x570bb8` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x570bb8` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x570bb8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x570bb8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x570bb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x570bb8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x570bb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x570bb8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x570bb8` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x570bb8` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x570bb8` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x570bb8` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x570bb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x570bb8` | **PTRSUB** | `(unique, 0x10000666, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x570bb8` | **INT_MULT** | `(unique, 0x1000067e, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 377 | `0x570bb8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4), (unique, 0x1000067e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x570bbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x570bbe` | **PTRSUB** | `(unique, 0x100005d2, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x570bbe` | **INT_MULT** | `(unique, 0x10000686, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 381 | `0x570bbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d2, 4), (unique, 0x10000686, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x570bc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x570bcb` | **CBRANCH** | `` | `(ram, 0x570c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x570bcd` | **INT_ADD** | `(unique, 0x10000856, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 385 | `0x570bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x570bcd` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 387 | `0x570bcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 388 | `0x570bcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x570bd3` | **CBRANCH** | `` | `(ram, 0x570c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x570bd5` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 391 | `0x570bd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x570bd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x570bd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x570bdb` | **CBRANCH** | `` | `(ram, 0x570c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x570be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x570be3` | **PTRSUB** | `(unique, 0x100005d6, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x570be3` | **INT_MULT** | `(unique, 0x1000068e, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 398 | `0x570be3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4), (unique, 0x1000068e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x570be9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x570beb` | **CBRANCH** | `` | `(ram, 0x570c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x570bed` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 402 | `0x570bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x570bed` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 404 | `0x570bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x570bed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x570bf3` | **CBRANCH** | `` | `(ram, 0x570c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x570bf5` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 408 | `0x570bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x570bf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x570bfb` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 411 | `0x570bfb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x570bfb` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7, 1)` | Bitwise AND |
| 413 | `0x570bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 414 | `0x570bfb` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x570bfb` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x570bfb` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x570bfb` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x570bfb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x570bfb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x570bfb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x570bfb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x570bfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x570bfb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x570bfb` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x570bfb` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x570bfb` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x570bfb` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x570bfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x570bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x570bff` | **BRANCH** | `` | `(ram, 0x570c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x570c03` | **INT_AND** | `(unique, 0xa100, 1)` | `(ram, 0x36, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 432 | `0x570c07` | **BRANCH** | `` | `(ram, 0x570c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 433 | `0x570c10` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 434 | `0x570c10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x570c10` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x570c10` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x570c10` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x570c10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x570c10` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x570c17` | **CBRANCH** | `` | `(ram, 0x570f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x570c1d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 458 | `0x570c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x570c2c` | **PTRSUB** | `(unique, 0x100005da, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x570c2c` | **INT_MULT** | `(unique, 0x10000696, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 461 | `0x570c2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4), (unique, 0x10000696, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x570c32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x570c34` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x570c3a` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 465 | `0x570c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x570c3a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 467 | `0x570c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x570c3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x570c40` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x570c46` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 471 | `0x570c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x570c46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 473 | `0x570c46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x570c4c` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x570c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 476 | `0x570c54` | **INT_ADD** | `(unique, 0x10000872, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 477 | `0x570c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 478 | `0x570c54` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 479 | `0x570c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x570c54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x570c5a` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x570c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x570c68` | **PTRSUB** | `(unique, 0x100005de, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x570c68` | **INT_MULT** | `(unique, 0x1000069e, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 485 | `0x570c68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4), (unique, 0x1000069e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x570c6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x570c70` | **CBRANCH** | `` | `(ram, 0x570c82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x570c72` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 489 | `0x570c72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x570c72` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 491 | `0x570c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x570c72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x570c78` | **CBRANCH** | `` | `(ram, 0x570c82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x570c7a` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 495 | `0x570c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x570c7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x570c80` | **BRANCH** | `` | `(ram, 0x570c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x570c82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x570c84` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x570c84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x570c84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x570c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x570c87` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 504 | `0x570c87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x570c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x570c8a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 507 | `0x570c95` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x570cc2` | **CALL** | `(unique, 0x10000886, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 509 | `0x570cc2` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x570cc2` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x570cc2` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x570cc2` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x570cc2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x570cc2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x570cc2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x570cc2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x570cc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x570cc2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x570cc2` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x570cc2` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x570cc2` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x570cc2` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x570cc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x570cc2` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x570cc2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x570cc2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x570cc2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x570cc2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x570cc2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x570cc2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000886, 10)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x570cc7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 532 | `0x570cc7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 533 | `0x570cd2` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x570ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x570ce0` | **PTRSUB** | `(unique, 0x100005e6, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x570ce0` | **INT_MULT** | `(unique, 0x100006ae, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 537 | `0x570ce0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100006ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x570ce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x570ce8` | **CBRANCH** | `` | `(ram, 0x570cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x570cea` | **INT_ADD** | `(unique, 0x10000890, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 541 | `0x570cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x570cea` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 543 | `0x570cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 544 | `0x570cea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x570cf0` | **CBRANCH** | `` | `(ram, 0x570cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x570cf2` | **INT_ADD** | `(unique, 0x10000894, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 547 | `0x570cf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x570cf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000894, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x570cf8` | **BRANCH** | `` | `(ram, 0x570cfc, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x570cfa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x570cfc` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 552 | `0x570cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 553 | `0x570cfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 554 | `0x570cfc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x570cfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x570d02` | **CBRANCH** | `` | `(ram, 0x570d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x570d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x570d0c` | **PTRSUB** | `(unique, 0x100005ea, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 559 | `0x570d0c` | **INT_MULT** | `(unique, 0x100006b6, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 560 | `0x570d0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ea, 4), (unique, 0x100006b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x570d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x570d14` | **CBRANCH** | `` | `(ram, 0x570d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x570d16` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 564 | `0x570d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x570d16` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 566 | `0x570d16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x570d16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x570d1c` | **CBRANCH** | `` | `(ram, 0x570d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x570d1e` | **INT_ADD** | `(unique, 0x100008a0, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 570 | `0x570d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x570d1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x570d24` | **BRANCH** | `` | `(ram, 0x570d28, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x570d26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x570d28` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 575 | `0x570d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x570d28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 577 | `0x570d28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x570d28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x570d2f` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x570d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 581 | `0x570d39` | **PTRSUB** | `(unique, 0x100005ee, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x570d39` | **INT_MULT** | `(unique, 0x100006be, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 583 | `0x570d39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4), (unique, 0x100006be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x570d3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 585 | `0x570d41` | **CBRANCH** | `` | `(ram, 0x570d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x570d43` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 587 | `0x570d43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x570d43` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 589 | `0x570d43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 590 | `0x570d43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x570d49` | **CBRANCH** | `` | `(ram, 0x570d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x570d4b` | **INT_ADD** | `(unique, 0x100008ac, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 593 | `0x570d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x570d4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x570d51` | **BRANCH** | `` | `(ram, 0x570d55, 1)` | Unconditional jump to target address |
| | | | | | |
| 596 | `0x570d53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x570d55` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 598 | `0x570d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x570d55` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 600 | `0x570d55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x570d55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x570d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x570d58` | **CBRANCH** | `` | `(ram, 0x570da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x570d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 605 | `0x570d60` | **PTRSUB** | `(unique, 0x100005f2, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x570d60` | **INT_MULT** | `(unique, 0x100006c6, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 607 | `0x570d60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4), (unique, 0x100006c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 608 | `0x570d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 609 | `0x570d68` | **CBRANCH** | `` | `(ram, 0x570d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x570d6a` | **INT_ADD** | `(unique, 0x100008b4, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 611 | `0x570d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 612 | `0x570d6a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 613 | `0x570d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 614 | `0x570d6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x570d70` | **CBRANCH** | `` | `(ram, 0x570d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x570d72` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 617 | `0x570d72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x570d72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x570d78` | **BRANCH** | `` | `(ram, 0x570d7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 620 | `0x570d7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x570d7c` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 622 | `0x570d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x570d7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x570d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x570d7f` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 626 | `0x570d7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x570d7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x570d82` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 629 | `0x570d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 630 | `0x570d8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x570d93` | **CBRANCH** | `` | `(ram, 0x570da0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x570d95` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 633 | `0x570d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 634 | `0x570d98` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x570d98` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x570d98` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x570d98` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x570d98` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x570d98` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x570d98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x570d98` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x570d98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x570d98` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x570d98` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x570d98` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x570d98` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x570d98` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x570d98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x570d98` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x570d9e` | **BRANCH** | `` | `(ram, 0x570daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x570da0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 652 | `0x570da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 653 | `0x570da1` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x570da1` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x570da1` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x570da1` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x570da1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x570da1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x570da1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x570da1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x570da1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x570da1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x570da1` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x570da1` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x570da1` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x570da1` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x570da1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x570da1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x570da7` | **BRANCH** | `` | `(ram, 0x570daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x570da9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 671 | `0x570da9` | **INDIRECT** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x570da9` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x570da9` | **INDIRECT** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x570da9` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x570da9` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x570da9` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x570da9` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x570da9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x570da9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x570da9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x570da9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x570da9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x570da9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x570da9` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x570da9` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x570da9` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x570da9` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x570da9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x570da9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x570da9` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x570da9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x570daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 709 | `0x570daf` | **MULTIEQUAL** | `(ram, 0x36, 1)` | `(ram, 0x36, 1), (ram, 0x36, 1), (ram, 0x36, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xd4, 4)` | `(ram, 0xd4, 4), (ram, 0xd4, 4), (ram, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x570daf` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x570daf` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x570daf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x570daf` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x570daf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 731 | `0x570db6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x6, 4), (unique, 0x100008c4, 4)` | Unsigned integer less-than (<) |
| 732 | `0x570db6` | **CBRANCH** | `` | `(ram, 0x570f19, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 733 | `0x570db6` | **CAST** | `(unique, 0x100008c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x570dbc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 735 | `0x570dcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 736 | `0x570dcb` | **PTRSUB** | `(unique, 0x100005f6, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x570dcb` | **INT_MULT** | `(unique, 0x100006e2, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 738 | `0x570dcb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f6, 4), (unique, 0x100006e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x570dd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x570dd3` | **CBRANCH** | `` | `(ram, 0x570de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x570dd5` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 742 | `0x570dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 743 | `0x570dd5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 744 | `0x570dd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 745 | `0x570dd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x570ddb` | **CBRANCH** | `` | `(ram, 0x570de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x570ddd` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 748 | `0x570ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 749 | `0x570ddd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x570de3` | **BRANCH** | `` | `(ram, 0x570de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 751 | `0x570de5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x570de7` | **INT_ADD** | `(unique, 0x100008d0, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 753 | `0x570de7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 754 | `0x570de7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 755 | `0x570de7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 756 | `0x570de7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x570de7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x570dee` | **CBRANCH** | `` | `(ram, 0x570f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x570dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 760 | `0x570dfc` | **PTRSUB** | `(unique, 0x100005fa, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x570dfc` | **INT_MULT** | `(unique, 0x100006ea, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 762 | `0x570dfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100006ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x570e02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 764 | `0x570e04` | **CBRANCH** | `` | `(ram, 0x570e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x570e06` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 766 | `0x570e06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 767 | `0x570e06` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 768 | `0x570e06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 769 | `0x570e06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x570e0c` | **CBRANCH** | `` | `(ram, 0x570e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x570e0e` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 772 | `0x570e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 773 | `0x570e0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x570e14` | **BRANCH** | `` | `(ram, 0x570e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 775 | `0x570e16` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x570e18` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 777 | `0x570e18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 778 | `0x570e18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x570e18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)