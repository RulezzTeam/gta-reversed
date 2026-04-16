# P-code Listing: `__ismbcspace`

> **Function:** `__ismbcspace` | **Entry:** `0x1494187` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `0x1493aaf` | — | [method.md](../crtGetStringTypeA_0x1493aaf/method.md) | No |
| `__isctype` | `0x1494250` | — | [method.md](../isctype_0x1494250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1494187` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1494194` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1494194` | **CBRANCH** | `` | `(ram, 0x14941f4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14941a1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14941a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015be8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14941af` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x14941af` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x14941af` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x0, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 8 | `0x14941af` | **INT_RIGHT** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x14941b2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x14941b2` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x4, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 11 | `0x14941b6` | **CBRANCH** | `` | `(ram, 0x14941bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14941b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x14941b8` | **MULTIEQUAL** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4), (ram, 0x100147f0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14941b8` | **MULTIEQUAL** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4), (ram, 0x10014804, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14941b8` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14941b8` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14941b8` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14941bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x14941bb` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 20 | `0x14941bb` | **COPY** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4)` | Direct copy/assignment of a value |
| 21 | `0x14941bb` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 22 | `0x14941bb` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 23 | `0x14941bb` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14941c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x14941d0` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x14941d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4), (const, 0x2, 4)` | Integer addition |
| 27 | `0x14941d0` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14941d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493aaf, 8), (const, 0x1, 4), (unique, 0x6600, 4)...` | Direct function call |
| 29 | `0x14941d6` | **INDIRECT** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14941d6` | **INDIRECT** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14941d6` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14941d6` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14941d6` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14941d6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14941d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14941d6` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14941de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x14941e0` | **CBRANCH** | `` | `(ram, 0x14941b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14941e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 40 | `0x14941e2` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x14941e7` | **CBRANCH** | `` | `(ram, 0x14941b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14941e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x14941e9` | **INT_AND** | `(unique, 0x10000096, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x14941ed` | **CBRANCH** | `` | `(ram, 0x14941b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14941f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x14941f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x14941f3` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 48 | `0x14941f3` | **COPY** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4)` | Direct copy/assignment of a value |
| 49 | `0x14941f3` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 50 | `0x14941f3` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 51 | `0x14941f3` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14941fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0x10014804, 4)` | Signed integer less-than (<) |
| 53 | `0x14941fb` | **CBRANCH** | `` | `(ram, 0x1494209, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1494200` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1494250, 8), (stack, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 55 | `0x1494200` | **INDIRECT** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1494200` | **INDIRECT** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1494200` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1494200` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1494200` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1494200` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1494208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x1494208` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 63 | `0x1494208` | **COPY** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4)` | Direct copy/assignment of a value |
| 64 | `0x1494208` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 65 | `0x1494208` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 66 | `0x1494208` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x149420e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 68 | `0x149420e` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(ram, 0x100147f0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x149420e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x149420e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x149420e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1494212` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1494216` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x1494216` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 75 | `0x1494216` | **COPY** | `(ram, 0x10014804, 4)` | `(ram, 0x10014804, 4)` | Direct copy/assignment of a value |
| 76 | `0x1494216` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 77 | `0x1494216` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 78 | `0x1494216` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |