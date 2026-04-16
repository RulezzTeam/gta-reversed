# P-code Listing: `FUN_00707398`

> **Function:** `FUN_00707398` | **Entry:** `0x707398` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707398` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (const, 0x30, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x70739c` | **CBRANCH** | `` | `(ram, 0x707449, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7073aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x7073ad` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x7073b0` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xc40430, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7073b0` | **INT_MULT** | `(unique, 0x10000059, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 6 | `0x7073b0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000059, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7073b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7073b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 9 | `0x7073b5` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xc4045e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7073bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 11 | `0x7073bc` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc40454, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7073bc` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 13 | `0x7073bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000061, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7073c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7073c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x7073c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7073c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7073c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x7073c9` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xc40434, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7073c9` | **INT_MULT** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 21 | `0x7073c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4), (unique, 0x1000006d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7073cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7073cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7073cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x7073cf` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xc40438, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7073cf` | **INT_MULT** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 27 | `0x7073cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000079, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7073da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 29 | `0x7073da` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xc4043c, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7073da` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 31 | `0x7073da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000081, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7073e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 33 | `0x7073e1` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc40440, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7073e1` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 35 | `0x7073e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000089, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7073e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 37 | `0x7073e8` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc40444, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7073e8` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 39 | `0x7073e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7073f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 41 | `0x7073f0` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xc40448, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x7073f0` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 43 | `0x7073f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7073f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 2)` | Store value to memory address |
| 45 | `0x7073f7` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc4045c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7073f7` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer multiplication |
| 47 | `0x7073f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7073ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7073ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 1)` | Store value to memory address |
| 50 | `0x7073ff` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xc4045f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x707406` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x707406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 53 | `0x707406` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xc40460, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x70740d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70740d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 1)` | Store value to memory address |
| 56 | `0x70740d` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xc40461, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x707414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 58 | `0x707414` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xc4044c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x707414` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 60 | `0x707414` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x707417` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x707417` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x707417` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xc40462, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x70741a` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x44, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 65 | `0x70741d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 66 | `0x707420` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 67 | `0x707423` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 68 | `0x707429` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x38, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 69 | `0x70742c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 70 | `0x707432` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x707432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 72 | `0x707432` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xc40462, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x707439` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 74 | `0x70743b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 75 | `0x70743b` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc40450, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x70743b` | **INT_MULT** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 77 | `0x70743b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4), (unique, 0x100000b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x70743e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 79 | `0x70743e` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc40458, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x70743e` | **INT_MULT** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer multiplication |
| 81 | `0x70743e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (unique, 0x100000b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x707449` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x70744a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x70744a` | **COPY** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |