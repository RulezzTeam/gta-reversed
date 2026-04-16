# P-code Listing: `FUN_005dd780`

> **Function:** `FUN_005dd780` | **Entry:** `0x5dd780` | **Total ops:** 441

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005dd6c0` | `0x5dd6c0` | — | [method.md](../FUN_005dd6c0_0x5dd6c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5dd6c0, 8)` | Direct function call |
| 1 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dd783` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5dd783` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dd783` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dd783` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5dd783` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5dd783` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5dd788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5dd788` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x5dd78a` | **CBRANCH** | `` | `(ram, 0x5dd790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5dd78f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x5dd78f` | **COPY** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |
| 17 | `0x5dd78f` | **COPY** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4)` | Direct copy/assignment of a value |
| 18 | `0x5dd78f` | **COPY** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4)` | Direct copy/assignment of a value |
| 19 | `0x5dd78f` | **COPY** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4)` | Direct copy/assignment of a value |
| 20 | `0x5dd78f` | **COPY** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4)` | Direct copy/assignment of a value |
| 21 | `0x5dd78f` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 22 | `0x5dd78f` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| 23 | `0x5dd78f` | **COPY** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4)` | Direct copy/assignment of a value |
| 24 | `0x5dd78f` | **COPY** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4)` | Direct copy/assignment of a value |
| 25 | `0x5dd78f` | **COPY** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4)` | Direct copy/assignment of a value |
| 26 | `0x5dd78f` | **COPY** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5dd792` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5dd795` | **COPY** | `(ram, 0xc03988, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5dd79c` | **COPY** | `(ram, 0xc0398c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5dd7a1` | **COPY** | `(ram, 0xc03990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5dd7a7` | **COPY** | `(ram, 0xc03994, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5dd7ac` | **PTRSUB** | `(ram, 0xc03984, 4)` | `(const, 0x0, 4), (const, 0xc03a48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5dd7f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5dd7f0` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5dd7f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x54, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x5dd7f9` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc03a48, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dd7f9` | **INT_MULT** | `(unique, 0x100000a7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 46 | `0x5dd7f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (unique, 0x100000a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5dd801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5dd801` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dd801` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dd801` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dd801` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dd801` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dd801` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dd801` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dd801` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5dd801` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5dd803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5dd803` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5dd803` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5dd803` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5dd803` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5dd803` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5dd803` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5dd803` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5dd803` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5dd803` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5dd803` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xc03a4c, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x5dd803` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 69 | `0x5dd803` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5dd806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x5dd806` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dd806` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dd806` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dd806` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5dd806` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5dd806` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5dd806` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5dd806` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5dd806` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5dd806` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc03a50, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x5dd806` | **INT_MULT** | `(unique, 0x100000b7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 82 | `0x5dd806` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (unique, 0x100000b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5dd80d` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc03a54, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x5dd80d` | **INT_MULT** | `(unique, 0x100000bf, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 85 | `0x5dd80d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (unique, 0x100000bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5dd810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x5dd810` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5dd810` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5dd810` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5dd810` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5dd810` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5dd810` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5dd810` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5dd810` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dd810` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5dd816` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x5dd816` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dd816` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dd816` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5dd816` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5dd816` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dd816` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dd816` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dd816` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dd816` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dd816` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xc03a58, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x5dd816` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 108 | `0x5dd816` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4), (unique, 0x100000c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5dd81d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5dd81d` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dd81d` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xc03a5c, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x5dd81d` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 121 | `0x5dd81d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (unique, 0x100000cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5dd824` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xc03a60, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x5dd824` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 124 | `0x5dd824` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5dd827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x5dd827` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dd827` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dd827` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dd827` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dd827` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dd827` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dd827` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dd827` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5dd827` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5dd82d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dd82d` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dd82d` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0xc03a64, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x5dd82d` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 147 | `0x5dd82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5dd834` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x5dd834` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dd834` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dd834` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dd834` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dd834` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dd834` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5dd834` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5dd834` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dd834` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dd834` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xc03a68, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x5dd834` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 160 | `0x5dd834` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (unique, 0x100000e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5dd83b` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0xc03a6c, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x5dd83b` | **INT_MULT** | `(unique, 0x100000ef, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 163 | `0x5dd83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5dd83e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5dd83e` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5dd844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x5dd844` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dd844` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dd844` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5dd844` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dd844` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dd844` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dd844` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dd844` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5dd844` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5dd844` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xc03a70, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x5dd844` | **INT_MULT** | `(unique, 0x100000f7, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 186 | `0x5dd844` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4), (unique, 0x100000f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5dd84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dd84b` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dd84b` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc03a74, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x5dd84b` | **INT_MULT** | `(unique, 0x100000ff, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 199 | `0x5dd84b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4), (unique, 0x100000ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x5dd852` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x5dd854` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5dd854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x5dd854` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dd854` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5dd854` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5dd854` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5dd854` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dd854` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dd854` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dd854` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5dd854` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dd854` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc03a8e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5dd857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x5dd857` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5dd857` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5dd857` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5dd857` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5dd857` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5dd857` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dd857` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dd857` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5dd857` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5dd857` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc03a88, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5dd857` | **INT_MULT** | `(unique, 0x10000107, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 225 | `0x5dd857` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4), (unique, 0x10000107, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x5dd85a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 227 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5dd85a` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5dd85a` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc03a8c, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x5dd85a` | **INT_MULT** | `(unique, 0x1000010f, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Integer multiplication |
| 238 | `0x5dd85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000010f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5dd85e` | **CBRANCH** | `` | `(ram, 0x5dd8d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5dd860` | **COPY** | `(ram, 0xc03a98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5dd866` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5dd866` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xc03a9c, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x5dd866` | **INT_MULT** | `(unique, 0x10000117, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 252 | `0x5dd866` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000117, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5dd86c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 254 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5dd86c` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5dd86c` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xc03a94, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x5dd86c` | **INT_MULT** | `(unique, 0x1000011f, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 265 | `0x5dd86c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4), (unique, 0x1000011f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x5dd872` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5dd872` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x5dd879` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 277 | `0x5dd879` | **CBRANCH** | `` | `(ram, 0x5dd7f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x5dd87f` | **COPY** | `(ram, 0xc0399c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5dd885` | **PTRSUB** | `(ram, 0xc03998, 4)` | `(const, 0x0, 4), (const, 0xc08e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x5dd88f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x5dd891` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5dd891` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x5dd894` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 294 | `0x5dd897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x5dd899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5dd899` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5dd899` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5dd899` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5dd899` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5dd899` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5dd899` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5dd899` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc08e48, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x5dd899` | **INT_MULT** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| 309 | `0x5dd899` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000127, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x5dd89f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5dd89f` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5dd89f` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc08e4c, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x5dd89f` | **INT_MULT** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| 324 | `0x5dd89f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (unique, 0x1000012f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x5dd8a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 326 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5dd8a5` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5dd8a5` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc08e50, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x5dd8a5` | **INT_MULT** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 339 | `0x5dd8a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000137, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x5dd8ac` | **CBRANCH** | `` | `(ram, 0x5dd8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x5dd8ae` | **COPY** | `(ram, 0xc08e58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5dd8b4` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5dd8b4` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc08e5c, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x5dd8b4` | **INT_MULT** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| 355 | `0x5dd8b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000013f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x5dd8ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 357 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dd8ba` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5dd8ba` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc08e54, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x5dd8ba` | **INT_MULT** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| 370 | `0x5dd8ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (unique, 0x10000147, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x5dd8c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 372 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (ram, 0xc03988, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (ram, 0xc0398c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (ram, 0xc03990, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (ram, 0xc03a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (ram, 0xc08e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (ram, 0xc08e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5dd8c0` | **MULTIEQUAL** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (ram, 0xc09160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x5dd8c4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x27, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 384 | `0x5dd8c4` | **CBRANCH** | `` | `(ram, 0x5dd891, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x5dd8c9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 386 | `0x5dd8c9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 387 | `0x5dd8c9` | **INT_RIGHT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000167, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x5dd8c9` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x5dd8cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 390 | `0x5dd8cf` | **COPY** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |
| 391 | `0x5dd8cf` | **COPY** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4)` | Direct copy/assignment of a value |
| 392 | `0x5dd8cf` | **COPY** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4)` | Direct copy/assignment of a value |
| 393 | `0x5dd8cf` | **COPY** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4)` | Direct copy/assignment of a value |
| 394 | `0x5dd8cf` | **COPY** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4)` | Direct copy/assignment of a value |
| 395 | `0x5dd8cf` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 396 | `0x5dd8cf` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| 397 | `0x5dd8cf` | **COPY** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4)` | Direct copy/assignment of a value |
| 398 | `0x5dd8cf` | **COPY** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4)` | Direct copy/assignment of a value |
| 399 | `0x5dd8cf` | **COPY** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4)` | Direct copy/assignment of a value |
| 400 | `0x5dd8cf` | **COPY** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x5dd8d0` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc039f4, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x5dd8d0` | **INT_MULT** | `(unique, 0x1000014f, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 403 | `0x5dd8d0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000014f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x5dd8d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x5dd8d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 406 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5dd8d9` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5dd8d9` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xc03a98, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x5dd8d9` | **INT_MULT** | `(unique, 0x10000157, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| 417 | `0x5dd8d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000157, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x5dd8df` | **CBRANCH** | `` | `(ram, 0x5dd866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x5dd8e1` | **COPY** | `(ram, 0xc08e40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x5dd8e7` | **BRANCH** | `` | `(ram, 0x5dd872, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x5dd8e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x5dd8ec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xc08e34, 4)` | Integer addition |
| | | | | | |
| 423 | `0x5dd8f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x5dd8f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000163, 4), (unique, 0x68...` | Store value to memory address |
| 425 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03988, 4)` | `(ram, 0xc03988, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc0398c, 4)` | `(ram, 0xc0398c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03990, 4)` | `(ram, 0xc03990, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc03a98, 4)` | `(ram, 0xc03a98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc08e40, 4)` | `(ram, 0xc08e40, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc08e58, 4)` | `(ram, 0xc08e58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5dd8f2` | **INDIRECT** | `(ram, 0xc09160, 4)` | `(ram, 0xc09160, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5dd8f2` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc08e58, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x5dd8f2` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x5dd8f8` | **CBRANCH** | `` | `(ram, 0x5dd8b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x5dd8fa` | **COPY** | `(ram, 0xc09160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x5dd900` | **BRANCH** | `` | `(ram, 0x5dd8c0, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |