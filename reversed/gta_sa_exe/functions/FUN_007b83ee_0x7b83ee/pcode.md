# P-code Listing: `FUN_007b83ee`

> **Function:** `FUN_007b83ee` | **Entry:** `0x7b83ee` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b528f` | `0x7b528f` | — | [method.md](../FUN_007b528f_0x7b528f/method.md) | No |
| `FUN_007b9c9a` | `0x7b9c9a` | — | [method.md](../FUN_007b9c9a_0x7b9c9a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b840a` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b840e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xa, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b8410` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b8410` | **INT_2COMP** | `(unique, 0x1000004e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b8412` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000004e, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b8414` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b8416` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b8416` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b8421` | **CBRANCH** | `` | `(ram, 0x7b85c3, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b8421` | **COPY** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b842e` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b8433` | **INT_NOTEQUAL** | `(unique, 0x100002b5, 1)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b843b` | **CBRANCH** | `` | `(ram, 0x7b85c3, 1), (unique, 0x100002b5, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b843b` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b843b` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002f3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b843b` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b8452` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 17 | `0x7b8452` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7b8455` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b8455` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100002cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7b8455` | **INT_RIGHT** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b8455` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7b8458` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (stack, 0x10, 4)` | Integer addition |
| 23 | `0x7b8458` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 24 | `0x7b8458` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b845b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7b845e` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b845e` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100002d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x7b845e` | **INT_RIGHT** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000307, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x7b845e` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b8461` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x7b8461` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x7b8461` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 33 | `0x7b8461` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7b8464` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7b8467` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x100002db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7b8467` | **SUBPIECE** | `(unique, 0x1000005e, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7b8467` | **INT_RIGHT** | `(unique, 0x100002db, 8)` | `(unique, 0x10000317, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7b8467` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b846a` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (unique, 0x1000031f, 4)` | Integer addition |
| 40 | `0x7b846a` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 41 | `0x7b846a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7b846c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7b846f` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b846f` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100002e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b846f` | **INT_RIGHT** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000327, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b846f` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b847a` | **INT_MULT** | `(unique, 0x100000c2, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x7b847d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000c2, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x7b847d` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x7100, 4), (unique, 0x1000032f, 4)` | Integer addition |
| 50 | `0x7b847d` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 51 | `0x7b847d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b8481` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7b8485` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x7b8485` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000337, 4), (unique, 0x100002a1, 4)` | Integer addition |
| 55 | `0x7b8485` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7b8485` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 57 | `0x7b8485` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7b8489` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7b8490` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7b8490` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x7100, 4), (unique, 0x1000033f, 4)` | Integer addition |
| 61 | `0x7b8490` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 62 | `0x7b8490` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7b8494` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7b8498` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b849b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000347, 4)` | Load value from memory address |
| 66 | `0x7b849b` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b84ac` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 68 | `0x7b84ac` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 69 | `0x7b84ac` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 70 | `0x7b84ac` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b84b4` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1280, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 72 | `0x7b84b4` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 73 | `0x7b84b4` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0x1000005e, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 74 | `0x7b84b4` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7b84b9` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 76 | `0x7b84b9` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 77 | `0x7b84b9` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 78 | `0x7b84b9` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7b84c2` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 80 | `0x7b84c2` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 81 | `0x7b84c2` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 82 | `0x7b84c2` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7b84ca` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 84 | `0x7b84ca` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 85 | `0x7b84ca` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 86 | `0x7b84ca` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x7b84d0` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 88 | `0x7b84d0` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 89 | `0x7b84d0` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 90 | `0x7b84d0` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x7b84db` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 92 | `0x7b84db` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 93 | `0x7b84db` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 94 | `0x7b84db` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x7b84e6` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 96 | `0x7b84e6` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 97 | `0x7b84e6` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 98 | `0x7b84e6` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x7b84eb` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point addition |
| 100 | `0x7b84eb` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1344, 4)` | Floating-point addition |
| 101 | `0x7b84eb` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1348, 4)` | Floating-point addition |
| 102 | `0x7b84eb` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x7b84f4` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 104 | `0x7b84f4` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 105 | `0x7b84f4` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 106 | `0x7b84f4` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x7b84fc` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1380, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 108 | `0x7b84fc` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1384, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 109 | `0x7b84fc` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1388, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 110 | `0x7b84fc` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x138c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7b84ff` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 112 | `0x7b84ff` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 113 | `0x7b84ff` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 114 | `0x7b84ff` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x7b850a` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 116 | `0x7b850a` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 117 | `0x7b850a` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 118 | `0x7b850a` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7b8512` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 120 | `0x7b8512` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 121 | `0x7b8512` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 122 | `0x7b8512` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x7b851d` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 124 | `0x7b851d` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 125 | `0x7b851d` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 126 | `0x7b851d` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x7b8522` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 128 | `0x7b8522` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 129 | `0x7b8522` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 130 | `0x7b8522` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x7b852a` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 132 | `0x7b852a` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 133 | `0x7b852a` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 134 | `0x7b852a` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7b8532` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 136 | `0x7b8532` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 137 | `0x7b8532` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 138 | `0x7b8532` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x7b853a` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point addition |
| 140 | `0x7b853a` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point addition |
| 141 | `0x7b853a` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point addition |
| 142 | `0x7b853a` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x7b853d` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 144 | `0x7b853d` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 145 | `0x7b853d` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 146 | `0x7b853d` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x7b8543` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 148 | `0x7b8543` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 149 | `0x7b8543` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 150 | `0x7b8543` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x7b8549` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 152 | `0x7b8549` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 153 | `0x7b8549` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 154 | `0x7b8549` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x7b854c` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 156 | `0x7b854c` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 157 | `0x7b854c` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 158 | `0x7b854c` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x7b8557` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1380, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| 160 | `0x7b8557` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1384, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 161 | `0x7b8557` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1388, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 162 | `0x7b8557` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x138c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x7b8565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4), (unique, 0x10...` | Store value to memory address |
| 164 | `0x7b8565` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 165 | `0x7b856b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4), (const, 0x10, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7b8571` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x1304, 4), (register, 0x12c4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 167 | `0x7b8574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 168 | `0x7b8574` | **PIECE** | `(unique, 0x1000002a, 8)` | `(register, 0x1300, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 169 | `0x7b8577` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000034b, 4), (stack, 0x8, 4)` | Integer addition |
| 170 | `0x7b8577` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 171 | `0x7b8577` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7b857a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 173 | `0x7b857a` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 174 | `0x7b857d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x7b857d` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x7100, 4), (unique, 0x10000353, 4)` | Integer addition |
| 176 | `0x7b857d` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 177 | `0x7b857d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7b8581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1248...` | Store value to memory address |
| | | | | | |
| 179 | `0x7b8584` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 180 | `0x7b8584` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 181 | `0x7b8584` | **CAST** | `(unique, 0x1000035b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 182 | `0x7b8584` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7b8587` | **PIECE** | `(register, 0x1288, 8)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Concatenate two values into a larger one |
| 184 | `0x7b8587` | **PIECE** | `(unique, 0x100000ce, 8)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 185 | `0x7b858a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 186 | `0x7b858d` | **PIECE** | `(register, 0x12c8, 8)` | `(register, 0x130c, 4), (register, 0x12cc, 4)` | Concatenate two values into a larger one |
| 187 | `0x7b858d` | **PIECE** | `(unique, 0x100000d6, 8)` | `(register, 0x1308, 4), (register, 0x12c8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 188 | `0x7b8590` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 189 | `0x7b8590` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (unique, 0x100002ad, 4)` | Integer addition |
| 190 | `0x7b8590` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x7b8590` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 192 | `0x7b8590` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7b8594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 194 | `0x7b8597` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x7b859a` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x100000c6, 4), (unique, 0x1000036b, 4)` | Integer addition |
| 196 | `0x7b859a` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 197 | `0x7b859a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7b859c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x1288, 8)` | Store value to memory address |
| | | | | | |
| 199 | `0x7b859f` | **INT_MULT** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x7b85a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000ca, 4), (const, 0x8, 4)` | Integer addition |
| 201 | `0x7b85a2` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x7100, 4), (unique, 0x10000373, 4)` | Integer addition |
| 202 | `0x7b85a2` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 203 | `0x7b85a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7b85a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x12c8...` | Store value to memory address |
| | | | | | |
| 205 | `0x7b85ab` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x7b85ae` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (register, 0x8, 4)` | Integer addition |
| 207 | `0x7b85ae` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 208 | `0x7b85ae` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7b85b2` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x7b85b5` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (register, 0x8, 4)` | Integer addition |
| 211 | `0x7b85b5` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 212 | `0x7b85b5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7b85b7` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100002b1, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x7b85ca` | **INT_NOTEQUAL** | `(unique, 0x100002c2, 1)` | `(unique, 0x100002be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x7b85cc` | **CBRANCH** | `` | `(ram, 0x7b85e7, 1), (unique, 0x100002c2, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7b85cc` | **MULTIEQUAL** | `(unique, 0x100002be, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7b85cc` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100002ba...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7b85cc` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x7b85d7` | **CALL** | `` | `(ram, 0x7b9c9a, 8), (unique, 0x100002c7, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 220 | `0x7b85dc` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (stack, 0x8, 4)` | Integer addition |
| 221 | `0x7b85dc` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| 222 | `0x7b85dc` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7b85df` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (stack, 0x10, 4)` | Integer addition |
| 224 | `0x7b85df` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 225 | `0x7b85df` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7b85e1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100002be, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 227 | `0x7b85e5` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7b85e7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7b85f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |