# P-code Listing: `FUN_005b14d0`

> **Function:** `FUN_005b14d0` | **Entry:** `0x5b14d0` | **Total ops:** 388

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b14d9` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(ram, 0xbc403c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x5b14e6` | **INT_NOTEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5b14ee` | **CBRANCH** | `` | `(ram, 0x5b16d3, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000123, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x1000010a, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x10000112, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b14ee` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(unique, 0x10000057, 4), (ram, 0xbc403c, 4), (ram, 0xbc40...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b14ee` | **COPY** | `(unique, 0x10000123, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b14f5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100000fe, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x5b14f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b14f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000127, 4)` | Load value from memory address |
| 14 | `0x5b14f5` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xbc3f14, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b14f5` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5b14fc` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x5b14fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5b14fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5b14ff` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000fe, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5b1501` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x5b1501` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000112, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b1501` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(unique, 0x1000010e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b1501` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(unique, 0x10000102, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b1501` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(unique, 0x1000010a, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b1501` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(unique, 0x10000106, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b1501` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(unique, 0x10000113, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b1501` | **COPY** | `(unique, 0x10000117, 4)` | `(ram, 0xbc4034, 4)` | Direct copy/assignment of a value |
| 28 | `0x5b1501` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0xbc4038, 4)` | Direct copy/assignment of a value |
| 29 | `0x5b1501` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0xbc403c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5b1509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5b150b` | **CBRANCH** | `` | `(ram, 0x5b1640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5b1511` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x5b1511` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b1511` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5b1518` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (const, 0x17c, 4)` | Integer addition |
| 36 | `0x5b1518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5b1518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b151e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5b1520` | **CBRANCH** | `` | `(ram, 0x5b152f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b1522` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 41 | `0x5b1522` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5b1522` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 43 | `0x5b1522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 44 | `0x5b1522` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b1522` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b1522` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b1522` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b1522` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b1522` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b1522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5b1526` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 52 | `0x5b1526` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5b1526` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 54 | `0x5b1526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 55 | `0x5b1526` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b1526` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b1526` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b1526` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b1526` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b1526` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b1526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5b152a` | **BRANCH** | `` | `(ram, 0x5b16a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5b152f` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x5b152f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5b152f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5b1532` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x5b1532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5b1532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5b1535` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 70 | `0x5b1535` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5b1535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x5b1535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5b153c` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x5b153c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5b153c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5b153f` | **CBRANCH** | `` | `(ram, 0x5b1564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5b1543` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5b1543` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5b1546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5b1550` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x5b1550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5b1550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5b1553` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 84 | `0x5b1553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5b1553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5b1562` | **BRANCH** | `` | `(ram, 0x5b15a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x5b1566` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 88 | `0x5b1566` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x5b1566` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x5b1566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5b156e` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x5b156e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5b156e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x5b156e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5b1572` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 96 | `0x5b1576` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 97 | `0x5b1576` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5b1576` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5b1576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5b157a` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000080, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x5b1584` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 102 | `0x5b158c` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x5b1592` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 104 | `0x5b1596` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000003a, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x5b15a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b15a0` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5b15a0` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x5b15a6` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x5b15a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5b15a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5b15a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5b15ab` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(ram, 0xbc4034, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x5b15af` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (ram, 0xbc4038, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x5b15bd` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffffe4, 4), (ram, 0xbc403c, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x5b15c7` | **CBRANCH** | `` | `(ram, 0x5b15e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5b15c9` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 117 | `0x5b15c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x5b15c9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b15c9` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b15c9` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b15c9` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b15c9` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b15c9` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b15c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5b15cc` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x5b15cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5b15cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5b15d3` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 129 | `0x5b15d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 130 | `0x5b15d3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b15d3` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b15d3` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b15d3` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b15d3` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b15d3` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b15d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5b15d6` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x5b15d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5b15d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5b15dd` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 141 | `0x5b15dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 142 | `0x5b15dd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b15dd` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b15dd` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b15dd` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b15dd` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b15dd` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b15dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5b15e0` | **BRANCH** | `` | `(ram, 0x5b15f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x5b15e6` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x5b15e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 152 | `0x5b15e6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b15e6` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b15e6` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b15e6` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b15e6` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b15e6` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b15e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5b15ed` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x5b15ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 161 | `0x5b15ed` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b15ed` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b15ed` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b15ed` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b15ed` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b15ed` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b15ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5b15f0` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 169 | `0x5b15f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 170 | `0x5b15f0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b15f0` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b15f0` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b15f0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b15f0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b15f0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b15f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5b15f3` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x5b15f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 184 | `0x5b15f9` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b15f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5b1600` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(ram, 0xbc4034, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x5b1602` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x184, 4)` | Integer addition |
| 188 | `0x5b1602` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5b1610` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000088, 4), (ram, 0xbc4038, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x5b1620` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0xffffffffffffffe4, 4), (ram, 0xbc403c, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x5b1626` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000006...` | Store value to memory address |
| 192 | `0x5b1626` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b1626` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b1626` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b1626` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b1626` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b1626` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5b162c` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x188, 4)` | Integer addition |
| 199 | `0x5b162c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 200 | `0x5b162c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b162c` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b162c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b162c` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b162c` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b162c` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b162c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5b1637` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Integer addition |
| 208 | `0x5b1637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 209 | `0x5b1637` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b1637` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b1637` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b1637` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b1637` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b1637` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b1637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5b163a` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 217 | `0x5b163a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5b163a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 219 | `0x5b163a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 220 | `0x5b163a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b163a` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b163a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b163a` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b163a` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b163a` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b163a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5b163e` | **BRANCH** | `` | `(ram, 0x5b16a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x5b1640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 229 | `0x5b1640` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x5b1640` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x5b164d` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x5b164d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x5b164d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5b1656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x5b1658` | **CBRANCH** | `` | `(ram, 0x5b1671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5b1660` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 237 | `0x5b1660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xbc4034, 4)` | Store value to memory address |
| 238 | `0x5b1660` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b1660` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b1660` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b1660` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b1660` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b1660` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b1660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5b1663` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x5b1663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x5b1663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5b1666` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 249 | `0x5b1666` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 250 | `0x5b1666` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b1666` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b1666` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b1666` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b1666` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b1666` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b1666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5b1669` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 258 | `0x5b1669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x5b1669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x5b166c` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 261 | `0x5b166c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 262 | `0x5b166c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b166c` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b166c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b166c` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b166c` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b166c` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b166c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5b166f` | **BRANCH** | `` | `(ram, 0x5b1680, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x5b1677` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 271 | `0x5b1677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xbc4038, 4)` | Store value to memory address |
| 272 | `0x5b1677` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b1677` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b1677` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b1677` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b1677` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b1677` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b1677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5b167a` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x5b167a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 281 | `0x5b167a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b167a` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b167a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b167a` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b167a` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b167a` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b167a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x5b167d` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 289 | `0x5b167d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 290 | `0x5b167d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b167d` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b167d` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b167d` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b167d` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5b167d` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b167d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x5b1680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 298 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5b1680` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5b1680` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b1680` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x5b168c` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x184, 4)` | Integer addition |
| 307 | `0x5b168c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x5b1692` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (ram, 0xbc4034, 4)` | Store value to memory address |
| 309 | `0x5b1692` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b1692` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b1692` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b1692` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b1692` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b1692` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x5b169a` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x188, 4)` | Integer addition |
| 316 | `0x5b169a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xbc4038, 4)` | Store value to memory address |
| 317 | `0x5b169a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b169a` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5b169a` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b169a` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5b169a` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5b169a` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5b169a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5b16a2` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Integer addition |
| 325 | `0x5b16a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xbc403c, 4)` | Store value to memory address |
| 326 | `0x5b16a2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5b16a2` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b16a2` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5b16a2` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b16a2` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5b16a2` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b16a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x5b16a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 334 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (ram, 0xbc4034, 4), (ram, 0xbc4034, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (ram, 0xbc4038, 4), (ram, 0xbc4038, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5b16a5` | **MULTIEQUAL** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (ram, 0xbc403c, 4), (ram, 0xbc403c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5b16a5` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x5b16a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x5b16ad` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 343 | `0x5b16ad` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5b16ad` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5b16ad` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b16ad` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b16ad` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b16ad` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x5b16b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 350 | `0x5b16b2` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x5b16b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x5b16b9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 353 | `0x5b16b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x5b16b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5b16bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x5b16c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x5b16c3` | **CBRANCH** | `` | `(ram, 0x5b16ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5b16c5` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 359 | `0x5b16c5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b16c5` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b16c5` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b16c5` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b16c5` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b16c5` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x5b16d3` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 366 | `0x5b16d3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000112, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b16d3` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(unique, 0x1000010e, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b16d3` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(unique, 0x10000102, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b16d3` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(unique, 0x1000010a, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b16d3` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(unique, 0x10000106, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b16d3` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(unique, 0x10000113, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x5b16d8` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 373 | `0x5b16d8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b16d8` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b16d8` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b16d8` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b16d8` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b16d8` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x5b16dd` | **COPY** | `(ram, 0xbc3f08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x5b16e7` | **COPY** | `(ram, 0xb5f851, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5b16f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 382 | `0x5b16f2` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 383 | `0x5b16f2` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 384 | `0x5b16f2` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 385 | `0x5b16f2` | **COPY** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4)` | Direct copy/assignment of a value |
| 386 | `0x5b16f2` | **COPY** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4)` | Direct copy/assignment of a value |
| 387 | `0x5b16f2` | **COPY** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |