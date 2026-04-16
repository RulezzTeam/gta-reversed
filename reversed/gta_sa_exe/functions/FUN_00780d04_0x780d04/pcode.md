# P-code Listing: `FUN_00780d04`

> **Function:** `FUN_00780d04` | **Entry:** `0x780d04` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780d12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x780d12` | **COPY** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x780d15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x780d15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x780d17` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x780d18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x780d1a` | **CBRANCH** | `` | `(ram, 0x780d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x780d1c` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x780d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x780d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x780d1f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | Integer subtraction |
| 11 | `0x780d1f` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x780d1f` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x780d23` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x780d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x780d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x780d26` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x780d28` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x780d29` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x780d31` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 20 | `0x780d31` | **CBRANCH** | `` | `(ram, 0x780de1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x780d37` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x780d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x780d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x780d4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| | | | | | |
| 25 | `0x780d52` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x780d5a` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x780d5a` | **CBRANCH** | `` | `(ram, 0x780d5f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x780d5a` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x780d5c` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x780d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x780d62` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 32 | `0x780d68` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x780d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 34 | `0x780d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x780d79` | **CBRANCH** | `` | `(ram, 0x780d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x780d7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x780d80` | **BRANCH** | `` | `(ram, 0x780e0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x780d85` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x780d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x780d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x780d88` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x780d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x780d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x780d8b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f3, 4)` | Integer subtraction |
| 45 | `0x780d8b` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x780d8d` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x780d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x780d8d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 49 | `0x780d8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x780d94` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0x1000007f, 4)` | Integer addition |
| 51 | `0x780d94` | **INT_SUB** | `(unique, 0x1000007f, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Integer subtraction |
| 52 | `0x780d94` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 53 | `0x780d94` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x780d96` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x780d99` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 56 | `0x780d99` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x780d9b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x780d9b` | **CBRANCH** | `` | `(ram, 0x780d9d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x780d9b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x780d9b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 61 | `0x780d9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 62 | `0x780d9b` | **BRANCH** | `` | `(ram, 0x780d9b, 1)` | Unconditional jump to target address |
| 63 | `0x780d9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x780d9b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x780d9b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x780d9b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x780d9b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x780d9b` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 69 | `0x780d9b` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x780d9f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 71 | `0x780d9f` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 72 | `0x780d9f` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x780da2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x780da2` | **CBRANCH** | `` | `(ram, 0x780da4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x780da2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 76 | `0x780da2` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x780da2` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x780da2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000113, 4)` | Load value from memory address |
| 79 | `0x780da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000117, 4), (unique, 0x12...` | Store value to memory address |
| 80 | `0x780da2` | **BRANCH** | `` | `(ram, 0x780da2, 1)` | Unconditional jump to target address |
| 81 | `0x780da2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x780da2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x780da2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x780da2` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 85 | `0x780da2` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 86 | `0x780da2` | **CAST** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 87 | `0x780da2` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| 88 | `0x780da2` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 89 | `0x780da2` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| 90 | `0x780da2` | **CAST** | `(unique, 0x10000113, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 91 | `0x780da2` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x780da7` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 93 | `0x780da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x780da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x780dad` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x780dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x780dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x780db0` | **BRANCH** | `` | `(ram, 0x780dbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x780db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x780db4` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000008b, 4)` | Integer addition |
| 101 | `0x780db4` | **INT_SUB** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 102 | `0x780db4` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 103 | `0x780db4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x780db6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 105 | `0x780db8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x780dbb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x780dbe` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 108 | `0x780dbe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x780dbe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 110 | `0x780dbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x780dbe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x780dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x780dc1` | **CBRANCH** | `` | `(ram, 0x780db2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x780dc3` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 115 | `0x780dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x780dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x780dc6` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 118 | `0x780dc6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 119 | `0x780de7` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 120 | `0x780dea` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x780dea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x780dea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 123 | `0x780dea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 124 | `0x780dea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x780ded` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x780ded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x780ded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x780df2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 129 | `0x780df2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x780df2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x780df4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x780df5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x780df7` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x780df8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x780dfa` | **CBRANCH** | `` | `(ram, 0x780df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x780dfc` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 137 | `0x780dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x780dfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x780dff` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x780dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x780dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x780e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 143 | `0x780e04` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x780e04` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x780e04` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x780e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 147 | `0x780e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x780e08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x780e0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x780e0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |