# P-code Listing: `thunk_FUN_015658e0`

> **Function:** `thunk_FUN_015658e0` | **Entry:** `0x460630` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15658e8` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15658ed` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa432e8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x15658ed` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x15658f2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x15658f2` | **CBRANCH** | `` | `(ram, 0x15658f4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x15658f2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x15658f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x15658f2` | **BRANCH** | `` | `(ram, 0x15658f2, 1)` | Unconditional jump to target address |
| 8 | `0x15658f2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x15658f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x15658f2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x15658f2` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1565918` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xa43318, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x156591d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 14 | `0x156591d` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1565922` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1565922` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1565924` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x1565926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x1565926` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1565929` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x156592c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x156592c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x156592d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x156592d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x1565930` | **CBRANCH** | `` | `(ram, 0x1565922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x1565930` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1565934` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1565939` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa43298, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x1565939` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156593e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x156593e` | **CBRANCH** | `` | `(ram, 0x1565940, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x156593e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x156593e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x156593e` | **BRANCH** | `` | `(ram, 0x156593e, 1)` | Unconditional jump to target address |
| 35 | `0x156593e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156593e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156593e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x156593e` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1565964` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x1565969` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x156596e` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1565970` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1565970` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1565972` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x1565974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x1565974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1565977` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x156597a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x156597a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x156597b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x156597b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x156597e` | **CBRANCH** | `` | `(ram, 0x1565970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x156597e` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1565985` | **COPY** | `(ram, 0xa43408, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x156598b` | **COPY** | `(ram, 0xa43410, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1565996` | **COPY** | `(ram, 0xa4326c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156599c` | **COPY** | `(ram, 0xa43268, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x15659a2` | **COPY** | `(ram, 0xa43264, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x15659b3` | **COPY** | `(ram, 0xa4340c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x15659b9` | **COPY** | `(ram, 0xa43260, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x15659be` | **COPY** | `(ram, 0xa4325d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x15659c4` | **COPY** | `(ram, 0xa4325c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x15659ca` | **COPY** | `(ram, 0xa43258, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x15659cf` | **COPY** | `(ram, 0xa43250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x15659d4` | **COPY** | `(ram, 0xa43248, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x15659dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x15659dd` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |
| 68 | `0x15659dd` | **COPY** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4)` | Direct copy/assignment of a value |
| 69 | `0x15659dd` | **COPY** | `(ram, 0xa43258, 4)` | `(ram, 0xa43258, 4)` | Direct copy/assignment of a value |
| 70 | `0x15659dd` | **COPY** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1)` | Direct copy/assignment of a value |
| 71 | `0x15659dd` | **COPY** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1)` | Direct copy/assignment of a value |
| 72 | `0x15659dd` | **COPY** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4)` | Direct copy/assignment of a value |
| 73 | `0x15659dd` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |
| 74 | `0x15659dd` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 75 | `0x15659dd` | **COPY** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2)` | Direct copy/assignment of a value |
| 76 | `0x15659dd` | **COPY** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4)` | Direct copy/assignment of a value |
| 77 | `0x15659dd` | **COPY** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4)` | Direct copy/assignment of a value |
| 78 | `0x15659dd` | **COPY** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |