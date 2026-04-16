# P-code Listing: `__aulldvrm`

> **Function:** `__aulldvrm` | **Entry:** `0x833570` | **Total ops:** 69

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
| int | int | — |
| longlong | longlong | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x833577` | **CBRANCH** | `` | `(ram, 0x8335a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x833577` | **COPY** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x833577` | **COPY** | `(unique, 0x1000003e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 4 | `0x833577` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 5 | `0x833577` | **COPY** | `(unique, 0x1000004e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x833583` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x833583` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x833583` | **INT_DIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Unsigned integer division |
| 9 | `0x833583` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (unique, 0x6f300, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 10 | `0x83358b` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x83358b` | **INT_LEFT** | `(unique, 0x6f500, 8)` | `(unique, 0x6fd00, 8), (const, 0x20, 4)` | Left bit shift |
| 12 | `0x83358b` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x83358b` | **INT_OR** | `(unique, 0x6f800, 8)` | `(unique, 0x6f500, 8), (unique, 0x6f600, 8)` | Bitwise OR |
| 14 | `0x83358b` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(unique, 0x6f800, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 15 | `0x83358b` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x83359f` | **BRANCH** | `` | `(ram, 0x8335e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x8335af` | **INT_AND** | `(unique, 0xab100, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x8335af` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xab100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x8335af` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x8335af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8335af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x8335af` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x8335af` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x8335b1` | **INT_RIGHT** | `(unique, 0x94300, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x8335b1` | **INT_ZEXT** | `(unique, 0x94400, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x8335b1` | **INT_LEFT** | `(unique, 0x94500, 4)` | `(unique, 0x94400, 4), (const, 0x1f, 4)` | Left bit shift |
| 27 | `0x8335b1` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x94300, 4), (unique, 0x94500, 4)` | Bitwise OR |
| | | | | | |
| 28 | `0x8335b3` | **INT_AND** | `(unique, 0xab100, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x8335b3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xab100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x8335b3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x8335b5` | **INT_RIGHT** | `(unique, 0x94300, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x8335b5` | **INT_ZEXT** | `(unique, 0x94400, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x8335b5` | **INT_LEFT** | `(unique, 0x94500, 4)` | `(unique, 0x94400, 4), (const, 0x1f, 4)` | Left bit shift |
| 34 | `0x8335b5` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x94300, 4), (unique, 0x94500, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x8335b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x8335b9` | **CBRANCH** | `` | `(ram, 0x8335af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x8335b9` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x8335b9` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0x8335b9` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 40 | `0x8335b9` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x8335bb` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x8335bb` | **PIECE** | `(unique, 0x6f800, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 43 | `0x8335bb` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(unique, 0x6f800, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 44 | `0x8335bb` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x8335bf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x8335c9` | **INT_ZEXT** | `(unique, 0x84f00, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x8335c9` | **INT_AND** | `(unique, 0x85000, 8)` | `(unique, 0x6fa00, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 48 | `0x8335c9` | **INT_MULT** | `(unique, 0x85200, 8)` | `(unique, 0x84f00, 8), (unique, 0x85000, 8)` | Integer multiplication |
| 49 | `0x8335c9` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000002a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x8335c9` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x85200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x8335c9` | **INT_RIGHT** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x8335c9` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x85200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x8335cb` | **INT_CARRY** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Produce unsigned carry flag from addition |
| 54 | `0x8335cb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 55 | `0x8335cd` | **CBRANCH** | `` | `(ram, 0x8335dd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x8335cf` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 57 | `0x8335d3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 58 | `0x8335d3` | **CBRANCH** | `` | `(ram, 0x8335dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x8335d5` | **CBRANCH** | `` | `(ram, 0x8335e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x8335db` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 61 | `0x8335db` | **CBRANCH** | `` | `(ram, 0x8335e6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x8335dd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 63 | `0x8335e6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x8335e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x8335e8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8335e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x833602` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 68 | `0x833602` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0xc, 4), (register, 0x18, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_CARRY** | Produce unsigned carry flag from addition |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |