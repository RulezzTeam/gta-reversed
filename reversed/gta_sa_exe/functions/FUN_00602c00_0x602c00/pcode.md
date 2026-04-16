_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00602c00`

> **Function:** `FUN_00602c00` | **Entry:** `0x602c00` | **Total ops:** 1253

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_00601180` | `0x601180` | — | [method.md](../FUN_00601180_0x601180/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_004ab650` | `0x4ab650` | — | [method.md](../FUN_004ab650_0x4ab650/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_004b1490` | `0x4b1490` | — | [method.md](../FUN_004b1490_0x4b1490/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1520` | `0x4b1520` | — | [method.md](../FUN_004b1520_0x4b1520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| ushort | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x602c00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x602c08` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e858, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x602c0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x602c0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x602c0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x602c0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x602c0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x602c25` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x602c25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x602c25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x602c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x602c2a` | **INT_AND** | `(unique, 0x10000508, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x602c2f` | **CBRANCH** | `` | `(ram, 0x603459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x602c35` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 14 | `0x602c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x602c35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x602c35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x602c3b` | **CBRANCH** | `` | `(ram, 0x603459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x602c41` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 19 | `0x602c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x602c41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x602c47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x602c4a` | **CBRANCH** | `` | `(ram, 0x603459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x602c50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x602c53` | **CBRANCH** | `` | `(ram, 0x603459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x602c59` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 26 | `0x602c59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x602c59` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x602c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x602c59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x602c60` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x602c60` | **COPY** | `(unique, 0x1000076d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x602c66` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 33 | `0x602c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x602c66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x602c6c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x602c6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x602c6e` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x602c70` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x602c70` | **COPY** | `(unique, 0x10000771, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x602c76` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 41 | `0x602c76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x602c76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x602c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x602c7c` | **CBRANCH** | `` | `(ram, 0x602c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x602c7e` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 46 | `0x602c7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x602c7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x602c8c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x602c8f` | **CBRANCH** | `` | `(ram, 0x602caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x602c8f` | **COPY** | `(unique, 0x10000775, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x602c93` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 52 | `0x602c93` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x602c93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x602c93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000769, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x602c93` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x602c93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x602c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x602c93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x602c93` | **COPY** | `(unique, 0x10000769, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x602c98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x602c9a` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x602ca0` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x602ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x602ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x602ca3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x602ca6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000dd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x602ca6` | **INT_AND** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x602ca9` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x602caf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x602caf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x602caf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000775, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x602caf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x602cb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 93 | `0x602cb5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x602cb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x602cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x602cb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x602cb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x602cb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x602cb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x602cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x602cbc` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x602cc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 111 | `0x602cc8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x602cc8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x602cc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x602cc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x602cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x602cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x602cc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x602ccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x602ccf` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x602cdb` | **CALL** | `(unique, 0x100007c9, 4)` | `(ram, 0x601180, 8)` | Direct function call |
| 129 | `0x602cdb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x602cdb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x602cdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x602cdb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x602cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x602cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x602cdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x602cdb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x602ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x602ce2` | **CBRANCH** | `` | `(ram, 0x602f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x602ce8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100007cd, 4)` | Load value from memory address |
| 148 | `0x602ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x602ce8` | **CAST** | `(unique, 0x100007cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x602cfd` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x602d01` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17100, 2), (const, 0x2711, 2)` | Unsigned integer less-than (<) |
| 152 | `0x602d01` | **CBRANCH** | `` | `(ram, 0x602d41, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x602d03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x602d06` | **CBRANCH** | `` | `(ram, 0x602d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x602d08` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x602d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x602d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x602d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x602d0d` | **CBRANCH** | `` | `(ram, 0x602d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x602d0f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 161 | `0x602d12` | **BRANCH** | `` | `(ram, 0x602d17, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x602d14` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x602d17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x602d19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x602d1e` | **CALL** | `(unique, 0x100007ed, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 166 | `0x602d1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x602d1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x602d1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000779, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000077d, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000781, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x602d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x602d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x602d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x602d1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x602d1e` | **COPY** | `(unique, 0x10000779, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x602d1e` | **COPY** | `(unique, 0x1000077d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x602d1e` | **COPY** | `(unique, 0x10000781, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x602d1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x602d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x602d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x602d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x602d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x602d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x602d2e` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 191 | `0x602d3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007f1, 4), (register, 0x...` | Store value to memory address |
| 192 | `0x602d3b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x602d3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x602d3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x602d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x602d3b` | **CAST** | `(unique, 0x100007f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x602d3f` | **BRANCH** | `` | `(ram, 0x602d6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x602d41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007d1, 4), (const, 0x1, 2)` | Store value to memory address |
| 199 | `0x602d41` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x602d41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x602d41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x602d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x602d41` | **CAST** | `(unique, 0x100007d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x602d47` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x100007d5, 4), (const, 0xe, 4)` | Integer addition |
| 205 | `0x602d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 206 | `0x602d47` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x602d47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x602d47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x602d47` | **CAST** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 210 | `0x602d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x602d4b` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 212 | `0x602d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x602d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x602d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x602d50` | **CBRANCH** | `` | `(ram, 0x602d57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x602d52` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 217 | `0x602d52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x602d55` | **BRANCH** | `` | `(ram, 0x602d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x602d57` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x602d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x602d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 222 | `0x602d5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x602d5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 224 | `0x602d5e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x602d5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x602d5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x602d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x602d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x602d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 230 | `0x602d63` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x602d63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x602d63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x602d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x602d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x602d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x602d69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x602d69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x602d69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x602d69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x602d69` | **COPY** | `(unique, 0x1000069d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x602d69` | **COPY** | `(unique, 0x100006a1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x602d69` | **COPY** | `(unique, 0x100006a5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x602d69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x602d6c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x602d6c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x602d6c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (unique, 0x1000069d, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (unique, 0x100006a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (unique, 0x100006a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x602d6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x602d7a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 260 | `0x602d7d` | **CBRANCH** | `` | `(ram, 0x602d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 261 | `0x602d7d` | **COPY** | `(unique, 0x10000789, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x602d7f` | **COPY** | `(unique, 0x1000060e, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x602d85` | **BRANCH** | `` | `(ram, 0x602d8d, 1)` | Unconditional jump to target address |
| 264 | `0x602d85` | **COPY** | `(unique, 0x10000785, 4)` | `(unique, 0x1000060e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x602d8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100007f5, 4)` | Load value from memory address |
| 266 | `0x602d8d` | **MULTIEQUAL** | `(unique, 0x10000612, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000789, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x602d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x602d8d` | **CAST** | `(unique, 0x100007f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x602d95` | **INT2FLOAT** | `(unique, 0x10000111, 4)` | `(unique, 0x100006a9, 4)` | P-code operation |
| 270 | `0x602d95` | **INT_ZEXT** | `(unique, 0x100006a9, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 271 | `0x602da3` | **FLOAT_MULT** | `(unique, 0x10000616, 4)` | `(unique, 0x10000612, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x602da5` | **FLOAT_DIV** | `(unique, 0x1000061a, 4)` | `(const, 0x42480000, 4), (unique, 0x10000616, 4)` | Floating-point division |
| | | | | | |
| 273 | `0x602db5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 4), (unique, 0x1000061a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 274 | `0x602db8` | **CBRANCH** | `` | `(ram, 0x602dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x602dbe` | **CALL** | `(unique, 0x100007f9, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 276 | `0x602dbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x602dbe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x602dbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x602dbe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x602dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x602dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x602dbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x602dbe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x602dc3` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100006ad, 4)` | P-code operation |
| 293 | `0x602dc3` | **INT_ZEXT** | `(unique, 0x100006ad, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 294 | `0x602dc7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 295 | `0x602dc7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x602dd4` | **CBRANCH** | `` | `(ram, 0x602e40, 1), (unique, 0x1000062e, 1)` | Conditional branch based on boolean condition |
| 297 | `0x602dd4` | **FLOAT_LESSEQUAL** | `(unique, 0x1000062e, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 298 | `0x602dd6` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 299 | `0x602dd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x602dd6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x602dd6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x602dd6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x602dd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x602dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x602ddc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x602ddf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 318 | `0x602ddf` | **CBRANCH** | `` | `(ram, 0x602fd6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x602df3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x602df6` | **CBRANCH** | `` | `(ram, 0x602e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x602df6` | **COPY** | `(unique, 0x10000791, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x602df8` | **COPY** | `(unique, 0x1000063a, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x602dfe` | **BRANCH** | `` | `(ram, 0x602e06, 1)` | Unconditional jump to target address |
| 324 | `0x602dfe` | **COPY** | `(unique, 0x1000078d, 4)` | `(unique, 0x1000063a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x602e06` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(unique, 0x1000078d, 4), (unique, 0x10000791, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x602e08` | **FLOAT_ADD** | `(unique, 0x10000642, 4)` | `(unique, 0x1000063e, 4), (unique, 0x1000063e, 4)` | Floating-point addition |
| | | | | | |
| 327 | `0x602e0a` | **FLOAT_DIV** | `(unique, 0x10000646, 4)` | `(const, 0x42480000, 4), (unique, 0x10000642, 4)` | Floating-point division |
| | | | | | |
| 328 | `0x602e1d` | **CBRANCH** | `` | `(ram, 0x602fd3, 1), (unique, 0x10000656, 1)` | Conditional branch based on boolean condition |
| 329 | `0x602e1d` | **FLOAT_LESS** | `(unique, 0x10000656, 1)` | `(unique, 0x10000646, 4), (unique, 0x10000111, 4)` | Floating-point less-than |
| | | | | | |
| 330 | `0x602e27` | **FLOAT_ABS** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffff78, 4)` | Floating-point absolute value |
| | | | | | |
| 331 | `0x602e2d` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000111, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x602e3a` | **CBRANCH** | `` | `(ram, 0x602fd3, 1), (unique, 0x10000659, 1)` | Conditional branch based on boolean condition |
| 333 | `0x602e3a` | **FLOAT_LESS** | `(unique, 0x10000659, 1)` | `(unique, 0x1000013e, 4), (unique, 0x10000146, 4)` | Floating-point less-than |
| | | | | | |
| 334 | `0x602e40` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x602e40` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x602e40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x602e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x602e47` | **INT_ADD** | `(unique, 0x10000877, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 349 | `0x602e47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x602e47` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x602e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x602e4a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| 353 | `0x602e4a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 354 | `0x602e4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x602e4e` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 356 | `0x602e51` | **CBRANCH** | `` | `(ram, 0x602fc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x602e57` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x602e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x602e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x602e5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x602e5c` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 362 | `0x602e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x602e5f` | **CBRANCH** | `` | `(ram, 0x602e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x602e61` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 365 | `0x602e61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x602e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 367 | `0x602e64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x602e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 369 | `0x602e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x602e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x602e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x602e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x602e7e` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 374 | `0x602e84` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 375 | `0x602e8b` | **CBRANCH** | `` | `(ram, 0x602e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x602e8d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 377 | `0x602e90` | **INT_ADD** | `(unique, 0x10000893, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 378 | `0x602e90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x602e90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x602e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x602e94` | **FLOAT_SUB** | `(unique, 0x10000176, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x602eab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x602eb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x602eb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x602ebb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 386 | `0x602ebb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x602ebb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x602ebb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000016a, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x602ebb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x602ebb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x602ebb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x602ebb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x602ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x602ec5` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x602ecb` | **INT_ADD** | `(unique, 0x10000897, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 403 | `0x602ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x602ecb` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 405 | `0x602ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 406 | `0x602ecb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x602ed5` | **CBRANCH** | `` | `(ram, 0x602efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x602ed7` | **INT_ADD** | `(unique, 0x1000089b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 409 | `0x602ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x602ed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x602eda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x602edc` | **CBRANCH** | `` | `(ram, 0x602ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x602ede` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 414 | `0x602ee1` | **BRANCH** | `` | `(ram, 0x602ee6, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x602ee3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 416 | `0x602ee6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x602eea` | **FLOAT_ADD** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x602ef0` | **INT_ADD** | `(unique, 0x1000089f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 419 | `0x602ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x602ef0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b6, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 421 | `0x602ef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x602ef8` | **CBRANCH** | `` | `(ram, 0x602f67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x602efa` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 424 | `0x602efa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 425 | `0x602efa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x602f08` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 427 | `0x602f0b` | **CBRANCH** | `` | `(ram, 0x602f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x602f0d` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 429 | `0x602f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x602f0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x602f13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x602f15` | **CBRANCH** | `` | `(ram, 0x602f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x602f17` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 434 | `0x602f17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x602f17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x602f1a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 437 | `0x602f1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x602f20` | **CBRANCH** | `` | `(ram, 0x602f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x602f22` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 440 | `0x602f22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 441 | `0x602f22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x602f30` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 443 | `0x602f33` | **CBRANCH** | `` | `(ram, 0x602f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x602f39` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x602f3d` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x602f4a` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 447 | `0x602f4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x602f4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x602f4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001e7, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x602f4a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x602f4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x602f4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x602f4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x602f4f` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 461 | `0x602f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x602f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x602f55` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 464 | `0x602f55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x602f5a` | **CBRANCH** | `` | `(ram, 0x602f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x602f5c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 467 | `0x602f61` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 468 | `0x602f61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 469 | `0x602f61` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x602f61` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x602f61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x602f61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x602f67` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 474 | `0x602f67` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x602f67` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 476 | `0x602f67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 477 | `0x602f67` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x602f67` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x602f67` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x602f67` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x602f67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x602f67` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x602f67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x602f67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x602f6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008bf, 4), (const, 0x0, 2)` | Store value to memory address |
| 495 | `0x602f6e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x602f6e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x602f6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x602f6e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x602f6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x602f6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000076d, 4), (unique, 0x10000771, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x602f6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x602f6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x602f6e` | **CAST** | `(unique, 0x100008bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x602f72` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(unique, 0x100008c3, 4), (const, 0xe, 4)` | Integer addition |
| 514 | `0x602f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 515 | `0x602f72` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x602f72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x602f72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x602f72` | **CAST** | `(unique, 0x100008c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 519 | `0x602f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x602f76` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x100008cb, 4), (const, 0xe, 4)` | Integer addition |
| 521 | `0x602f76` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x602f76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 523 | `0x602f76` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x602f76` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x602f76` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x602f76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x602f76` | **CAST** | `(unique, 0x100008cb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 537 | `0x602f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x602f7a` | **CBRANCH** | `` | `(ram, 0x603461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x602f8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x42, 4)` | Direct function call |
| 540 | `0x602f8b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x602f8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x602f8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x602f8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x602f8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x602f8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x602f8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x602f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x602f92` | **CBRANCH** | `` | `(ram, 0x603423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x602f9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x42, 4)` | Direct function call |
| 556 | `0x602f9c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x602f9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x602f9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x602f9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x602f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x602f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x602f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x602fa1` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 570 | `0x602fa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x602fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x602faf` | **CBRANCH** | `` | `(ram, 0x603423, 1), (unique, 0x10000666, 1)` | Conditional branch based on boolean condition |
| 573 | `0x602faf` | **FLOAT_LESSEQUAL** | `(unique, 0x10000666, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 574 | `0x602fb5` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 575 | `0x602fb5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x602fb5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 577 | `0x602fb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 578 | `0x602fb5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x602fb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x602fb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x602fbc` | **BRANCH** | `` | `(ram, 0x603461, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x602fc1` | **INT_ADD** | `(unique, 0x1000087b, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 583 | `0x602fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x602fc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x602fcb` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(unique, 0x1000087f, 4), (const, 0xe, 4)` | Integer addition |
| 586 | `0x602fcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 587 | `0x602fcb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x602fcb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x602fcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x602fcb` | **CAST** | `(unique, 0x1000087f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 591 | `0x602fcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x602fd1` | **BRANCH** | `` | `(ram, 0x602f76, 1)` | Unconditional jump to target address |
| | | | | | |
| 593 | `0x602fd6` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x602fd8` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 595 | `0x602fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 596 | `0x602fd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x602fde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 598 | `0x602fe0` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x602fe2` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 600 | `0x602fe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x602fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x602fe5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 603 | `0x602fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x602feb` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x602ffb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 606 | `0x602ffe` | **CBRANCH** | `` | `(ram, 0x603008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 607 | `0x602ffe` | **COPY** | `(unique, 0x10000799, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x603000` | **COPY** | `(unique, 0x10000674, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x603006` | **BRANCH** | `` | `(ram, 0x60300e, 1)` | Unconditional jump to target address |
| 610 | `0x603006` | **COPY** | `(unique, 0x10000795, 4)` | `(unique, 0x10000674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x60300e` | **MULTIEQUAL** | `(unique, 0x10000678, 4)` | `(unique, 0x10000795, 4), (unique, 0x10000799, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 612 | `0x603010` | **FLOAT_ADD** | `(unique, 0x1000067c, 4)` | `(unique, 0x10000678, 4), (unique, 0x10000678, 4)` | Floating-point addition |
| | | | | | |
| 613 | `0x603012` | **FLOAT_DIV** | `(unique, 0x10000680, 4)` | `(const, 0x42480000, 4), (unique, 0x1000067c, 4)` | Floating-point division |
| | | | | | |
| 614 | `0x603025` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (unique, 0x10000690, 1)` | Conditional branch based on boolean condition |
| 615 | `0x603025` | **FLOAT_LESSEQUAL** | `(unique, 0x10000690, 1)` | `(unique, 0x10000111, 4), (unique, 0x10000680, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 616 | `0x60302f` | **FLOAT_ABS** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffff78, 4)` | Floating-point absolute value |
| | | | | | |
| 617 | `0x603035` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000111, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x603042` | **CBRANCH** | `` | `(ram, 0x602f76, 1), (unique, 0x10000693, 1)` | Conditional branch based on boolean condition |
| 619 | `0x603042` | **FLOAT_LESSEQUAL** | `(unique, 0x10000693, 1)` | `(unique, 0x1000023b, 4), (unique, 0x10000233, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 620 | `0x603050` | **FLOAT_NEG** | `(unique, 0x10000253, 4)` | `(stack, 0xffffffffffffff74, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 621 | `0x60305a` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x60305e` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x603066` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 624 | `0x603066` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x603066` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x603066` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000253, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x603066` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x603066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x603066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x603066` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x60306b` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 640 | `0x60306b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x60306b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x60306e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x603070` | **CBRANCH** | `` | `(ram, 0x603077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x603072` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 645 | `0x603075` | **BRANCH** | `` | `(ram, 0x60307a, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x603077` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 647 | `0x60307a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x603082` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x603087` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x603091` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 651 | `0x603097` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x60309c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 653 | `0x60309c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x60309c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60309c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x60309c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x60309c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x60309c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x60309c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x6030a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (register, 0x0, 4)` | Direct function call |
| 669 | `0x6030a5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6030a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6030a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6030a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6030a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6030a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6030a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x6030ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x6030af` | **CBRANCH** | `` | `(ram, 0x6030fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x6030b1` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 687 | `0x6030b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x6030b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x6030b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x6030b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 691 | `0x6030b9` | **CBRANCH** | `` | `(ram, 0x6030f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x6030bb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 693 | `0x6030be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 694 | `0x6030c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6030c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x6030cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 697 | `0x6030d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 698 | `0x6030d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 699 | `0x6030d6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6030d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6030d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6030d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6030d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6030d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6030d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x6030e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| 715 | `0x6030e0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6030e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6030e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)