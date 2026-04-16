# P-code Listing: `FUN_005bcfe0`

> **Function:** `FUN_005bcfe0` | **Entry:** `0x5bcfe0` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538730` | `0x538730` | — | [method.md](../FUN_00538730_0x538730/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| FILE * | FILE | — |
| uint | uint | — |
| undefined2 * | undefined2 | — |
| undefined2[2] | undefined2[2 | — |
| byte | byte | — |
| bool | bool | — |
| char | char | — |
| byte[1024] | byte[1024 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bcfec` | **CALL** | `` | `(ram, 0x538730, 8), (unique, 0x1000010e, 4)` | Direct function call |
| 1 | `0x5bcfec` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bcfec` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bcfec` | **COPY** | `(unique, 0x1000010e, 4)` | `(const, 0x86a91c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5bcffb` | **CALL** | `(unique, 0x1000020b, 4)` | `(ram, 0x538900, 8), (unique, 0x1000010a, 4), (unique, 0x1...` | Direct function call |
| 5 | `0x5bcffb` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bcffb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bcffb` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bcffb` | **COPY** | `(unique, 0x1000010a, 4)` | `(const, 0x86a910, 4)` | Direct copy/assignment of a value |
| 9 | `0x5bcffb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5bd00b` | **CALL** | `` | `(ram, 0x538730, 8), (unique, 0x10000102, 4)` | Direct function call |
| 11 | `0x5bd00b` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bd00b` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(unique, 0x10000202, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bd00b` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bd00b` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x859f7c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bd00b` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bd015` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5bd01e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| 18 | `0x5bd01e` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bd01e` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bd01e` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5bd026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5bd028` | **CBRANCH** | `` | `(ram, 0x5bd18c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5bd030` | **COPY** | `(stack, 0xfffffffffffffaf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5bd038` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bd038` | **CAST** | `(stack, 0xfffffffffffffaf4, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5bd041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5bd041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5bd041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5bd041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5bd041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5bd048` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5bd04a` | **COPY** | `(unique, 0x100000ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5bd04c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5bd04e` | **INT_NOTEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000ff, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5bd051` | **CBRANCH** | `` | `(ram, 0x5bd079, 1), (unique, 0x100000f8, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5bd051` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bd051` | **MULTIEQUAL** | `(unique, 0x100000f9, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5bd051` | **MULTIEQUAL** | `(unique, 0x100000ff, 1)` | `(unique, 0x1000020a, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5bd051` | **COPY** | `(unique, 0x1000020a, 1)` | `(stack, 0xfffffffffffffc00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5bd053` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 41 | `0x5bd053` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bd053` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000126, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5bd05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5bd05d` | **CBRANCH** | `` | `(ram, 0x5bd064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5bd05f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x5bd062` | **CBRANCH** | `` | `(ram, 0x5bd06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5bd064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x20, 1)` | Store value to memory address |
| 48 | `0x5bd064` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f9, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bd064` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bd064` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000136, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5bd06c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 52 | `0x5bd06c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f9, 1), (stack, 0xfffffffffffffc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5bd06c` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x5bd06c` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bd06c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000146, 4), (unique, 0x10000142, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5bd073` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5bd079` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x5bd079` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f9, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bd079` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5bd079` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000156, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5bd081` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5bd083` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5bd085` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 64 | `0x5bd085` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5bd085` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5bd085` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5bd085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5bd085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5bd085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5bd085` | **MULTIEQUAL** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000ef, 1), (unique, 0x100000ee, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5bd085` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5bd085` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000166, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5bd08d` | **INT_LESS** | `(unique, 0x100000fa, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 74 | `0x5bd08d` | **CBRANCH** | `` | `(ram, 0x5bd0a8, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5bd08d` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000206, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5bd08d` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5bd08d` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5bd090` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 79 | `0x5bd090` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x5bd090` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000176, 4), (unique, 0x100000fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5bd097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x5bd099` | **CBRANCH** | `` | `(ram, 0x5bd0a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5bd09b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 84 | `0x5bd09b` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x100000fb, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x5bd09b` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x5bd09b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000186, 4), (unique, 0x10000182, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5bd0a2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000fb, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5bd0a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 89 | `0x5bd0a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 90 | `0x5bd0a8` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bd0a8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000196, 4), (unique, 0x100000fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5bd0b0` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5bd0b0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100000fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5bd0b7` | **CBRANCH** | `` | `(ram, 0x5bd11e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5bd0b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x5bd0be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 97 | `0x5bd0be` | **CBRANCH** | `` | `(ram, 0x5bd11e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5bd0be` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x100000fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5bd0c0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x5bd0c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5bd0c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 102 | `0x5bd0c1` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x5bd0c1` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5bd0c1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100001b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5bd0c9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x20, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 106 | `0x5bd0c9` | **CBRANCH** | `` | `(ram, 0x5bd0c0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5bd0c9` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5bd0cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fb, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x5bd0cd` | **CBRANCH** | `` | `(ram, 0x5bd11e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5bd0d1` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (unique, 0x100000fb, 4)` | Integer subtraction |
| | | | | | |
| 111 | `0x5bd0d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x5bd0da` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 113 | `0x5bd0da` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5bd0da` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bd0da` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5bd0da` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5bd0df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5bd0e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x5bd0e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x5bd0e9` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5bd0e9` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5bd0e9` | **INT_SUB** | `(unique, 0x100001ce, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 123 | `0x5bd0e9` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(register, 0x10, 4), (const, 0xfffffb01, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x5bd0e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5bd0ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 126 | `0x5bd0ee` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5bd0ee` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5bd0ee` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x5bd0f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x5bd0f8` | **CBRANCH** | `` | `(ram, 0x5bd10e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5bd103` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffaf0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 132 | `0x5bd105` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 133 | `0x5bd105` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000112, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 134 | `0x5bd105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000217, 4), (stack, 0xfff...` | Store value to memory address |
| 135 | `0x5bd105` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x5bd105` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5bd10d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x5bd10e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x5bd10e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x5bd112` | **COPY** | `(unique, 0x100000ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5bd116` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 142 | `0x5bd116` | **CBRANCH** | `` | `(ram, 0x5bd085, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5bd120` | **CBRANCH** | `` | `(ram, 0x5bd167, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5bd120` | **BOOL_NEGATE** | `(unique, 0x10000101, 1)` | `(unique, 0x100000ec, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 145 | `0x5bd122` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5bd122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bd122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bd122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x5bd129` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffaf4, 4), (regis...` | Store value to memory address |
| 150 | `0x5bd129` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 151 | `0x5bd12c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 152 | `0x5bd12c` | **CBRANCH** | `` | `(ram, 0x5bd151, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5bd132` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffaf0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 154 | `0x5bd13a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x15, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 155 | `0x5bd13c` | **INT_AND** | `(unique, 0xab100, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 156 | `0x5bd13c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xab100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x5bd13c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 158 | `0x5bd13e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 159 | `0x5bd13e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000116, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 160 | `0x5bd13e` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x5bd145` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x1000021b, 4)` | Direct copy/assignment of a value |
| 162 | `0x5bd145` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5bd14a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x5bd14a` | **CBRANCH** | `` | `(ram, 0x5bd14c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5bd14a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 166 | `0x5bd14a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x7d007d0...` | Store value to memory address |
| 167 | `0x5bd14a` | **BRANCH** | `` | `(ram, 0x5bd14a, 1)` | Unconditional jump to target address |
| 168 | `0x5bd14a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bd14a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5bd14a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5bd14a` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5bd14c` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5bd14c` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5bd14e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x5bd14e` | **CBRANCH** | `` | `(ram, 0x5bd151, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5bd14e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x5bd14e` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (const, 0x2, 4)` | Integer addition |
| 178 | `0x5bd14e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000227, 4), (const, 0x7d0...` | Store value to memory address |
| 179 | `0x5bd14e` | **BRANCH** | `` | `(ram, 0x5bd14e, 1)` | Unconditional jump to target address |
| 180 | `0x5bd14e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x48100, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5bd14e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5bd14e` | **COPY** | `(unique, 0x100001f6, 4)` | `(unique, 0x15e00, 4)` | Direct copy/assignment of a value |
| 183 | `0x5bd14e` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 184 | `0x5bd14e` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| 185 | `0x5bd14e` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5bd159` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5bd15c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 188 | `0x5bd167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffaf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5bd167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffaf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5bd167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5bd167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5bd167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5bd167` | **COPY** | `(unique, 0x100001e6, 4)` | `(stack, 0xfffffffffffffafc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5bd170` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x5bd179` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (stack, 0xfffffffffffffafc, 4), (uniq...` | Direct function call |
| 196 | `0x5bd179` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5bd179` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bd179` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x5bd181` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x5bd183` | **CBRANCH** | `` | `(ram, 0x5bd041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x5bd18c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5bd18c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x5bd18d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x18, 4)` | Direct function call |
| 204 | `0x5bd18d` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5bd19c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |