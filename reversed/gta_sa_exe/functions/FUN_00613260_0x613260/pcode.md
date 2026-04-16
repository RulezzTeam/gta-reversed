# P-code Listing: `FUN_00613260`

> **Function:** `FUN_00613260` | **Entry:** `0x613260` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00610720` | `0x610720` | — | [method.md](../FUN_00610720_0x610720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613260` | **COPY** | `(unique, 0x100000a9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x613269` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x613269` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x613269` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x613269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x61326d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x61326d` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x61326d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x613274` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 9 | `0x613274` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x613274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61327c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x613284` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x613284` | **MULTIEQUAL** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (ram, 0x969157, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x613284` | **MULTIEQUAL** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (ram, 0x969158, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x613284` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x613284` | **MULTIEQUAL** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (ram, 0x96915a, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x613284` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x613284` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x613284` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x613284` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x613284` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x613286` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x613286` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x613286` | **MULTIEQUAL** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (ram, 0x969157, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x613286` | **MULTIEQUAL** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (ram, 0x969158, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x613286` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x613286` | **MULTIEQUAL** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (ram, 0x96915a, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x613286` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x613286` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x613286` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x613286` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x61328b` | **BRANCH** | `` | `(ram, 0x613290, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x613290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 34 | `0x613290` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x613290` | **MULTIEQUAL** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (ram, 0x969157, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x613290` | **MULTIEQUAL** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (ram, 0x969158, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x613290` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x613290` | **MULTIEQUAL** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (ram, 0x96915a, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x613290` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x613290` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x613290` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x613290` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x613293` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x613295` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x61329e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 46 | `0x61329e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000077, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x61329e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x61329e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 49 | `0x61329e` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x6132a6` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6132ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x6132af` | **CBRANCH** | `` | `(ram, 0x6132c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6132b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x6132b1` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6132b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6132b8` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x6132b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6132b8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6132b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6132bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x6132be` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6132c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969157, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6132cb` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6132d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969158, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x6132d4` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6132db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x6132dd` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6132e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x6132e6` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6132ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x6132ef` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6132f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x6132f8` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6132ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x613301` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x613308` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x61330a` | **CBRANCH** | `` | `(ram, 0x613337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x61330d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x610720, 8), (unique, 0x17200, 4)` | Direct function call |
| 79 | `0x61330d` | **INDIRECT** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x61330d` | **INDIRECT** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x61330d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61330d` | **INDIRECT** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61330d` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61330d` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61330d` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61330d` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x613315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x613317` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x61331d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x61331d` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x61331d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x613324` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x613324` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x613324` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x613324` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x613331` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 97 | `0x613331` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 98 | `0x613333` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| 99 | `0x613333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x613335` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x613337` | **MULTIEQUAL** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (ram, 0x969157, 1), (ram, 0x969157, 1...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x613337` | **MULTIEQUAL** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (ram, 0x969158, 1), (ram, 0x969158, 1...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x613337` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x613337` | **MULTIEQUAL** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (ram, 0x96915a, 1), (ram, 0x96915a, 1...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x613337` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x613337` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x613337` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x613337` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x61333b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x61333d` | **CBRANCH** | `` | `(ram, 0x61334c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x61333f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 112 | `0x61333f` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x61333f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x613346` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 115 | `0x613346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x613346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 117 | `0x613346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x61334a` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x61334c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x613351` | **CBRANCH** | `` | `(ram, 0x6133e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x613357` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000a9, 4), (const, 0x460, 4)` | Integer addition |
| 122 | `0x613357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x613357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x61335d` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x61335f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x613361` | **CBRANCH** | `` | `(ram, 0x61336d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x613363` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 128 | `0x613363` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x613363` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x613363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x613367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x613369` | **CBRANCH** | `` | `(ram, 0x61336d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x61336b` | **COPY** | `(unique, 0x10000070, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x61336d` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000a9, 4), (const, 0x464, 4)` | Integer addition |
| 135 | `0x61336d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x61336d` | **MULTIEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000071, 1), (unique, 0x10000071, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x61336d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x613373` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x613375` | **CBRANCH** | `` | `(ram, 0x613381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x613377` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 141 | `0x613377` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x613377` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x613377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x61337b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x61337d` | **CBRANCH** | `` | `(ram, 0x613381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x61337f` | **COPY** | `(unique, 0x1000006e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x613381` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000a9, 4), (const, 0x468, 4)` | Integer addition |
| 148 | `0x613381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x613381` | **MULTIEQUAL** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006f, 1), (unique, 0x1000006f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x613381` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x613387` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x613389` | **CBRANCH** | `` | `(ram, 0x613395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x61338b` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 154 | `0x61338b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x61338b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x61338b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x61338f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x613391` | **CBRANCH** | `` | `(ram, 0x613395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x613393` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x613395` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000a9, 4), (const, 0x46c, 4)` | Integer addition |
| 161 | `0x613395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x613395` | **MULTIEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006d, 1), (unique, 0x1000006d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x613395` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x61339b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x61339d` | **CBRANCH** | `` | `(ram, 0x6133a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x61339f` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 167 | `0x61339f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x61339f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 169 | `0x61339f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6133a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x6133a5` | **CBRANCH** | `` | `(ram, 0x6133ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6133a7` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 173 | `0x6133a9` | **CBRANCH** | `` | `(ram, 0x6133e1, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1), (ram, 0x969157, 1), (ram, 0x969157, 1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1), (ram, 0x969158, 1), (ram, 0x969158, 1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1), (ram, 0x96915a, 1), (ram, 0x96915a, 1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6133ab` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6133ab` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6133b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000e1, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 184 | `0x6133b4` | **CBRANCH** | `` | `(ram, 0x613290, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6133b4` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6133ba` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x6133be` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 188 | `0x6133be` | **CBRANCH** | `` | `(ram, 0x613286, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x6133c8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x6133d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 191 | `0x6133d0` | **CBRANCH** | `` | `(ram, 0x613284, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6133d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x6133e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 194 | `0x6133e0` | **COPY** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1)` | Direct copy/assignment of a value |
| 195 | `0x6133e0` | **COPY** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1)` | Direct copy/assignment of a value |
| 196 | `0x6133e0` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 197 | `0x6133e0` | **COPY** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1)` | Direct copy/assignment of a value |
| 198 | `0x6133e0` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 199 | `0x6133e0` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 200 | `0x6133e0` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 201 | `0x6133e0` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x6133e2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 203 | `0x6133e2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x6133e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 205 | `0x6133e8` | **COPY** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1)` | Direct copy/assignment of a value |
| 206 | `0x6133e8` | **COPY** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1)` | Direct copy/assignment of a value |
| 207 | `0x6133e8` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 208 | `0x6133e8` | **COPY** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1)` | Direct copy/assignment of a value |
| 209 | `0x6133e8` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 210 | `0x6133e8` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 211 | `0x6133e8` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 212 | `0x6133e8` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 213 | `0x6133e8` | **COPY** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1)` | Direct copy/assignment of a value |
| 214 | `0x6133e8` | **COPY** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1)` | Direct copy/assignment of a value |
| 215 | `0x6133e8` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 216 | `0x6133e8` | **COPY** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1)` | Direct copy/assignment of a value |
| 217 | `0x6133e8` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 218 | `0x6133e8` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 219 | `0x6133e8` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 220 | `0x6133e8` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 221 | `0x6133e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |