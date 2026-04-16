# P-code Listing: `FUN_00583820`

> **Function:** `FUN_00583820` | **Entry:** `0x583820` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort | ushort | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58382b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58382d` | **INT_AND** | `(unique, 0xae000, 1)` | `(ram, 0xba8715, 1), (const, 0x2, 1)` | Bitwise AND |
| 2 | `0x58382d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x58382f` | **CBRANCH** | `` | `(ram, 0x583858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x583831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x583833` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1b57, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 6 | `0x583833` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x583833` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x583838` | **CBRANCH** | `` | `(ram, 0x58390d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x58383e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x58383e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x58383e` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xba873d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x583844` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 13 | `0x583847` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x583848` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 15 | `0x583848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x58384a` | **CBRANCH** | `` | `(ram, 0x583833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x58384c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xae, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x583852` | **CBRANCH** | `` | `(ram, 0x58390d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x583858` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x583860` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x583863` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x583863` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x583863` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x583869` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xba86f8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x583869` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 26 | `0x583869` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x58386f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 28 | `0x58386f` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x583875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 30 | `0x583875` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x583875` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xba86fc, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x583875` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 33 | `0x583875` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x58387c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 35 | `0x58387c` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58387c` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xba8700, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x58387c` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 38 | `0x58387c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x583883` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x583886` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 41 | `0x583889` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x58388c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x583892` | **INT_AND** | `(register, 0xc, 1)` | `(stack, 0x18, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x583895` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 45 | `0x583897` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x583897` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 47 | `0x583897` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x583897` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x58389f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x58389f` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x58389f` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 52 | `0x58389f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000006a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5838a6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x5838b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 55 | `0x5838b0` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5838b0` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x5838b0` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 58 | `0x5838b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5838ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 60 | `0x5838ba` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5838ba` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xba8708, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5838ba` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 63 | `0x5838ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000007a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5838c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5838c4` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5838c4` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x5838c4` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 68 | `0x5838c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000082, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5838ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 70 | `0x5838ca` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5838ca` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5838ca` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 73 | `0x5838ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000008a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5838d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5838d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x5838d1` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5838d1` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5838d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5838d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 80 | `0x5838d7` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5838d7` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5838de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5838de` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5838de` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x5838de` | **INT_MULT** | `(unique, 0x10000092, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 86 | `0x5838de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000092, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5838e4` | **CBRANCH** | `` | `(ram, 0x5838fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5838e6` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 89 | `0x5838e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 90 | `0x5838e7` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5838e7` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x5838e7` | **INT_MULT** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 93 | `0x5838e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000009a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5838ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x5838f1` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 96 | `0x5838f5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x5838f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x5838f9` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5838fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 100 | `0x5838fa` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5838fa` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x5838fa` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 103 | `0x5838fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x583908` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 105 | `0x58390c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x58390c` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x58390e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x58390e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x583912` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x583912` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| 111 | `0x583912` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| 112 | `0x583912` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |