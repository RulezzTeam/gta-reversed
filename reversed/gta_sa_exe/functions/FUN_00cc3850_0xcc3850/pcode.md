# P-code Listing: `FUN_00cc3850`

> **Function:** `FUN_00cc3850` | **Entry:** `0xcc3850` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc385a` | **CBRANCH** | `` | `(ram, 0xcc386e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc385c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc3860` | **CBRANCH** | `` | `(ram, 0xcc386e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0xcc3866` | **CBRANCH** | `` | `(ram, 0xcc386e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc386c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 7 | `0xcc386c` | **CBRANCH** | `` | `(ram, 0xcc3875, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc386e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc3870` | **BRANCH** | `` | `(ram, 0xcc3936, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc387a` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x8, 1), (unique, 0x1000001a, 1)` | Integer subtraction |
| | | | | | |
| 11 | `0xcc3882` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 12 | `0xcc3882` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0xff, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 13 | `0xcc3882` | **SUBPIECE** | `(unique, 0x1000001a, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0xcc3887` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xcc388e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0xcc3895` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xcc389c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0xcc389c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0xcc389c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0xcc389c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0xcc38a2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 22 | `0xcc38a2` | **CBRANCH** | `` | `(ram, 0xcc3931, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0xcc38ab` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 24 | `0xcc38ab` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xcc38ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0xcc38b6` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 27 | `0xcc38b9` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0xcc38b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0xcc38b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xcc38ca` | **PIECE** | `(unique, 0x10000020, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 31 | `0xcc38d4` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0xcc38d8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000022, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0xcc38d8` | **INT_AND** | `(unique, 0x10000022, 2)` | `(unique, 0x10000020, 2), (stack, 0xffffffffffffffe0, 2)` | Bitwise AND |
| | | | | | |
| 34 | `0xcc38dd` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 35 | `0xcc38dd` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000037, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 36 | `0xcc38dd` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0xcc38dd` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0xcc38e6` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 39 | `0xcc38e6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xcc38e9` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0xcc38ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 42 | `0xcc38f1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0xcc38fd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x1000001a, 1), (const, 0x1f, 1)` | Bitwise AND |
| 44 | `0xcc38fd` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 45 | `0xcc3905` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 46 | `0xcc390f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 47 | `0xcc390f` | **CBRANCH** | `` | `(ram, 0xcc392c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0xcc3914` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0xcc391d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0xcc3926` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 51 | `0xcc3931` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0xcc3936` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0xcc3939` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |