# P-code Listing: `FUN_006110e0`

> **Function:** `FUN_006110e0` | **Entry:** `0x6110e0` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6110e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6110e7` | **CBRANCH** | `` | `(ram, 0x6110ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6110e9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6110ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4 | `0x6110f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6110f3` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6110f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000178, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6110fa` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x6110fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6110fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x611103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000174, 4)` | Direct function call |
| 11 | `0x611103` | **COPY** | `(unique, 0x10000174, 4)` | `(const, 0x86d264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61110b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x61110d` | **CBRANCH** | `` | `(ram, 0x611240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x611119` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000170, 4)` | Direct function call |
| 15 | `0x611119` | **COPY** | `(unique, 0x10000170, 4)` | `(const, 0x86d25c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x611121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x611123` | **CBRANCH** | `` | `(ram, 0x611240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x61112f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x1000016c, 4)` | Direct function call |
| 19 | `0x61112f` | **COPY** | `(unique, 0x1000016c, 4)` | `(const, 0x86d254, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x611137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x611139` | **CBRANCH** | `` | `(ram, 0x611240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x61113f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x611142` | **CBRANCH** | `` | `(ram, 0x61123a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x61114e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000168, 4)` | Direct function call |
| 25 | `0x61114e` | **COPY** | `(unique, 0x10000168, 4)` | `(const, 0x86d24c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x611156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x611158` | **CBRANCH** | `` | `(ram, 0x61117a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x61116d` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x611176` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x611179` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 31 | `0x611180` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000164, 4)` | Direct function call |
| 32 | `0x611180` | **COPY** | `(unique, 0x10000164, 4)` | `(const, 0x86d244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x611188` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x61118a` | **CBRANCH** | `` | `(ram, 0x61121e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x611196` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000160, 4)` | Direct function call |
| 36 | `0x611196` | **COPY** | `(unique, 0x10000160, 4)` | `(const, 0x86d23c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x61119e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6111a0` | **CBRANCH** | `` | `(ram, 0x61121e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6111a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x1000015c, 4)` | Direct function call |
| 40 | `0x6111a8` | **COPY** | `(unique, 0x1000015c, 4)` | `(const, 0x86d234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6111b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6111b2` | **CBRANCH** | `` | `(ram, 0x61121e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6111ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000158, 4)` | Direct function call |
| 44 | `0x6111ba` | **COPY** | `(unique, 0x10000158, 4)` | `(const, 0x86d22c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6111c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6111c4` | **CBRANCH** | `` | `(ram, 0x61121e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6111cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000154, 4)` | Direct function call |
| 48 | `0x6111cc` | **COPY** | `(unique, 0x10000154, 4)` | `(const, 0x86d224, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6111d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6111d6` | **CBRANCH** | `` | `(ram, 0x6111f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6111e9` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 52 | `0x6111f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (unique, 0x10000150, 4)` | Direct function call |
| 53 | `0x6111f6` | **COPY** | `(unique, 0x10000150, 4)` | `(const, 0x86d21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6111fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x611200` | **CBRANCH** | `` | `(ram, 0x611174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x611206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x611206` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x611206` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017c, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x61120d` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 60 | `0x61120d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x61120d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x611213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x61121a` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x61121d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 65 | `0x611233` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 66 | `0x61123c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x61123f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 68 | `0x611241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x611245` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x611249` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |