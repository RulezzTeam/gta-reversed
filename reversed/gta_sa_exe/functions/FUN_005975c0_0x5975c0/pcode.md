# P-code Listing: `FUN_005975c0`

> **Function:** `FUN_005975c0` | **Entry:** `0x5975c0` | **Total ops:** 54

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
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5975ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5975d2` | **CBRANCH** | `` | `(ram, 0x597636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5975d4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x5975d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5975d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5975d7` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 6 | `0x5975db` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 7 | `0x5975db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5975db` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5975db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5975e3` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000040, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x5975e9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x5975f7` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000019c, 4)` | P-code operation |
| 13 | `0x5975f7` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5975fe` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x597610` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x1000003c,...` | Direct function call |
| | | | | | |
| 16 | `0x597619` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000003c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x59762a` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x10000070,...` | Direct function call |
| | | | | | |
| 18 | `0x597633` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x597636` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x597639` | **CBRANCH** | `` | `(ram, 0x597687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x59763b` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 22 | `0x597645` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a4, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x59765d` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x100000a0,...` | Direct function call |
| | | | | | |
| 24 | `0x597666` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000a0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x59767b` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x100000bc,...` | Direct function call |
| | | | | | |
| 26 | `0x597684` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x597687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x59768a` | **CBRANCH** | `` | `(ram, 0x5976d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x59768c` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 30 | `0x597696` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x5976ad` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (const, 0x3f800000, ...` | Direct function call |
| | | | | | |
| 32 | `0x5976b6` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x100000ec, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x5976cb` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (const, 0x3f800000, ...` | Direct function call |
| | | | | | |
| 34 | `0x5976d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x5976d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5976da` | **CBRANCH** | `` | `(ram, 0x597737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5976dc` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x5976dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5976dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5976df` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x5976df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5976df` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5976df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5976e7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x5976ee` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000190, 4)` | P-code operation |
| 46 | `0x5976ee` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5976f2` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000140, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x5976fc` | **INT2FLOAT** | `(unique, 0x1000014c, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 49 | `0x597704` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x1000014c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x597718` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x1000013c,...` | Direct function call |
| | | | | | |
| 51 | `0x597721` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000148, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x597732` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x1, 4), (unique, 0x1000013c,...` | Direct function call |
| | | | | | |
| 53 | `0x59773b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SUB** | Integer subtraction |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |