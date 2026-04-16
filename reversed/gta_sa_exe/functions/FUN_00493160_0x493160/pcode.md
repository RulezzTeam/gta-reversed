# P-code Listing: `FUN_00493160`

> **Function:** `FUN_00493160` | **Entry:** `0x493160` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x493167` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x493167` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x49316f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x493172` | **CBRANCH** | `` | `(ram, 0x493277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x49317e` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x493181` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x493181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x493181` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x493181` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xa94d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x493187` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x493187` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x493187` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x493187` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xa94d69, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x49318d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x49318d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x49318d` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49318d` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0xa94d6a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x493194` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x493194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x493194` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x493194` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x49319a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x49319a` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49319a` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0xa94d70, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x49319a` | **INT_MULT** | `(unique, 0x100000fa, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 25 | `0x49319a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4), (unique, 0x100000fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4931a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x4931a0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4931a0` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0xa94d74, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4931a0` | **INT_MULT** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 30 | `0x4931a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4), (unique, 0x10000102, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4931a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x4931a6` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4931a6` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xa94d78, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4931a6` | **INT_MULT** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 35 | `0x4931a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000010a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4931ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x4931ac` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4931ac` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xa94d7c, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4931ac` | **INT_MULT** | `(unique, 0x10000112, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 40 | `0x4931ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000112, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4931b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x4931b2` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4931b2` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4931b2` | **INT_MULT** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 45 | `0x4931b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000011a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4931b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x4931b8` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4931b8` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xa94d84, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4931b8` | **INT_MULT** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 50 | `0x4931b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4), (unique, 0x10000122, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4931be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x4931be` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4931be` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xa94d88, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4931be` | **INT_MULT** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 55 | `0x4931be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4), (unique, 0x1000012a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x4931c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x4931c4` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4931c4` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xa94d8c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4931c4` | **INT_MULT** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 60 | `0x4931c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4), (unique, 0x10000132, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4931ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x4931ca` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4931ca` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xa94d90, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4931ca` | **INT_MULT** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 65 | `0x4931ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4), (unique, 0x1000013a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4931d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x4931d0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4931d0` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xa94d94, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x4931d0` | **INT_MULT** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 70 | `0x4931d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4), (unique, 0x10000142, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4931d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x4931d6` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4931d6` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xa94d98, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4931d6` | **INT_MULT** | `(unique, 0x1000014a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 75 | `0x4931d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4931dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x4931dd` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4931dd` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xa94d9c, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x4931dd` | **INT_MULT** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 80 | `0x4931dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4931e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x4931e3` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4931e3` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xa94da0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x4931e3` | **INT_MULT** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 85 | `0x4931e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4), (unique, 0x1000015a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4931e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x4931e9` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4931e9` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xa94da4, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x4931e9` | **INT_MULT** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 90 | `0x4931e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4), (unique, 0x10000162, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4931ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x4931ef` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x4931ef` | **INT_MULT** | `(unique, 0x1000016a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 94 | `0x4931ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x4931f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x4931f7` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x4931f7` | **INT_MULT** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 98 | `0x4931f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4), (unique, 0x10000172, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x4931fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x4931fd` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4931fd` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xa94da8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x4931fd` | **INT_MULT** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 103 | `0x4931fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4), (unique, 0x1000017a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x493203` | **CBRANCH** | `` | `(ram, 0x49320b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x493206` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 106 | `0x493206` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x49320b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x49320b` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x49320b` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xa94dac, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x49320b` | **INT_MULT** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 111 | `0x49320b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4), (unique, 0x10000182, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x493211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x493213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x493213` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x493215` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0xa94dac, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x493215` | **INT_MULT** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 117 | `0x493215` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4), (unique, 0x1000018a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x49321b` | **CBRANCH** | `` | `(ram, 0x493223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x49321e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 120 | `0x49321e` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x493223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x493223` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x493223` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x493223` | **INT_MULT** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 125 | `0x493223` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (unique, 0x10000192, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x493229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x49322b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x49322b` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x49322d` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x49322d` | **INT_MULT** | `(unique, 0x1000019a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 131 | `0x49322d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (unique, 0x1000019a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x493233` | **CBRANCH** | `` | `(ram, 0x49323b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x493236` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 134 | `0x493236` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x49323b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x49323b` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x49323b` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x49323b` | **INT_MULT** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 139 | `0x49323b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100001a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x493241` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x493243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x493243` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x493245` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x493245` | **INT_MULT** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 145 | `0x493245` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100001aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x49324b` | **CBRANCH** | `` | `(ram, 0x493253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x49324e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 148 | `0x49324e` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x493253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x493253` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x493253` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x493253` | **INT_MULT** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 153 | `0x493253` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100001b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x493259` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x49325b` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x49325b` | **INT_MULT** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 157 | `0x49325b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100001ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x493261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x493261` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x493263` | **CBRANCH** | `` | `(ram, 0x49326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x493266` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 162 | `0x493266` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x49326b` | **INT_ADD** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xffff, 2)` | Integer addition |
| 164 | `0x49326b` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x493273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x493273` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x493277` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 168 | `0x493277` | **COPY** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2)` | Direct copy/assignment of a value |
| 169 | `0x493277` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |