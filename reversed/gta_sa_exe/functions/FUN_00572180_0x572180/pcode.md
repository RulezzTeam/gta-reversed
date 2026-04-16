# P-code Listing: `FUN_00572180`

> **Function:** `FUN_00572180` | **Entry:** `0x572180` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572190` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x572192` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x572194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x572197` | **CBRANCH** | `` | `(ram, 0x5721fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5721a0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5721a0` | **MULTIEQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000020, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5721a2` | **CBRANCH** | `` | `(ram, 0x5721df, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5721a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (stack, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5721a7` | **CBRANCH** | `` | `(ram, 0x5721d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5721a9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x5721ac` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x5721b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5721b2` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5721b2` | **INT_MULT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x5721b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000042, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5721bb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5721bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 17 | `0x5721bb` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5721bb` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 19 | `0x5721bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000004a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5721c1` | **CBRANCH** | `` | `(ram, 0x5721d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5721c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5721c3` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xba379c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5721c3` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x5721c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5721c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5721c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 27 | `0x5721c9` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xba379c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5721c9` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x5721c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5721cf` | **CBRANCH** | `` | `(ram, 0x5721d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5721d1` | **COPY** | `(unique, 0x10000022, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5721d3` | **BRANCH** | `` | `(ram, 0x5721d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x5721d5` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 34 | `0x5721d6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (ram, 0xba3794, 2)` | Unsigned integer less-than (<) |
| 35 | `0x5721d6` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5721d6` | **MULTIEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000022, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5721d9` | **CBRANCH** | `` | `(ram, 0x5721a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5721dd` | **CBRANCH** | `` | `(ram, 0x5721fe, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5721df` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5721df` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5721e3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x5721e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5721e9` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5721e9` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 45 | `0x5721e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5721f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 47 | `0x5721f5` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5721f5` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5721f5` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x5721f5` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| 51 | `0x5721f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000006a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5721fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x5721fd` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |
| 54 | `0x5721fd` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x572204` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x57220c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xba1de8, 2)` | Store value to memory address |
| 57 | `0x57220c` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57220c` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x57220c` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 60 | `0x57220c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x572213` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xba1de8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 62 | `0x572216` | **COPY** | `(ram, 0xba1de8, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x57221d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x57221d` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |
| 65 | `0x57221d` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |