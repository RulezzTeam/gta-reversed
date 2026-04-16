_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052a012`

> **Function:** `FUN_0052a012` | **Entry:** `0x52a012` | **Total ops:** 4840

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0050bd40` | `0x50bd40` | — | [method.md](../FUN_0050bd40_0x50bd40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00526c80` | `0x526c80` | — | [method.md](../FUN_00526c80_0x526c80/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_00526ae0` | `0x526ae0` | — | [method.md](../FUN_00526ae0_0x526ae0/method.md) | No |
| `FUN_00526e20` | `0x526e20` | — | [method.md](../FUN_00526e20_0x526e20/method.md) | No |
| `FUN_00526950` | `0x526950` | — | [method.md](../FUN_00526950_0x526950/method.md) | No |
| `FUN_005267c0` | `0x5267c0` | — | [method.md](../FUN_005267c0_0x5267c0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_005e88e0` | `0x5e88e0` | — | [method.md](../FUN_005e88e0_0x5e88e0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00515200` | `0x515200` | — | [method.md](../FUN_00515200_0x515200/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00403cba` | `0x403cba` | — | [method.md](../FUN_00403cba_0x403cba/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| bool | bool | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| short | short | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52a012` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x52a012` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x52a012` | **SUBPIECE** | `(stack, 0x11, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x52a014` | **CBRANCH** | `` | `(ram, 0x52a0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x52a020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x52a022` | **CBRANCH** | `` | `(ram, 0x52a0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x52a028` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 7 | `0x52a028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x52a028` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x52a033` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 10 | `0x52a033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x52a035` | **CBRANCH** | `` | `(ram, 0x52a0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x52a03b` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(ram, 0xb7cf28, 4), (const, 0x46c, 4)` | Integer addition |
| 13 | `0x52a03b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x52a03b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 15 | `0x52a03b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x52a03b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x52a041` | **CBRANCH** | `` | `(ram, 0x52a0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x52a047` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 19 | `0x52a047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x52a047` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x52a04d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x52a04f` | **CBRANCH** | `` | `(ram, 0x52a0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x52a055` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(ram, 0xb7cf28, 4), (const, 0x58c, 4)` | Integer addition |
| 24 | `0x52a055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x52a055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x52a05b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x52a05d` | **CBRANCH** | `` | `(ram, 0x52a0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x52a063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x52a065` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 30 | `0x52a065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x52a065` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x52a065` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52a065` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x52a065` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x52a065` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x52a065` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52a065` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52a065` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x52a065` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x52a065` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x52a065` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52a065` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52a065` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x52a06b` | **CBRANCH** | `` | `(ram, 0x52a0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x52a06d` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 46 | `0x52a06d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x52a06d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x52a070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x52a072` | **CBRANCH** | `` | `(ram, 0x52a0e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x52a074` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x52a074` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x52a074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x52a078` | **BRANCH** | `` | `(ram, 0x52a0f1, 1)` | Unconditional jump to target address |
| 54 | `0x52a078` | **COPY** | `(unique, 0x100008d0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x52a0e1` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(register, 0x18, 4), (const, 0x4a, 4)` | Integer addition |
| 56 | `0x52a0e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x52a0e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x52a0e5` | **BRANCH** | `` | `(ram, 0x52a0f1, 1)` | Unconditional jump to target address |
| 59 | `0x52a0e5` | **COPY** | `(unique, 0x100008d2, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x52a0e7` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(register, 0x18, 4), (const, 0x46, 4)` | Integer addition |
| 61 | `0x52a0e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x52a0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x52a0eb` | **BRANCH** | `` | `(ram, 0x52a0f1, 1)` | Unconditional jump to target address |
| 64 | `0x52a0eb` | **COPY** | `(unique, 0x100008d4, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x52a0ed` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 66 | `0x52a0ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x52a0ed` | **COPY** | `(unique, 0x100008d6, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 68 | `0x52a0ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x52a0f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x52a0f8` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (unique, 0x100008...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x52a0f8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x52a105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x52a105` | **PTRSUB** | `(unique, 0x100007d0, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x52a105` | **INT_MULT** | `(unique, 0x100007d8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 87 | `0x52a105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007d0, 4), (unique, 0x100007d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x52a10b` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 89 | `0x52a10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x52a10b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x52a111` | **COPY** | `(unique, 0x1000073a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x52a113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x52a116` | **COPY** | `(unique, 0x100007cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x52a11a` | **CBRANCH** | `` | `(ram, 0x52a125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x52a11c` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x52a123` | **BRANCH** | `` | `(ram, 0x52a13b, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x52a12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7013c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x52a12d` | **CBRANCH** | `` | `(ram, 0x52a13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x52a12f` | **COPY** | `(unique, 0x100007ce, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x52a134` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x52a13b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70138, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 102 | `0x52a13b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x52a13b` | **MULTIEQUAL** | `(unique, 0x100007cd, 1)` | `(unique, 0x100007cf, 1), (unique, 0x100007cf, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x52a142` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x52a144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x52a147` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x52a149` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 108 | `0x52a149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x52a149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x52a14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x52a151` | **CBRANCH** | `` | `(ram, 0x52a164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x52a153` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 113 | `0x52a153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x52a153` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x52a159` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 116 | `0x52a159` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x52a159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x52a15c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 119 | `0x52a15f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x52a162` | **CBRANCH** | `` | `(ram, 0x52a16a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x52a164` | **COPY** | `(unique, 0x10000739, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x52a166` | **BRANCH** | `` | `(ram, 0x52a16a, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x52a168` | **COPY** | `(unique, 0x10000738, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x52a16a` | **MULTIEQUAL** | `(unique, 0x10000736, 1)` | `(unique, 0x1000073a, 1), (unique, 0x10000739, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x52a172` | **CBRANCH** | `` | `(ram, 0x52a195, 1), (unique, 0x10000736, 1)` | Conditional branch based on boolean condition |
| 126 | `0x52a172` | **COPY** | `(unique, 0x100008d9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x52a174` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 128 | `0x52a174` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x52a174` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x52a174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x52a178` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 132 | `0x52a17e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x52a182` | **COPY** | `(ram, 0xb70134, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x52a18c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 135 | `0x52a18c` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 136 | `0x52a18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 137 | `0x52a18c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x52a18c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x52a18c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(unique, 0x100008d9, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x52a18c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x52a18c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x52a193` | **BRANCH** | `` | `(ram, 0x52a1a1, 1)` | Unconditional jump to target address |
| 151 | `0x52a193` | **COPY** | `(unique, 0x100008bc, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| 152 | `0x52a193` | **COPY** | `(unique, 0x100008cc, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x52a195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x52a198` | **CBRANCH** | `` | `(ram, 0x52a1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x52a19a` | **SUBPIECE** | `(ram, 0xb70134, 2)` | `(ram, 0xb70134, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 156 | `0x52a19a` | **COPY** | `(unique, 0x100008a2, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| 157 | `0x52a19a` | **COPY** | `(unique, 0x100008ce, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x52a1a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x52a1a8` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(unique, 0x100008d9, 4), (unique, 0x100008bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (unique, 0x100008cc, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x52a1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x52a1b5` | **PTRSUB** | `(unique, 0x100007d4, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x52a1b5` | **INT_MULT** | `(unique, 0x100007e0, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 176 | `0x52a1b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007d4, 4), (unique, 0x100007e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x52a1bb` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 178 | `0x52a1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x52a1bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 180 | `0x52a1bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x52a1c2` | **CBRANCH** | `` | `(ram, 0x52a2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x52a1c8` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 183 | `0x52a1c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x52a1c8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x52a1c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x52a1cc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x52a1d2` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 188 | `0x52a1d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x52a1d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x52a1d2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x52a1d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x52a1d6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 204 | `0x52a1d6` | **INT_ADD** | `(unique, 0x10000929, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 205 | `0x52a1d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 206 | `0x52a1d6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x52a1de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x52a1e2` | **CBRANCH** | `` | `(ram, 0x52a2bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x52a1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x52a1ec` | **CBRANCH** | `` | `(ram, 0x52a1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x52a1f1` | **BRANCH** | `` | `(ram, 0x52a2c0, 1)` | Unconditional jump to target address |
| 212 | `0x52a1f1` | **COPY** | `(unique, 0x100007c8, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 213 | `0x52a1f1` | **COPY** | `(unique, 0x100008c6, 2)` | `(unique, 0x100007c8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x52a1f6` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 215 | `0x52a1f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x52a1f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x52a1fc` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 218 | `0x52a1fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x52a1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x52a1ff` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 221 | `0x52a202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x52a205` | **CBRANCH** | `` | `(ram, 0x52a2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x52a20b` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 224 | `0x52a20b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x52a20b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x52a211` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 227 | `0x52a21c` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x52a220` | **BRANCH** | `` | `(ram, 0x52a226, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x52a226` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x20, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x52a226` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(stack, 0x3c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 231 | `0x52a226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 232 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(register, 0x0, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x52a226` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x52a229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x52a22b` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x52a23b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x44c, 4)` | Direct function call |
| 254 | `0x52a23b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x52a23b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x52a23b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x52a23b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x52a23b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x52a23b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x52a23b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x52a23b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x52a23b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x52a240` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x52a242` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x52a244` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 275 | `0x52a244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x52a244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x52a249` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 278 | `0x52a249` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x52a249` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x52a249` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x52a249` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x52a249` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x52a249` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x52a249` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x52a249` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x52a249` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x52a249` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x52a249` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x52a249` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x52a249` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x52a249` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x18f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x52a251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x52a253` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x52a255` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x52a255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x52a255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x52a258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x52a25a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 303 | `0x52a25d` | **CBRANCH** | `` | `(ram, 0x52a262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x52a25f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x52a262` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x52a262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x52a262` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x52a262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x52a265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x52a267` | **CBRANCH** | `` | `(ram, 0x52a26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x52a269` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 312 | `0x52a26c` | **BRANCH** | `` | `(ram, 0x52a271, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x52a26e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 314 | `0x52a271` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x52a273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x52a278` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 317 | `0x52a278` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x52a278` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x52a278` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x52a278` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x52a278` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x52a278` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x52a278` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x52a278` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x52a278` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x52a278` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x52a278` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x52a278` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x52a278` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x52a278` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1945, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x52a282` | **CALL** | `(unique, 0x10000949, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 336 | `0x52a282` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x52a282` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x52a282` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x52a282` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x52a282` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x52a282` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x52a282` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x52a282` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x52a282` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x52a282` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x52a282` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x52a282` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x52a282` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x52a282` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x52a282` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000949, 10)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x52a287` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 356 | `0x52a287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 357 | `0x52a292` | **CBRANCH** | `` | `(ram, 0x52a4e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x52a29c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 377 | `0x52a2a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 378 | `0x52a2a4` | **CBRANCH** | `` | `(ram, 0x52a222, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x52a2aa` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 380 | `0x52a2aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x52a2aa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x52a2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x52a2ae` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 401 | `0x52a2b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 402 | `0x52a2b4` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 403 | `0x52a2b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 404 | `0x52a2b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x52a2b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x19a4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x52a2b4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x52a2bc` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 418 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x52a2bc` | **COPY** | `(unique, 0x100008c8, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x52a2c7` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 437 | `0x52a2c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x52a2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 439 | `0x52a2c7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (unique, 0x100007c8, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (unique, 0x100008c6, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x52a2c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x52a2cb` | **CBRANCH** | `` | `(ram, 0x52a4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x52a2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 461 | `0x52a2d5` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x52a2d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x52a2db` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x52a2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x52a2e1` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x52a2e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x52a2e7` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x52a2e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x52a2ed` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x52a2ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x52a2f3` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x52a2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x52a2f9` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x52a2fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 475 | `0x52a2ff` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x52a301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x52a305` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x52a307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x52a30b` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x52a30d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 481 | `0x52a311` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x52a318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x52a31a` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x52a31e` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 485 | `0x52a31e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x52a31e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x52a31e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x52a31e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x52a31e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x52a31e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x52a31e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x52a31e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x52a31e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x52a323` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 504 | `0x52a323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x52a323` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 506 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x52a323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x52a327` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 525 | `0x52a327` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 526 | `0x52a327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x52a32e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 528 | `0x52a334` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 529 | `0x52a334` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 530 | `0x52a334` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 531 | `0x52a334` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x52a334` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x52a334` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x52a334` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x52a334` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x52a334` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x52a334` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x52a334` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x52a334` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x52a342` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 545 | `0x52a342` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x52a342` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 547 | `0x52a342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x52a346` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 549 | `0x52a34c` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 550 | `0x52a34c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 551 | `0x52a34c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x52a34c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x52a34c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x52a34c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x52a34c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x52a350` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 566 | `0x52a350` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 567 | `0x52a350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 568 | `0x52a350` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52a350` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52a350` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52a350` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x52a350` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52a350` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52a350` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52a350` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52a350` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52a350` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x52a358` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 583 | `0x52a358` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x52a358` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x52a358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x52a35c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 587 | `0x52a362` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 588 | `0x52a362` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 589 | `0x52a362` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x52a369` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 591 | `0x52a369` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x52a36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 593 | `0x52a371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 594 | `0x52a371` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x52a371` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x52a371` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x52a371` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52a371` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52a371` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52a371` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52a371` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52a371` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x52a373` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 608 | `0x52a373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x52a373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x52a376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 611 | `0x52a376` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x52a376` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x52a376` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x52a376` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x52a376` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x52a376` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x52a376` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x52a376` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x52a376` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x52a376` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x52a379` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 626 | `0x52a379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x52a379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x52a37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 629 | `0x52a37c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52a37c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52a37c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52a37c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52a37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x52a37f` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 644 | `0x52a37f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x52a37f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 646 | `0x52a37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x52a383` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 648 | `0x52a389` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 649 | `0x52a389` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 650 | `0x52a389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 651 | `0x52a389` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x52a390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 653 | `0x52a392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 654 | `0x52a392` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 655 | `0x52a399` | **CBRANCH** | `` | `(ram, 0x52a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x52a39c` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 657 | `0x52a39c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x52a39c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x52a39c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52a39c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52a39c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x52a39c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x52a39c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x52a39c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x52a39c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x52a3a1` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 676 | `0x52a3a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x52a3a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x52a3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x52a3a5` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 698 | `0x52a3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x52a3a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x52a3ab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 701 | `0x52a3b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 702 | `0x52a3b1` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 703 | `0x52a3b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 704 | `0x52a3b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x52a3b1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x52a3b1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x52a3b8` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 719 | `0x52a3b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x52a3b8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 721 | `0x52a3b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x52a3bc` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 723 | `0x52a3c9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 724 | `0x52a3c9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 725 | `0x52a3d1` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 726 | `0x52a3d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x52a3d1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x52a3d1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x52a3d1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x52a3d1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x52a3d1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x52a3d1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x52a3d1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x52a3d1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x52a3d1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x52a3d6` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 745 | `0x52a3d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x52a3d6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 747 | `0x52a3d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x52a3da` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 749 | `0x52a3e0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Integer addition |
| 750 | `0x52a3e0` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 751 | `0x52a3e0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)