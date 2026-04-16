# P-code Listing: `FUN_00450e96`

> **Function:** `FUN_00450e96` | **Entry:** `0x450e96` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 1 | `0x450e9e` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x450e9e` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x96ee80, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x450e9e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000048, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x450ead` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x450ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 6 | `0x450ead` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x450ead` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x96ec40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x450eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xc, 4)` | Store value to memory address |
| 9 | `0x450eb3` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x450eb3` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x96ed80, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x450eb3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x450ec1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x450ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x10, 4)` | Store value to memory address |
| 14 | `0x450ec3` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x450ec3` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x96ec80, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x450ec3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000040, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x450eca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x450eca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 19 | `0x450eca` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x450eca` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x450ed4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x450ed4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 23 | `0x450ed4` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x450ed4` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x96eac1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x450ede` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x450ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 1)` | Store value to memory address |
| 27 | `0x450ede` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x450ede` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x96eac2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x450ee8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x450ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 31 | `0x450ee8` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x450ee8` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x96eac3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x450ef2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x450ef2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 35 | `0x450ef2` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x450ef2` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x96eac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x450efc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x450efc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 39 | `0x450efc` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x450efc` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x96eac5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x450f07` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000010, 2), (const, 0x40, 2)` | Integer addition |
| | | | | | |
| 42 | `0x450f0f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x450f10` | **SUBPIECE** | `(unique, 0x10000010, 2)` | `(ram, 0x96ef84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x450f10` | **SUBPIECE** | `(unique, 0x1000001c, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x450f10` | **PIECE** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x450f23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000020, 4)` | Store value to memory address |
| 47 | `0x450f23` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(register, 0x4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x450f23` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x450f25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x450f25` | **COPY** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |
| 51 | `0x450f25` | **COPY** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |