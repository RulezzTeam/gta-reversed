# P-code Listing: `FUN_007b5a13`

> **Function:** `FUN_007b5a13` | **Entry:** `0x7b5a13` | **Total ops:** 260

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
| `FUN_007b693a` | `0x7b693a` | — | [method.md](../FUN_007b693a_0x7b693a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined8 * | undefined8 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5a2f` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b5a33` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b5a35` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b5a35` | **INT_2COMP** | `(unique, 0x100000de, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b5a37` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b5a39` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b5a3b` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b5a3b` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b5a46` | **CBRANCH** | `` | `(ram, 0x7b5c20, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b5a46` | **COPY** | `(unique, 0x10000467, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b5a53` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b5a58` | **INT_NOTEQUAL** | `(unique, 0x10000409, 1)` | `(unique, 0x10000405, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b5a5d` | **CBRANCH** | `` | `(ram, 0x7b5c20, 1), (unique, 0x10000409, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b5a5d` | **MULTIEQUAL** | `(unique, 0x10000405, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b5a5d` | **MULTIEQUAL** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000467, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b5a5d` | **MULTIEQUAL** | `(unique, 0x1000040e, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b5a74` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000040e, 4)` | Load value from memory address |
| 17 | `0x7b5a74` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7b5a74` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x1000041f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b5a74` | **INT_RIGHT** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000046b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7b5a74` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b5a77` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (stack, 0x10, 4)` | Integer addition |
| 22 | `0x7b5a77` | **CAST** | `(unique, 0x10000473, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 23 | `0x7b5a77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7b5a7a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x7b5a7a` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7b5a7a` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x10000427, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b5a7a` | **INT_RIGHT** | `(unique, 0x10000427, 8)` | `(unique, 0x1000047b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x7b5a7a` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b5a83` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 30 | `0x7b5a83` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (unique, 0x6a00, 4)` | Integer addition |
| 31 | `0x7b5a83` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 32 | `0x7b5a83` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7b5a86` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 34 | `0x7b5a86` | **SUBPIECE** | `(register, 0x1304, 4)` | `(unique, 0x1000042f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7b5a86` | **INT_RIGHT** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000048b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7b5a86` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b5a89` | **SUBPIECE** | `(unique, 0x100000ee, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x7b5a8c` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x7b5a8f` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000493, 4)` | Integer addition |
| 40 | `0x7b5a8f` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 41 | `0x7b5a8f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7b5a91` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7b5a94` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b5a94` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000437, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b5a94` | **INT_RIGHT** | `(unique, 0x10000437, 8)` | `(unique, 0x1000049b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b5a94` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b5a9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000040e, 4), (const, 0x10, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7b5aa2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7b5aa2` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x1000043f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7b5aa2` | **INT_RIGHT** | `(unique, 0x1000043f, 8)` | `(unique, 0x100004a3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7b5aa2` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b5aa5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x7b5aa5` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x7100, 4), (unique, 0x100004ab, 4)` | Integer addition |
| 54 | `0x7b5aa5` | **CAST** | `(unique, 0x100004ab, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 55 | `0x7b5aa5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7b5aa9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 57 | `0x7b5aa9` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x10000447, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7b5aa9` | **INT_RIGHT** | `(unique, 0x10000447, 8)` | `(unique, 0x100004b3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7b5aa9` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b5aac` | **INT_MULT** | `(unique, 0x10000122, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x7b5aaf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 62 | `0x7b5aaf` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100003f9, 4)` | Integer addition |
| 63 | `0x7b5aaf` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 64 | `0x7b5aaf` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 65 | `0x7b5aaf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7b5ab3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7b5ab6` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x7b5ab6` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x1000044f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x7b5ab6` | **INT_RIGHT** | `(unique, 0x1000044f, 8)` | `(unique, 0x100004c3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x7b5ab6` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7b5ab9` | **SUBPIECE** | `(unique, 0x100000f6, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7b5ab9` | **SUBPIECE** | `(unique, 0x100000fe, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x7b5abc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000122, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x7b5abc` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x7100, 4), (unique, 0x100004cb, 4)` | Integer addition |
| 75 | `0x7b5abc` | **CAST** | `(unique, 0x100004cb, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 76 | `0x7b5abc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b5ac0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 78 | `0x7b5ac0` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x7b5ac0` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x10000457, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x7b5ac0` | **INT_RIGHT** | `(unique, 0x10000457, 8)` | `(unique, 0x100004d3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7b5ac0` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7b5ad5` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 83 | `0x7b5ad5` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 84 | `0x7b5ad5` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 85 | `0x7b5ad5` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x7b5ae0` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x12c0, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 87 | `0x7b5ae0` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x12c8, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 88 | `0x7b5ae0` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x100000ee, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 89 | `0x7b5ae0` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x7b5aeb` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 91 | `0x7b5aeb` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0x100000fe, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 92 | `0x7b5aeb` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 93 | `0x7b5aeb` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x7b5af6` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 95 | `0x7b5af6` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 96 | `0x7b5af6` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 97 | `0x7b5af6` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x7b5afe` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point addition |
| 99 | `0x7b5afe` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1344, 4)` | Floating-point addition |
| 100 | `0x7b5afe` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1348, 4)` | Floating-point addition |
| 101 | `0x7b5afe` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x7b5b04` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1380, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 103 | `0x7b5b04` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1384, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 104 | `0x7b5b04` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1388, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 105 | `0x7b5b04` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x138c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x7b5b0a` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 107 | `0x7b5b0a` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 108 | `0x7b5b0a` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 109 | `0x7b5b0a` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x7b5b12` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 111 | `0x7b5b12` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 112 | `0x7b5b12` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 113 | `0x7b5b12` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x7b5b20` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 115 | `0x7b5b20` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 116 | `0x7b5b20` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x100000ee, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 117 | `0x7b5b20` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x7b5b28` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 119 | `0x7b5b28` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x100000fe, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 120 | `0x7b5b28` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 121 | `0x7b5b28` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x7b5b33` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 123 | `0x7b5b33` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 124 | `0x7b5b33` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 125 | `0x7b5b33` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x7b5b3b` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 127 | `0x7b5b3b` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 128 | `0x7b5b3b` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 129 | `0x7b5b3b` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x7b5b41` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x1300, 4)` | Floating-point addition |
| 131 | `0x7b5b41` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x1304, 4)` | Floating-point addition |
| 132 | `0x7b5b41` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x1308, 4)` | Floating-point addition |
| 133 | `0x7b5b41` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x7b5b47` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1380, 4), (register, 0x1300, 4)` | Floating-point addition |
| 135 | `0x7b5b47` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1384, 4), (register, 0x1304, 4)` | Floating-point addition |
| 136 | `0x7b5b47` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1388, 4), (register, 0x1308, 4)` | Floating-point addition |
| 137 | `0x7b5b47` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x138c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x7b5b54` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 139 | `0x7b5b54` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 140 | `0x7b5b54` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 141 | `0x7b5b54` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x7b5b5f` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 143 | `0x7b5b5f` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 144 | `0x7b5b5f` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x100000ee, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 145 | `0x7b5b5f` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x7b5b64` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 147 | `0x7b5b64` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 148 | `0x7b5b64` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x100000ee, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 149 | `0x7b5b64` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x7b5b6f` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 151 | `0x7b5b6f` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x100000fe, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 152 | `0x7b5b6f` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 153 | `0x7b5b6f` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x7b5b77` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 155 | `0x7b5b77` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x100000fe, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 156 | `0x7b5b77` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 157 | `0x7b5b77` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x7b5b82` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 159 | `0x7b5b82` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 160 | `0x7b5b82` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 161 | `0x7b5b82` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x7b5b8a` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 163 | `0x7b5b8a` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 164 | `0x7b5b8a` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 165 | `0x7b5b8a` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x7b5b92` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 167 | `0x7b5b92` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 168 | `0x7b5b92` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 169 | `0x7b5b92` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x7b5b98` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x1300, 4)` | Floating-point addition |
| 171 | `0x7b5b98` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x1304, 4)` | Floating-point addition |
| 172 | `0x7b5b98` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x1308, 4)` | Floating-point addition |
| 173 | `0x7b5b98` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x7b5b9b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 175 | `0x7b5b9b` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 176 | `0x7b5b9b` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 177 | `0x7b5b9b` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x7b5b9e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 179 | `0x7b5b9e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 180 | `0x7b5b9e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 181 | `0x7b5b9e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x7b5ba4` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1380, 4), (register, 0x1300, 4)` | Floating-point addition |
| 183 | `0x7b5ba4` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1384, 4), (register, 0x1304, 4)` | Floating-point addition |
| 184 | `0x7b5ba4` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1388, 4), (register, 0x1308, 4)` | Floating-point addition |
| 185 | `0x7b5ba4` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x138c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x7b5bac` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| 187 | `0x7b5bac` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| 188 | `0x7b5bac` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| 189 | `0x7b5bac` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x7b5bbf` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x1340, 4)` | Floating-point addition |
| 191 | `0x7b5bbf` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (register, 0x1344, 4)` | Floating-point addition |
| 192 | `0x7b5bbf` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (register, 0x1348, 4)` | Floating-point addition |
| 193 | `0x7b5bbf` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x7b5bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040a, 4), (unique, 0x10...` | Store value to memory address |
| 195 | `0x7b5bc7` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1300, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 196 | `0x7b5bca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000040a, 4), (const, 0x10, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7b5bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 198 | `0x7b5bd6` | **PIECE** | `(unique, 0x1000001a, 8)` | `(register, 0x1280, 4), (register, 0x1300, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 199 | `0x7b5bd9` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (stack, 0x8, 4)` | Integer addition |
| 200 | `0x7b5bd9` | **CAST** | `(unique, 0x100004db, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 201 | `0x7b5bd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7b5bdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 203 | `0x7b5bdc` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1304, 4), (register, 0x12c4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 204 | `0x7b5bdf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 205 | `0x7b5bdf` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x7100, 4), (unique, 0x100004e3, 4)` | Integer addition |
| 206 | `0x7b5bdf` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 207 | `0x7b5bdf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7b5be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 209 | `0x7b5be3` | **PIECE** | `(unique, 0x10000022, 8)` | `(register, 0x1284, 4), (register, 0x1304, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 210 | `0x7b5be6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 211 | `0x7b5be6` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004eb, 4), (unique, 0x6a00, 4)` | Integer addition |
| 212 | `0x7b5be6` | **CAST** | `(unique, 0x100004eb, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 213 | `0x7b5be6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7b5be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 215 | `0x7b5be9` | **PIECE** | `(unique, 0x1000002a, 8)` | `(register, 0x1308, 4), (register, 0x12c8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 216 | `0x7b5bec` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 217 | `0x7b5bec` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x100004f3, 4), (unique, 0x10000401, 4)` | Integer addition |
| 218 | `0x7b5bec` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 219 | `0x7b5bec` | **CAST** | `(unique, 0x100004f3, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 220 | `0x7b5bec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7b5bf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 222 | `0x7b5bf3` | **PIECE** | `(unique, 0x1000007e, 8)` | `(register, 0x1288, 4), (register, 0x1308, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 223 | `0x7b5bf6` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 224 | `0x7b5bf9` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x10000126, 4), (unique, 0x100004fb, 4)` | Integer addition |
| 225 | `0x7b5bf9` | **CAST** | `(unique, 0x100004fb, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 226 | `0x7b5bf9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7b5bfc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000126, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x7b5bfc` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x7100, 4), (unique, 0x10000503, 4)` | Integer addition |
| 229 | `0x7b5bfc` | **CAST** | `(unique, 0x10000503, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 230 | `0x7b5bfc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7b5c00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 232 | `0x7b5c00` | **PIECE** | `(unique, 0x10000056, 8)` | `(register, 0x130c, 4), (register, 0x12cc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 233 | `0x7b5c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 234 | `0x7b5c03` | **PIECE** | `(unique, 0x100000aa, 8)` | `(register, 0x128c, 4), (register, 0x130c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 235 | `0x7b5c08` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x7b5c0b` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x1000050b, 4), (register, 0x4, 4)` | Integer addition |
| 237 | `0x7b5c0b` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 238 | `0x7b5c0b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7b5c0f` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x7b5c12` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x10000513, 4), (register, 0x4, 4)` | Integer addition |
| 241 | `0x7b5c12` | **CAST** | `(unique, 0x10000513, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 242 | `0x7b5c12` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7b5c14` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000405, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 244 | `0x7b5c27` | **INT_NOTEQUAL** | `(unique, 0x10000416, 1)` | `(unique, 0x10000412, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x7b5c29` | **CBRANCH** | `` | `(ram, 0x7b5c44, 1), (unique, 0x10000416, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7b5c29` | **MULTIEQUAL** | `(unique, 0x10000412, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7b5c29` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x1000040e...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7b5c29` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000463, 4), (unique, 0x10000467, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7b5c34` | **CALL** | `` | `(ram, 0x7b693a, 8), (unique, 0x1000041b, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 250 | `0x7b5c39` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (stack, 0x8, 4)` | Integer addition |
| 251 | `0x7b5c39` | **CAST** | `(unique, 0x1000051b, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 252 | `0x7b5c39` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7b5c3c` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x10000523, 4), (stack, 0x10, 4)` | Integer addition |
| 254 | `0x7b5c3c` | **CAST** | `(unique, 0x10000523, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| 255 | `0x7b5c3c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7b5c3e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000412, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 257 | `0x7b5c42` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7b5c44` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7b5c4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |