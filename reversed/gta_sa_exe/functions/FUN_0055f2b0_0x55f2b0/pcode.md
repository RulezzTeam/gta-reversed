# P-code Listing: `FUN_0055f2b0`

> **Function:** `FUN_0055f2b0` | **Entry:** `0x55f2b0` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0055d220` | `0x55d220` | — | [method.md](../FUN_0055d220_0x55d220/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f2c1` | **CALL** | `(unique, 0x10000106, 4)` | `(ram, 0x538900, 8), (unique, 0x100000ad, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55f2c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55f2c1` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x55f2c1` | **COPY** | `(unique, 0x100000ad, 4)` | `(const, 0x864de8, 4)` | Direct copy/assignment of a value |
| 12 | `0x55f2c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x55f2c9` | **CALL** | `(unique, 0x1000010a, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 14 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x55f2c9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55f2c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x55f2d1` | **INT_NOTEQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x55f2d3` | **CBRANCH** | `` | `(ram, 0x55f409, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 26 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55f2d3` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x55f2e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000de, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x55f2e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x55f2e5` | **CBRANCH** | `` | `(ram, 0x55f3f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x55f2eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x55f2ed` | **CBRANCH** | `` | `(ram, 0x55f3f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x55f2f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x55f2f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x55f2fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x55f302` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x55f307` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x55f30c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x55f311` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x55f316` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x55f31b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x55f320` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x55f32b` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100000de, 4), (unique, 0x1...` | Direct function call |
| 52 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000e2, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000e6, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000ea, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000ee, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000f2, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000f6, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000fa, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000fe, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55f32b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000102, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55f32b` | **COPY** | `(unique, 0x100000a9, 4)` | `(const, 0x864dc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x55f333` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x55f33a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55d220, 8), (unique, 0x7600, 4)` | Direct function call |
| 64 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55f33a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x55f343` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 74 | `0x55f349` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 75 | `0x55f349` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 76 | `0x55f349` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 77 | `0x55f349` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x55f350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x55f352` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x55f354` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x55f35a` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 82 | `0x55f35c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0x55f364` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 84 | `0x55f367` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 85 | `0x55f369` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x55f36f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 87 | `0x55f371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 88 | `0x55f377` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc, 4)` | Left bit shift |
| | | | | | |
| 89 | `0x55f37a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 90 | `0x55f37c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x55f382` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 92 | `0x55f384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x55f38a` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 94 | `0x55f38d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 95 | `0x55f38f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x55f395` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 97 | `0x55f397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x55f39d` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 99 | `0x55f3a0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 100 | `0x55f3a2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x55f3a8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 102 | `0x55f3aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x55f3b0` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf, 4)` | Left bit shift |
| | | | | | |
| 104 | `0x55f3b3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 105 | `0x55f3b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x55f3bb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 107 | `0x55f3bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x55f3c3` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 109 | `0x55f3c6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 110 | `0x55f3c8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10000, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x55f3ce` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 112 | `0x55f3d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x55f3d6` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11, 4)` | Left bit shift |
| | | | | | |
| 114 | `0x55f3d9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 115 | `0x55f3db` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x55f3e1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 117 | `0x55f3e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 118 | `0x55f3e9` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 119 | `0x55f3ec` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 120 | `0x55f3ee` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40000, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x55f3f4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 122 | `0x55f3f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 123 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e2, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f2, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fa, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000fe, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x55f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000102, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x55f3f9` | **CALL** | `(unique, 0x10000112, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 133 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x55f3f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x55f3f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x55f40a` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 144 | `0x55f417` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |