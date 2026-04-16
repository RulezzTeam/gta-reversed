# P-code Listing: `_localtime`

> **Function:** `_localtime` | **Entry:** `0x8326f5` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00835932` | `0x835932` | — | [method.md](../FUN_00835932_0x835932/method.md) | No |
| `_gmtime` | `0x835ca8` | — | [method.md](../gmtime_0x835ca8/method.md) | No |
| `FUN_00835976` | `0x835976` | — | [method.md](../FUN_00835976_0x835976/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| time_t * | time_t | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8326f5` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8326fc` | **LOAD** | `(unique, 0x10000160, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x8326fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x8326fc` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x8326ff` | **CBRANCH** | `` | `(ram, 0x832708, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x832701` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x832703` | **BRANCH** | `` | `(ram, 0x83283a, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x832708` | **CALL** | `` | `(ram, 0x835932, 8)` | Direct function call |
| 8 | `0x832708` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x832708` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x832708` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x832708` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x83270d` | **LOAD** | `(unique, 0x10000168, 8)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 13 | `0x83270d` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x832714` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x3f481, 4)` | Signed integer less-than (<) |
| 15 | `0x832714` | **CBRANCH** | `` | `(ram, 0x83276e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x83271b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7ffc0b7e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 17 | `0x83271b` | **CBRANCH** | `` | `(ram, 0x83276e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x83271d` | **INT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (ram, 0x8e3ae8, 4)` | Integer subtraction |
| 19 | `0x83271d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x832726` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x83272a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ca8, 8), (unique, 0x100001b0, 4)` | Direct function call |
| 22 | `0x83272a` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x83272a` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x83272a` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x83272a` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x83272a` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x83272f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3aec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x832739` | **CBRANCH** | `` | `(ram, 0x832838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x832740` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835976, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x832740` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x832740` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x832740` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x832740` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x832745` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x832748` | **CBRANCH** | `` | `(ram, 0x832838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x832753` | **INT_SUB** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (ram, 0x8e3af0, 4)` | Integer subtraction |
| 37 | `0x832753` | **CAST** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x832753` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x832756` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x83275a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ca8, 8), (unique, 0x100001bc, 4)` | Direct function call |
| 41 | `0x83275a` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x83275a` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x83275a` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x83275a` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x83275a` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x832762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 47 | `0x832762` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x832762` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x832762` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x832762` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x832769` | **BRANCH** | `` | `(ram, 0x832838, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x83276f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ca8, 8), (unique, 0x10000170, 4)` | Direct function call |
| 53 | `0x83276f` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x83276f` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x83276f` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x83276f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x832774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3aec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x83277e` | **CBRANCH** | `` | `(ram, 0x8327a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x832781` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835976, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x832781` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x832781` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x832781` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x832781` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x832786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x832789` | **CBRANCH** | `` | `(ram, 0x8327a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x83278b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4)` | Load value from memory address |
| 67 | `0x83278b` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x83278d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e3af0, 4)` | Integer subtraction |
| | | | | | |
| 69 | `0x832793` | **INT_SUB** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4), (ram, 0x8e3ae8, 4)` | Integer subtraction |
| 70 | `0x832793` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x83279c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x83279c` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x83279c` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x83279c` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x83279c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x8327a6` | **BRANCH** | `` | `(ram, 0x8327b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x8327a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000106, 4)` | Load value from memory address |
| 78 | `0x8327a8` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8327a8` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x8327a8` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x8327a8` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x8327aa` | **INT_SUB** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (ram, 0x8e3ae8, 4)` | Integer subtraction |
| 83 | `0x8327aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x8327b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x8327b3` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x8327b3` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x8327b3` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x8327ba` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000017c, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 89 | `0x8327ba` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x8327bc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x8327be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010a, 4), (register, 0x...` | Store value to memory address |
| 92 | `0x8327be` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8327be` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8327be` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x8327be` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x8327c0` | **CBRANCH** | `` | `(ram, 0x8327c9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x8327c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 98 | `0x8327c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4), (register, 0x...` | Store value to memory address |
| 99 | `0x8327c4` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x8327c4` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x8327c4` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x8327c4` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x8327c6` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 104 | `0x8327c6` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 105 | `0x8327c6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x8327c9` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x8327c9` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x8327c9` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x8327c9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x8327cf` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000188, 4), (const, 0x3c, 4)` | Signed integer division |
| 111 | `0x8327cf` | **CAST** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x8327d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x8327d1` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 114 | `0x8327d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x8327d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x8327d8` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000190, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 117 | `0x8327d8` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x8327db` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x8327dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 120 | `0x8327dd` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x8327dd` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x8327dd` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x8327dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x8327e0` | **CBRANCH** | `` | `(ram, 0x8327eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x8327e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 126 | `0x8327e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 127 | `0x8327e5` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x8327e5` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x8327e5` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x8327e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x8327e8` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 132 | `0x8327e8` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 133 | `0x8327e8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x8327eb` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x8327eb` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x8327eb` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x8327eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x8327ef` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x1000019c, 4), (const, 0x3c, 4)` | Signed integer division |
| 139 | `0x8327ef` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x8327f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x8327f4` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 142 | `0x8327f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x8327f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x8327fb` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100001a4, 4), (const, 0x18, 4)` | Signed integer remainder / modulo |
| 145 | `0x8327fb` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x8327fd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x8327ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 148 | `0x8327ff` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8327ff` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8327ff` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8327ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x832802` | **CBRANCH** | `` | `(ram, 0x83280c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x832804` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 154 | `0x832806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 155 | `0x832806` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x832806` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x832806` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x832806` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x832809` | **PTRADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x83280c` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x83280c` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x83280c` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x83280c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x832813` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0x18, 4)` | Signed integer division |
| 165 | `0x832813` | **CAST** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x832817` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 167 | `0x83281c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 168 | `0x83281c` | **CBRANCH** | `` | `(ram, 0x83283d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x83281e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x83281e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x832821` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 172 | `0x832827` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 173 | `0x832829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 174 | `0x832829` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x832829` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x832829` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x832829` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x83282f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x83282f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 180 | `0x83282f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 181 | `0x83282f` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x83282f` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x83282f` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x83282f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x832832` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x832832` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x832832` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x832835` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x832835` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 190 | `0x832835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 191 | `0x832835` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x832835` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x832835` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x832835` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x83283a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x83283a` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x83283a` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x83283a` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x83283a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x83283a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x83283c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x83283c` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 203 | `0x83283c` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 204 | `0x83283c` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 205 | `0x83283c` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 206 | `0x83283c` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 207 | `0x83283c` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 208 | `0x83283c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x83283c` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 210 | `0x83283c` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 211 | `0x83283c` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 212 | `0x83283c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 213 | `0x83283d` | **CBRANCH** | `` | `(ram, 0x832838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x83283f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x83283f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x832842` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 217 | `0x832842` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 218 | `0x83284a` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 219 | `0x83284c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 220 | `0x83284c` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x83284c` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x83284c` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x83284c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x832852` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x832852` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 226 | `0x832852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 227 | `0x832852` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x832852` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x832852` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x832852` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x832855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x832855` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x83285a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 234 | `0x83285a` | **CBRANCH** | `` | `(ram, 0x832832, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x83285c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 236 | `0x83285f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x83285f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 238 | `0x83285f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 239 | `0x83285f` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x83285f` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x83285f` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x83285f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x832862` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 244 | `0x832862` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x832862` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x832862` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x832862` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x832865` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x16c, 4)` | Store value to memory address |
| 249 | `0x832865` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x832865` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x832865` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x832865` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x83286c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 254 | `0x83286c` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x83286c` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x83286c` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x83286c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |