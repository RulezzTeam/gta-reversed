_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004515d0`

> **Function:** `FUN_004515d0` | **Entry:** `0x4515d0` | **Total ops:** 729

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |
| short | short | — |
| ushort | ushort | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4515d0` | **SUBPIECE** | `(stack, 0x44, 2)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x4515d0` | **SUBPIECE** | `(stack, 0x46, 2)` | `(stack, 0x44, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x4515d0` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4515d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4515e5` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 5 | `0x4515e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4515e5` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4515e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4515ef` | **CBRANCH** | `` | `(ram, 0x45160c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4515f1` | **LOAD** | `(unique, 0x10000206, 4)` | `(const, 0x1a1, 4), (stack, 0x38, 4)` | Load value from memory address |
| 10 | `0x4515f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 11 | `0x4515f1` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000206, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x4515f6` | **CBRANCH** | `` | `(ram, 0x45160c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4515f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x38, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4515fa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4515fd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 16 | `0x4515fd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x4515fd` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x4515fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x4515fd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x451604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x451606` | **CBRANCH** | `` | `(ram, 0x45160c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x451631` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x45163b` | **CALL** | `(unique, 0x1000024a, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (stack, 0x18, 4)...` | Direct function call |
| 24 | `0x45163b` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45163b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45163b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45163b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45163b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45163b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45163b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45163b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45163b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45163b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45163b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45163b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45163b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45163b` | **INDIRECT** | `(stack, 0x44, 2)` | `(stack, 0x44, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45163b` | **INDIRECT** | `(stack, 0x46, 2)` | `(stack, 0x46, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45163b` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45163b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45163b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x451640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x451642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 44 | `0x451642` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x451642` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x451642` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x451642` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x451642` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x451642` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x451642` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x451642` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x451642` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x451642` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x451642` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x451642` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x451642` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x451642` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x451642` | **MULTIEQUAL** | `(stack, 0x44, 2)` | `(stack, 0x44, 2), (stack, 0x44, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x451642` | **MULTIEQUAL** | `(stack, 0x46, 2)` | `(stack, 0x46, 2), (stack, 0x46, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x451642` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x451642` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x45164b` | **CBRANCH** | `` | `(ram, 0x45165b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x451651` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 64 | `0x451651` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x451656` | **BRANCH** | `` | `(ram, 0x451736, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x45165f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 67 | `0x45165f` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x451663` | **CBRANCH** | `` | `(ram, 0x451673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x451663` | **COPY** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000024e, 4)` | Direct copy/assignment of a value |
| 70 | `0x451663` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x451665` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x451668` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 73 | `0x451668` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x451668` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 75 | `0x451668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 76 | `0x451668` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x45166f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x451671` | **CBRANCH** | `` | `(ram, 0x4516ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x451698` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x4516a2` | **CALL** | `(unique, 0x10000256, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 81 | `0x4516a2` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4516a2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4516a2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4516a2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4516a2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4516a2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4516a2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4516a2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4516a2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4516a2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4516a2` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x1000023e, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4516a2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4516a2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4516a2` | **INDIRECT** | `(stack, 0x44, 2)` | `(stack, 0x44, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4516a2` | **INDIRECT** | `(stack, 0x46, 2)` | `(stack, 0x46, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4516a2` | **INDIRECT** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4516a2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4516a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4516a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x4516ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 101 | `0x4516ad` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x4516ad` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x1000023e, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x44, 2)` | `(stack, 0x44, 2), (stack, 0x44, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x46, 2)` | `(stack, 0x46, 2), (stack, 0x46, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4516ad` | **MULTIEQUAL** | `(stack, 0x48, 1)` | `(stack, 0x48, 1), (stack, 0x48, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4516b1` | **CBRANCH** | `` | `(ram, 0x4516be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4516b7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 116 | `0x4516b7` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4516bc` | **BRANCH** | `` | `(ram, 0x451736, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x4516be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x4516c1` | **SUBPIECE** | `(stack, 0x16, 2)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 120 | `0x4516c6` | **SUBPIECE** | `(stack, 0x3a, 2)` | `(stack, 0x38, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 121 | `0x4516cb` | **CBRANCH** | `` | `(ram, 0x4516f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4516cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x16, 2), (stack, 0x3a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x4516d0` | **CBRANCH** | `` | `(ram, 0x4516f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4516d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x4516dc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0x4516dc` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x4516e1` | **CBRANCH** | `` | `(ram, 0x451b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4516e7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x4516e7` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x4516f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x4516f2` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4516f5` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0x3a, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x4516f8` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x4516fb` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x4516fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x16, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x451701` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x451704` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x451707` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 139 | `0x451707` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x451707` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 141 | `0x451707` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 142 | `0x451707` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x45170e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 144 | `0x45170e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x45170e` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 146 | `0x45170e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x45170e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x451715` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x17, 4)` | Integer addition |
| 149 | `0x451715` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 150 | `0x451715` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 151 | `0x451715` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x451719` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Integer addition |
| 153 | `0x451719` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x451719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x451719` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x45171d` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| 157 | `0x45171d` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x45171f` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 159 | `0x45171f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x451721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x45172b` | **CBRANCH** | `` | `(ram, 0x451750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x451731` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 163 | `0x451731` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x451736` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x451736` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x45173a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x45173c` | **CBRANCH** | `` | `(ram, 0x451b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x451742` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x47c35000, 4)` | Store value to memory address |
| 169 | `0x451742` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x45174d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x45174d` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x451750` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x451750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x451755` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x45175a` | **COPY** | `(unique, 0x10000226, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x45175c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x45175c` | **CBRANCH** | `` | `(ram, 0x45175e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x45175c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 179 | `0x45175c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x45175c` | **BRANCH** | `` | `(ram, 0x45175c, 1)` | Unconditional jump to target address |
| 181 | `0x45175c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x45175c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x45175c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x45175c` | **COPY** | `(unique, 0x1000022a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x45175e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x451760` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 187 | `0x451763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 188 | `0x451763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x451763` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x451766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x451768` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x45176a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x45176c` | **CBRANCH** | `` | `(ram, 0x451771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x45176e` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x45176e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 196 | `0x45176e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x451771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 198 | `0x451771` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x451773` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (const, 0xe, 4)` | Integer addition |
| 200 | `0x451773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 201 | `0x451773` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 202 | `0x451773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x451777` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 204 | `0x451777` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x451777` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x451777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 207 | `0x451777` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x45177d` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (const, 0x12, 4)` | Integer addition |
| 209 | `0x45177d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x45177d` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 211 | `0x45177d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x451786` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x45178b` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x45178f` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x451793` | **COPY** | `(unique, 0x10000173, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x451798` | **BRANCH** | `` | `(ram, 0x4517a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x4517a0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x4517a0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 219 | `0x4517a0` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 220 | `0x4517a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 221 | `0x4517a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4517a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4517a0` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4517a0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4517a0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4517a0` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x10000173, 1), (unique, 0x100001f1, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4517a0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x4517a4` | **INT_NOTEQUAL** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x4517a6` | **CBRANCH** | `` | `(ram, 0x45197e, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4517a6` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4517a6` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4517a6` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4517a6` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4517a6` | **MULTIEQUAL** | `(unique, 0x100001f1, 1)` | `(unique, 0x10000172, 1), (unique, 0x1000016f, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4517a6` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x4517b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x4517b4` | **CBRANCH** | `` | `(ram, 0x4517bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4517b6` | **COPY** | `(unique, 0x10000170, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x4517bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4)` | Load value from memory address |
| 240 | `0x4517bb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 241 | `0x4517bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x4517bb` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x100001f1, 1), (unique, 0x10000170, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x4517bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4517bb` | **CAST** | `(unique, 0x1000029a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4517bf` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x4517c7` | **CBRANCH** | `` | `(ram, 0x451957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4517d0` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x4517d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x4517d0` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4517d0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4517d0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(register, 0x0, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4517d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4517d0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 254 | `0x4517d4` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000029e, 4), (const, 0x12, 4)` | Integer addition |
| 255 | `0x4517d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4517d4` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 257 | `0x4517d4` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 258 | `0x4517d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x4517dc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a6, 4), (register, 0x0, 4)` | Integer addition |
| 260 | `0x4517dc` | **CAST** | `(unique, 0x100002a6, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x4517df` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 262 | `0x4517df` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 263 | `0x4517df` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 264 | `0x4517df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 265 | `0x4517df` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4517e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 267 | `0x4517e6` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 268 | `0x4517e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x4517e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4517e9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x4517ec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 272 | `0x4517ec` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x4517ec` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 274 | `0x4517ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 275 | `0x4517ec` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4517f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x4517f9` | **CBRANCH** | `` | `(ram, 0x45193a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x451801` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 279 | `0x451804` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x451807` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 281 | `0x451807` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x451809` | **SUBPIECE** | `(stack, 0x40, 1)` | `(stack, 0x40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 283 | `0x45180d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x45180f` | **COPY** | `(unique, 0x1000015b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x451814` | **CBRANCH** | `` | `(ram, 0x45186a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 286 | `0x451814` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 287 | `0x451814` | **SUBPIECE** | `(stack, 0x6, 2)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 288 | `0x451814` | **INT_RIGHT** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 289 | `0x451816` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xda4, 4)` | Integer addition |
| 290 | `0x451816` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 291 | `0x451816` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 292 | `0x451816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 293 | `0x451816` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x45181d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 295 | `0x45181d` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 296 | `0x45181d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 297 | `0x45181d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 298 | `0x45181d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x451823` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000a3, 2)` | Zero-extend integer to a larger bit-width |
| 300 | `0x451823` | **INT_RIGHT** | `(unique, 0x100000a3, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 301 | `0x451826` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 302 | `0x451826` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 303 | `0x451826` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 304 | `0x451826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 305 | `0x451826` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x451826` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x45182e` | **CBRANCH** | `` | `(ram, 0x45186a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x451830` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x451836` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x451839` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 311 | `0x451839` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x451839` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 313 | `0x451839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 314 | `0x451839` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 315 | `0x451839` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x451840` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 317 | `0x451840` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x451840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 319 | `0x451840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x451844` | **CBRANCH** | `` | `(ram, 0x45185a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x451846` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 322 | `0x451846` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x451846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x45184a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x45184f` | **CBRANCH** | `` | `(ram, 0x45185a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x451851` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 327 | `0x451851` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x451851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x451855` | **INT_RIGHT** | `(unique, 0x100000b5, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 330 | `0x451858` | **BRANCH** | `` | `(ram, 0x45185e, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x45185a` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 332 | `0x45185a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x45185a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x45185e` | **MULTIEQUAL** | `(unique, 0x100000b6, 1)` | `(unique, 0x100000b5, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x45185e` | **INT_AND** | `(unique, 0x1000012b, 1)` | `(unique, 0x100000b6, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 336 | `0x451861` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x451863` | **CBRANCH** | `` | `(ram, 0x45186a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x451865` | **COPY** | `(unique, 0x1000015a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x45186a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 340 | `0x45186a` | **MULTIEQUAL** | `(unique, 0x10000159, 1)` | `(unique, 0x1000015b, 1), (unique, 0x1000015b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x45186f` | **CBRANCH** | `` | `(ram, 0x451882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x451876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x46, 2), (stack, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x45187b` | **CBRANCH** | `` | `(ram, 0x451882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x45187d` | **COPY** | `(unique, 0x10000156, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x451882` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002da, 4)` | Load value from memory address |
| 346 | `0x451882` | **MULTIEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x10000159, 1), (unique, 0x10000159, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x451882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x451882` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x451885` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 350 | `0x451885` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| 351 | `0x451885` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x451885` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x451888` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x100002e2, 1)` | Signed integer less-than (<) |
| 354 | `0x451888` | **CAST** | `(unique, 0x100002e2, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x45188a` | **CBRANCH** | `` | `(ram, 0x451898, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x451890` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x451892` | **CBRANCH** | `` | `(ram, 0x45193a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x45189e` | **CBRANCH** | `` | `(ram, 0x45193a, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 359 | `0x45189e` | **BOOL_NEGATE** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000155, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 360 | `0x4518a4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 361 | `0x4518a4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 362 | `0x4518a4` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 363 | `0x4518a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 364 | `0x4518a4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4518af` | **LOAD** | `(unique, 0x10000212, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x4518af` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 367 | `0x4518af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4518af` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000212, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 369 | `0x4518b3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e7, 4)` | Integer addition |
| 370 | `0x4518b3` | **CAST** | `(unique, 0x100002e7, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x4518b5` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 372 | `0x4518b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 373 | `0x4518b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x4518b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4518b9` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0xe, 4)` | Integer addition |
| 376 | `0x4518b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x4518b9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x4518b9` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 379 | `0x4518b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4518bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 381 | `0x4518bf` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (const, 0xe, 4)` | Integer addition |
| 382 | `0x4518bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4518bf` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 384 | `0x4518bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4518c3` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 386 | `0x4518c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 387 | `0x4518c8` | **CBRANCH** | `` | `(ram, 0x45193a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4518ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7ffe, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x4518cf` | **CBRANCH** | `` | `(ram, 0x4518ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x4518d1` | **LOAD** | `(unique, 0x100002ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x4518d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4518d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4518d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x4518d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 395 | `0x4518d6` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x4518d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 397 | `0x4518da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x4518dc` | **CBRANCH** | `` | `(ram, 0x4518e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x4518de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x4518de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4518e1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 402 | `0x4518e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 403 | `0x4518e1` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4518e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4518e4` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 406 | `0x4518e4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 407 | `0x4518e4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 408 | `0x4518e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 409 | `0x4518e4` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4518e4` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4518e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4518ea` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (const, 0xe, 4)` | Integer addition |
| 413 | `0x4518ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x4518ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7ffe, 2)` | Integer equality comparison (==) |
| 415 | `0x4518ea` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4518ea` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 417 | `0x4518ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4518f0` | **CBRANCH** | `` | `(ram, 0x45190d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x4518fc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x34, 4), (const, 0x1388, 4)` | Signed integer less-than (<) |
| 420 | `0x4518fc` | **CBRANCH** | `` | `(ram, 0x45190d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x4518fe` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x10000313, 4), (const, 0x12, 4)` | Integer addition |
| 422 | `0x4518fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x4518fe` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 424 | `0x4518fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x451901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 426 | `0x451901` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x451901` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x972cd0, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x451901` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000180, 4), (stack, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x451908` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 430 | `0x45190d` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x45190d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x45190f` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x100000cb, 2), (const, 0x1ff, 2)` | Bitwise AND |
| | | | | | |
| 433 | `0x451915` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000031b, 2)` | Sign-extend integer to a larger bit-width |
| 434 | `0x451915` | **SUBPIECE** | `(unique, 0x100000cb, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 435 | `0x451915` | **CAST** | `(unique, 0x1000031b, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x451918` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 437 | `0x451918` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x451918` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 439 | `0x451918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 440 | `0x451918` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x45191c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 442 | `0x45191c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x45191c` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 444 | `0x45191c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x451920` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 446 | `0x451920` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x451922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 448 | `0x451922` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x451922` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x451922` | **CAST** | `(unique, 0x10000325, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x451925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 452 | `0x451927` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x451929` | **CBRANCH** | `` | `(ram, 0x45192e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x45192b` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 455 | `0x45192b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 456 | `0x45192b` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x45192b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x45192e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 459 | `0x45192e` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x45192e` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x45192e` | **CAST** | `(unique, 0x1000032d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x451930` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (const, 0xe, 4)` | Integer addition |
| 463 | `0x451930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 464 | `0x451930` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x451930` | **CAST** | `(unique, 0x10000331, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 466 | `0x451930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x451934` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 468 | `0x451934` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x451934` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 470 | `0x451934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 471 | `0x451934` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x451934` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x45193a` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4), (ram, 0x972cd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x45193a` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x451940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000033d, 4)` | Load value from memory address |
| 476 | `0x451940` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x451940` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x451940` | **CAST** | `(unique, 0x1000033d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x451943` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 480 | `0x451943` | **CAST** | `(unique, 0x10000341, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| 481 | `0x451943` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x451948` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x45194d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000349, 4), (unique, 0x1000034d, 4)` | Signed integer less-than (<) |
| 484 | `0x45194d` | **CBRANCH** | `` | `(ram, 0x4517d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 485 | `0x45194d` | **CAST** | `(unique, 0x10000349, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 486 | `0x45194d` | **CAST** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x451957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| 488 | `0x451957` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(unique, 0x100001e9, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x451957` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x100001ed, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x451959` | **LOAD** | `(unique, 0x10000351, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x451959` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x451959` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x45195c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 494 | `0x45195c` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x45195e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| | | | | | |
| 496 | `0x451960` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x451962` | **CBRANCH** | `` | `(ram, 0x45196a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x451964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x451964` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x451967` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 501 | `0x451967` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 502 | `0x451967` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x451967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x45196a` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 505 | `0x45196a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 506 | `0x45196a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 507 | `0x45196a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 508 | `0x45196a` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45196a` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x45196a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x451970` | **LOAD** | `(unique, 0x1000035d, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| 512 | `0x451970` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x451974` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x451982` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x3544, 4)` | Integer addition |
| 515 | `0x451982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x451982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x451988` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 518 | `0x45198d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0x451993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x451995` | **CBRANCH** | `` | `(ram, 0x451a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x45199b` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(unique, 0x10000365, 4)` | P-code operation |
| 522 | `0x45199b` | **CAST** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x4519a5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x3c, 4), (unique, 0x100000db, 4)` | Floating-point less-than |
| | | | | | |
| 524 | `0x4519a8` | **CBRANCH** | `` | `(ram, 0x451a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4519b4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1355, 4), (unique, 0x100001e5, 4)` | Signed integer less-than (<) |
| 526 | `0x4519b4` | **CBRANCH** | `` | `(ram, 0x451a9f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x4519c0` | **CBRANCH** | `` | `(ram, 0x4517a0, 1), (unique, 0x100001f1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x4519ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 529 | `0x4519d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 530 | `0x4519d4` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(unique, 0x100001e9, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x4519d9` | **CBRANCH** | `` | `(ram, 0x4519e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x4519db` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0xe, 4)` | Integer addition |
| 533 | `0x4519db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x4519db` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 535 | `0x4519db` | **CAST** | `(unique, 0x10000371, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 536 | `0x4519db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x4519e3` | **INT2FLOAT** | `(unique, 0x100000e7, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 538 | `0x4519e7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (unique, 0x100000e7, 4)` | Store value to memory address |
| 539 | `0x4519e7` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x4519e9` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x4519ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 542 | `0x4519ef` | **CBRANCH** | `` | `(ram, 0x4519fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x4519f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 544 | `0x4519f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 545 | `0x4519f4` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x12, 4)` | Integer addition |
| 546 | `0x4519f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x4519f4` | **CAST** | `(unique, 0x10000379, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 548 | `0x4519f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x4519f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 550 | `0x4519f7` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 551 | `0x4519f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 552 | `0x4519f7` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4519f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x4519fa` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 555 | `0x4519fa` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 556 | `0x4519fa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 557 | `0x4519fa` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x4519fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 559 | `0x4519fd` | **INT_SEXT** | `(unique, 0x100001fb, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 560 | `0x4519fd` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x451a04` | **INT_SLESS** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001fb, 4), (stack, 0x2c, 4)` | Signed integer less-than (<) |
| 562 | `0x451a04` | **CBRANCH** | `` | `(ram, 0x451b19, 1), (unique, 0x100001f6, 1)` | Conditional branch based on boolean condition |
| 563 | `0x451a04` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x451a04` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x451a04` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x451a10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f2, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 567 | `0x451a12` | **CBRANCH** | `` | `(ram, 0x451b19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x451a18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| 569 | `0x451a18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 570 | `0x451a18` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x451a1b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x451a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 573 | `0x451a1d` | **INT_AND** | `(unique, 0x10000134, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 574 | `0x451a1f` | **CBRANCH** | `` | `(ram, 0x451b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x451a30` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000389, 4), (const, 0x12, 4)` | Integer addition |
| 576 | `0x451a30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x451a30` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 578 | `0x451a30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x451a30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x451a30` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x451a30` | **CAST** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 582 | `0x451a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x451a34` | **LOAD** | `(unique, 0x10000216, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x451a34` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 585 | `0x451a34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 586 | `0x451a34` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000216, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 587 | `0x451a38` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 588 | `0x451a38` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 589 | `0x451a38` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 590 | `0x451a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 591 | `0x451a38` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x451a3f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 593 | `0x451a42` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 594 | `0x451a42` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 595 | `0x451a42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 596 | `0x451a42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x451a49` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 598 | `0x451a4c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 599 | `0x451a4c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 600 | `0x451a4c` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 601 | `0x451a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 602 | `0x451a4c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x451a53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x451a55` | **CBRANCH** | `` | `(ram, 0x451af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x451a5f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 606 | `0x451a5f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 607 | `0x451a5f` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 608 | `0x451a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 609 | `0x451a5f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x451a66` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 611 | `0x451a69` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 612 | `0x451a6c` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 613 | `0x451a6e` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 614 | `0x451a6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 615 | `0x451a6e` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 616 | `0x451a6e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x451a72` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 618 | `0x451a72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x451a74` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (const, 0xe, 4)` | Integer addition |
| 620 | `0x451a74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x451a74` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 622 | `0x451a74` | **CAST** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 623 | `0x451a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x451a78` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 625 | `0x451a7a` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0xe, 4)` | Integer addition |
| 626 | `0x451a7a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x451a7a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 628 | `0x451a7a` | **CAST** | `(unique, 0x100003b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 629 | `0x451a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x451a7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x451a84` | **CBRANCH** | `` | `(ram, 0x451af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 632 | `0x451a84` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x451a86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 634 | `0x451a86` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 635 | `0x451a8f` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x12, 4)` | Integer addition |
| 636 | `0x451a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x451a8f` | **CAST** | `(unique, 0x100003b9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 638 | `0x451a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x451a92` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 640 | `0x451a92` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 641 | `0x451a92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 642 | `0x451a92` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x451a92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x451a95` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 645 | `0x451a95` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 646 | `0x451a95` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 647 | `0x451a95` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x451a98` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7166, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x451a9d` | **BRANCH** | `` | `(ram, 0x451af7, 1)` | Unconditional jump to target address |
| 650 | `0x451a9d` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x451aa3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 2)` | Store value to memory address |
| 652 | `0x451aa3` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(unique, 0x100001e9, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x451aa8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x451aac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001e5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 655 | `0x451aac` | **CBRANCH** | `` | `(ram, 0x451b5b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x451ac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 657 | `0x451ac0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x451ac0` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x451ac0` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x972cd0, 4)` | Pointer subtraction or struct field offset access |
| 660 | `0x451ac0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000188, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x451acf` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 662 | `0x451ad2` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 663 | `0x451ad5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 664 | `0x451ad8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 665 | `0x451ad8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 666 | `0x451ad8` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 667 | `0x451ad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 668 | `0x451ad8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x451adf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 670 | `0x451ae2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 671 | `0x451ae2` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 672 | `0x451ae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7ffe, 2)` | Store value to memory address |
| 673 | `0x451ae2` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x451ae2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x451ae9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100001e5, 4)` | Signed integer less-than (<) |
| 676 | `0x451ae9` | **CBRANCH** | `` | `(ram, 0x451ac0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x451af0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 678 | `0x451af0` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x451af7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x451af7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x451af7` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (ram, 0x972cd0, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x451af9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003c5, 4)` | Load value from memory address |
| 683 | `0x451af9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 684 | `0x451af9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 685 | `0x451af9` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x451afc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 687 | `0x451afd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 688 | `0x451b02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x100003c9, 4)` | Signed integer less-than (<) |
| 689 | `0x451b02` | **CBRANCH** | `` | `(ram, 0x451a30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 690 | `0x451b02` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x451b0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)