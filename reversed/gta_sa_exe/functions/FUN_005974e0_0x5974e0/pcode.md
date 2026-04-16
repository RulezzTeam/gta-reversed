# P-code Listing: `FUN_005974e0`

> **Function:** `FUN_005974e0` | **Entry:** `0x5974e0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5974ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5974ec` | **CBRANCH** | `` | `(ram, 0x597528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5974f4` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x5974f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5974f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5974f7` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 6 | `0x5974f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5974f7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5974f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5974fb` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x597503` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 11 | `0x597503` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x597507` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0x1000002c, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x597511` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 14 | `0x597515` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x597520` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x10000034,...` | Direct function call |
| | | | | | |
| 16 | `0x597525` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x597528` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x59752b` | **CBRANCH** | `` | `(ram, 0x597550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x597531` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 20 | `0x597537` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x597548` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x10000054,...` | Direct function call |
| | | | | | |
| 22 | `0x59754d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x597550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x597553` | **CBRANCH** | `` | `(ram, 0x597578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x597559` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 26 | `0x59755f` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000080, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x597570` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (const, 0x3f800000, ...` | Direct function call |
| | | | | | |
| 28 | `0x597575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x597578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x59757b` | **CBRANCH** | `` | `(ram, 0x5975b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x597581` | **INT2FLOAT** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 32 | `0x597587` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a8, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x59758d` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x59758d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x59758d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x597590` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 37 | `0x597590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x597590` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x597590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x597597` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x5975a0` | **INT2FLOAT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000d4, 4)` | P-code operation |
| 42 | `0x5975a0` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5975a4` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000bc, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x5975af` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x100000b8,...` | Direct function call |
| | | | | | |
| 45 | `0x5975b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |