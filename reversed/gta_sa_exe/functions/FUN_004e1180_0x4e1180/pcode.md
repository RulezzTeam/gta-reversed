# P-code Listing: `FUN_004e1180`

> **Function:** `FUN_004e1180` | **Entry:** `0x4e1180` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef880` | `0x4ef880` | — | [method.md](../FUN_004ef880_0x4ef880/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| float | float | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1183` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1 | `0x4e1183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e1183` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e118e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e1190` | **CBRANCH** | `` | `(ram, 0x4e11cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e1192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4e1198` | **CBRANCH** | `` | `(ram, 0x4e120b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e119a` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 8 | `0x4e119a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x4e119a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e119a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e119a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e11a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x4e11a6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 14 | `0x4e11a6` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e11a9` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4e11a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e11ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x4e11ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4e11b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4e11b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4e11b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4e11b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4e11c3` | **CALL** | `` | `(ram, 0x4ef880, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 24 | `0x4e11c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e11c3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4e11ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x4e11ca` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 28 | `0x4e11ca` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4e11cd` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 30 | `0x4e11cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4e11cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 32 | `0x4e11cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e11d3` | **CBRANCH** | `` | `(ram, 0x4e11ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4e11d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4e11db` | **CBRANCH** | `` | `(ram, 0x4e120b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4e11dd` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 37 | `0x4e11dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4e11dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e11dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e11dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e11e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x4e11e9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 43 | `0x4e11e9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e11ec` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 45 | `0x4e11ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4e11ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4e11ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4e11f2` | **CBRANCH** | `` | `(ram, 0x4e1225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4e11f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4e11fa` | **CBRANCH** | `` | `(ram, 0x4e120b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4e11fc` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 52 | `0x4e11fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x4e11fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e11fc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e11fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e1208` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x4e1208` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 58 | `0x4e1208` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4e120b` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 60 | `0x4e120b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4e120b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4e1211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4e1213` | **CBRANCH** | `` | `(ram, 0x4e133b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4e1219` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x4e1219` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4e1219` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4e121c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4e121e` | **CBRANCH** | `` | `(ram, 0x4e11a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4e1220` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x4e1220` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e1223` | **BRANCH** | `` | `(ram, 0x4e11ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x4e1225` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 73 | `0x4e1225` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4e1225` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 75 | `0x4e1225` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4e122b` | **CBRANCH** | `` | `(ram, 0x4e1248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4e122d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x4e1233` | **CBRANCH** | `` | `(ram, 0x4e133b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4e1239` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 80 | `0x4e1239` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x4e1239` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e1239` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e1239` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4e1245` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x4e1245` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x4e1245` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4e1248` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x4e124e` | **CBRANCH** | `` | `(ram, 0x4e133b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4e1254` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 90 | `0x4e1254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4e1254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4e126a` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 93 | `0x4e1274` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 94 | `0x4e1274` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e1274` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4e1279` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 97 | `0x4e127f` | **CBRANCH** | `` | `(ram, 0x4e133b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4e1285` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 99 | `0x4e1285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 100 | `0x4e1285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e1285` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e1285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4e128e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 104 | `0x4e128e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e128e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4e1297` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4c, 4)` | Integer addition |
| 107 | `0x4e1297` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4e1297` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 109 | `0x4e1297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4e129b` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 111 | `0x4e129b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x4e129b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4e12aa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 114 | `0x4e12af` | **INT2FLOAT** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 115 | `0x4e12b7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 116 | `0x4e12b7` | **CBRANCH** | `` | `(ram, 0x4e130c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4e12bd` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000045, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x4e12c7` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x4e12c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4e12c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4e12d0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000004d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 122 | `0x4e12d3` | **CBRANCH** | `` | `(ram, 0x4e12f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4e12d5` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x4e12e1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000059, 4), (unique, 0x1000004d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 125 | `0x4e12e4` | **CBRANCH** | `` | `(ram, 0x4e12ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4e12e4` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000059, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4e12e8` | **COPY** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000004d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x4e12ec` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 129 | `0x4e12ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 130 | `0x4e12ec` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4e12ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e12ec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e12ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4e12f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x4e12f1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 136 | `0x4e12f1` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4e12f8` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 138 | `0x4e12f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e12f8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4e12fd` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 141 | `0x4e12fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x4e12fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e12fd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e12fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4e1309` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x4e1309` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 147 | `0x4e1309` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4e130c` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x4e130c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4e130c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4e130f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 152 | `0x4e1318` | **CBRANCH** | `` | `(ram, 0x4e1339, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x4e131a` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x4e1320` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (unique, 0x10000061, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 155 | `0x4e1329` | **CBRANCH** | `` | `(ram, 0x4e12ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4e1331` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x4e1331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 158 | `0x4e1331` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e1331` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e1331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4e1336` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x4e1336` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 163 | `0x4e1336` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4e133b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 165 | `0x4e133b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 167 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 168 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 169 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 170 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 171 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 173 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 174 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 175 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 176 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 177 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 178 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 179 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 180 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x4e133d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 182 | `0x4e133d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 183 | `0x4e133d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |