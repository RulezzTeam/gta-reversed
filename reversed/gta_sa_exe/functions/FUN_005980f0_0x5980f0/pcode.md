# P-code Listing: `FUN_005980f0`

> **Function:** `FUN_005980f0` | **Entry:** `0x5980f0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004045b5` | `0x4045b5` | — | [method.md](../FUN_004045b5_0x4045b5/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5980f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5980f6` | **CBRANCH** | `` | `(ram, 0x598117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5980f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4045b5, 8)` | Direct function call |
| 3 | `0x5980f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x598117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x59811a` | **CBRANCH** | `` | `(ram, 0x59813b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x598121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x10000031, 4)` | Direct function call |
| 7 | `0x598121` | **COPY** | `(unique, 0x10000031, 4)` | `(const, 0x866d34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x598126` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x598129` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x598129` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x598129` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x598132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x598135` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x598135` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 15 | `0x598135` | **INT_RIGHT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000055, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x598135` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x598138` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x59813b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x59813e` | **CBRANCH** | `` | `(ram, 0x59815f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x598145` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x1000002d, 4)` | Direct function call |
| 21 | `0x598145` | **COPY** | `(unique, 0x1000002d, 4)` | `(const, 0x866d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x59814a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x59814d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x59814d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x59814d` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x598156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x598159` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x598159` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 29 | `0x598159` | **INT_RIGHT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000051, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x598159` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x59815c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x598163` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x598166` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x598166` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x598166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x598166` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x59816d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x59816d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 39 | `0x59816d` | **INT_RIGHT** | `(unique, 0x10000049, 4)` | `(unique, 0x1000004d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x59816d` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x598170` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |