# P-code Listing: `FUN_00568ad0`

> **Function:** `FUN_00568ad0` | **Entry:** `0x568ad0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564970` | `0x564970` | — | [method.md](../FUN_00564970_0x564970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x568ad0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x568ad0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0x10, 1)` | Concatenate two values into a larger one |
| 2 | `0x568ad0` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x568ad0` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x568ad4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x568ae5` | **CBRANCH** | `` | `(ram, 0x568afc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x568aec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x564970, 8), (stack, 0x4, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 7 | `0x568af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x568af4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x568af6` | **CBRANCH** | `` | `(ram, 0x568afc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x568afb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x568afc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x568afc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x568afc` | **INT_RIGHT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000c0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x568afc` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x568b00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x568b07` | **CBRANCH** | `` | `(ram, 0x568b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x568b0e` | **CALL** | `` | `(ram, 0x564970, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 18 | `0x568b0e` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x568b0e` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x568b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x568b18` | **CBRANCH** | `` | `(ram, 0x568b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x568b18` | **COPY** | `(unique, 0x100000a4, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 23 | `0x568b18` | **COPY** | `(unique, 0x100000a7, 3)` | `(unique, 0x100000a4, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x568b1a` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x100000a7, 3), (unique, 0x100000aa, 3), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x568b1d` | **INT_ZEXT** | `(unique, 0x10000055, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| 26 | `0x568b1d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 27 | `0x568b20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x568b21` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100000a4, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x568b25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x568b27` | **CBRANCH** | `` | `(ram, 0x568b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x568b2c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 32 | `0x568b31` | **CALL** | `` | `(ram, 0x564970, 8), (unique, 0x6600, 4), (stack, 0xc, 4),...` | Direct function call |
| 33 | `0x568b31` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x568b31` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x568b39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x568b3b` | **CBRANCH** | `` | `(ram, 0x568b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x568b3b` | **COPY** | `(unique, 0x100000aa, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 38 | `0x568b3b` | **COPY** | `(unique, 0x100000b9, 3)` | `(unique, 0x100000aa, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x568b3d` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100000b9, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x568b41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x568b43` | **CBRANCH** | `` | `(ram, 0x568b5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x568b4c` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 43 | `0x568b50` | **CALL** | `` | `(ram, 0x564970, 8), (register, 0xc, 4), (stack, 0xc, 4), ...` | Direct function call |
| 44 | `0x568b50` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x568b50` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x568b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x568b5a` | **CBRANCH** | `` | `(ram, 0x568b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x568b5a` | **COPY** | `(unique, 0x100000ad, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 49 | `0x568b5a` | **COPY** | `(unique, 0x100000b6, 3)` | `(unique, 0x100000ad, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x568b5c` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100000b6, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x568b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x568b62` | **CBRANCH** | `` | `(ram, 0x568b78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x568b68` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x568b6c` | **CALL** | `` | `(ram, 0x564970, 8), (register, 0x14, 4), (stack, 0xc, 4),...` | Direct function call |
| 55 | `0x568b6c` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x568b6c` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x568b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x568b76` | **CBRANCH** | `` | `(ram, 0x568b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x568b76` | **COPY** | `(unique, 0x100000b0, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 60 | `0x568b76` | **COPY** | `(unique, 0x100000b3, 3)` | `(unique, 0x100000b0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x568b78` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100000b3, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x568b7b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x568b7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |