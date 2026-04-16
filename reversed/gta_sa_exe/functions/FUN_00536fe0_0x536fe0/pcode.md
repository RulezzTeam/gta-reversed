# P-code Listing: `FUN_00536fe0`

> **Function:** `FUN_00536fe0` | **Entry:** `0x536fe0` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x536fed` | **LOAD** | `(unique, 0x1000001c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x536fed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x536fef` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xc8e0c8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x536fef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x536ff4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6 | `0x536ff4` | **CBRANCH** | `` | `(ram, 0x537050, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x536ff6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x536ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x536ff9` | **CBRANCH** | `` | `(ram, 0x537050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x537000` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 11 | `0x537000` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x537000` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x537000` | **MULTIEQUAL** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x537002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x537004` | **CBRANCH** | `` | `(ram, 0x537024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x537006` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x537008` | **CBRANCH** | `` | `(ram, 0x537024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53700a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x53700c` | **CBRANCH** | `` | `(ram, 0x537016, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x53700e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x537010` | **CBRANCH** | `` | `(ram, 0x537016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x537012` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 23 | `0x537012` | **INDIRECT** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x537014` | **BRANCH** | `` | `(ram, 0x537019, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x537016` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x20, 1)` | Store value to memory address |
| 26 | `0x537016` | **INDIRECT** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x537019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 28 | `0x537019` | **MULTIEQUAL** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x53701b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x53701c` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x53701d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 32 | `0x537020` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x537020` | **INDIRECT** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x537022` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x537022` | **CBRANCH** | `` | `(ram, 0x537000, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x537024` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x537024` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x537024` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x537024` | **MULTIEQUAL** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x537025` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 41 | `0x537025` | **INDIRECT** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x537027` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x537027` | **INDIRECT** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x537033` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8e0c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x537038` | **INT_LESS** | `(unique, 0x18100, 1)` | `(ram, 0xc8e0c8, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 46 | `0x537038` | **CBRANCH** | `` | `(ram, 0x537052, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x537038` | **COPY** | `(unique, 0x1000001b, 1)` | `(ram, 0xc8e0c8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x537040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x537040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x537040` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x1000001a, 1), (unique, 0x1000001b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x537042` | **CBRANCH** | `` | `(ram, 0x537052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x537044` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x537044` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x537044` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 55 | `0x537044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x537047` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x537047` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 58 | `0x537047` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x53704b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x20, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 60 | `0x53704b` | **CBRANCH** | `` | `(ram, 0x537040, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x53704b` | **COPY** | `(unique, 0x1000001a, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x53704f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x53704f` | **COPY** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x537050` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x537052` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x537052` | **MULTIEQUAL** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1), (ram, 0xc8e0c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x537054` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x537054` | **COPY** | `(ram, 0xc8e0c8, 1)` | `(ram, 0xc8e0c8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |