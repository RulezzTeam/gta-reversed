# P-code Listing: `FUN_007d0df0`

> **Function:** `FUN_007d0df0` | **Entry:** `0x7d0df0` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| double * | double | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0e02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1 | `0x7d0e02` | **CBRANCH** | `` | `(ram, 0x7d0e1c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d0e0d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000010b, 4)` | Direct function call |
| 3 | `0x7d0e0d` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x8df090, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7d0e1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x7d0e1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7d0e1e` | **CBRANCH** | `` | `(ram, 0x7d0e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d0e20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7d0e25` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x7d0e2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x7d0e2d` | **CBRANCH** | `` | `(ram, 0x7d0e38, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d0e2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7d0e31` | **CBRANCH** | `` | `(ram, 0x7d0e38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d0e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d0e36` | **CBRANCH** | `` | `(ram, 0x7d0e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d0e38` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7d0e3a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7d0e3f` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x1ad, 4)` | Integer addition |
| 18 | `0x7d0e3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 19 | `0x7d0e3f` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7d0e3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d0e45` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 22 | `0x7d0e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 23 | `0x7d0e45` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7d0e45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7d0e4b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 26 | `0x7d0e4b` | **CBRANCH** | `` | `(ram, 0x7d0f99, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7d0e51` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 28 | `0x7d0e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7d0e51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d0e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7d0e59` | **CBRANCH** | `` | `(ram, 0x7d0e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7d0e5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 33 | `0x7d0e62` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 34 | `0x7d0e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x7d0e62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7d0e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7d0e6f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 38 | `0x7d0e6f` | **CBRANCH** | `` | `(ram, 0x7d0e81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7d0e6f` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7d0e71` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 41 | `0x7d0e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7d0e71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7d0e71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d0e77` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7d0e7a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 46 | `0x7d0e7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xff, 1)` | Store value to memory address |
| 47 | `0x7d0e7a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7d0e7f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 49 | `0x7d0e7f` | **CBRANCH** | `` | `(ram, 0x7d0e71, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7d0e7f` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7d0e81` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 52 | `0x7d0e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x7d0e81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d0e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7d0e89` | **CBRANCH** | `` | `(ram, 0x7d0ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7d0e8b` | **INT_MULT** | `(unique, 0x100000f6, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x7d0e90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x100000f6, 4)` | Direct function call |
| | | | | | |
| 58 | `0x7d0e97` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 59 | `0x7d0e97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 60 | `0x7d0e97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d0e9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x100000f6, 4)` | Direct function call |
| | | | | | |
| 62 | `0x7d0ea2` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 63 | `0x7d0ea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x7d0ea2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d0eab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7d0eaf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 67 | `0x7d0eaf` | **CBRANCH** | `` | `(ram, 0x7d0ed0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7d0eb1` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 69 | `0x7d0eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7d0eb1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7d0eb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d0eb7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x7d0eba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 74 | `0x7d0eba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 75 | `0x7d0eba` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 76 | `0x7d0eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x100, 2)` | Store value to memory address |
| 77 | `0x7d0eba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7d0ec1` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 79 | `0x7d0ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7d0ec1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7d0ec7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 82 | `0x7d0ec7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 83 | `0x7d0ec7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 84 | `0x7d0ec7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x100, 2)` | Store value to memory address |
| 85 | `0x7d0ec7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d0ece` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 87 | `0x7d0ece` | **CBRANCH** | `` | `(ram, 0x7d0eb1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7d0ed3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7d0ed7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 90 | `0x7d0ed7` | **CBRANCH** | `` | `(ram, 0x7d0f99, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7d0edd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 92 | `0x7d0edd` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 93 | `0x7d0edd` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x7d0edd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7d0edd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d0ee0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 97 | `0x7d0eeb` | **CBRANCH** | `` | `(ram, 0x7d0f0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7d0eed` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 99 | `0x7d0eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x7d0eed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d0ef3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 102 | `0x7d0ef3` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 103 | `0x7d0ef3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x100, 2)` | Store value to memory address |
| 104 | `0x7d0ef3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d0ef9` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 106 | `0x7d0ef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7d0ef9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7d0eff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 109 | `0x7d0eff` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 110 | `0x7d0eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x100, 2)` | Store value to memory address |
| 111 | `0x7d0eff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7d0f05` | **BRANCH** | `` | `(ram, 0x7d0f90, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x7d0f0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 114 | `0x7d0f0a` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 115 | `0x7d0f0a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 116 | `0x7d0f0a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 117 | `0x7d0f0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7d0f0d` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x4070000000000000, 8)` | P-code operation |
| 119 | `0x7d0f0d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x7d0f13` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 121 | `0x7d0f13` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 122 | `0x7d0f19` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 123 | `0x7d0f36` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000086, 4)` | P-code operation |
| 124 | `0x7d0f36` | **ROUND** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 125 | `0x7d0f3e` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 126 | `0x7d0f3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7d0f3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7d0f44` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x7d0f49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4070000000000000, 8)` | P-code operation |
| | | | | | |
| 130 | `0x7d0f4f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 131 | `0x7d0f4f` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x7d0f4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 133 | `0x7d0f4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7d0f53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 135 | `0x7d0f53` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 136 | `0x7d0f53` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 137 | `0x7d0f53` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 138 | `0x7d0f53` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| 139 | `0x7d0f53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7d0f56` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 141 | `0x7d0f56` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 142 | `0x7d0f5c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 143 | `0x7d0f79` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 144 | `0x7d0f79` | **ROUND** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 145 | `0x7d0f81` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 146 | `0x7d0f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7d0f81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7d0f87` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 149 | `0x7d0f8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 150 | `0x7d0f8c` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 151 | `0x7d0f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 152 | `0x7d0f8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7d0f90` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x7d0f93` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 155 | `0x7d0f93` | **CBRANCH** | `` | `(ram, 0x7d0edd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7d0f99` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 157 | `0x7d0f99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7d0f99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7d0f9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7d0fa1` | **CBRANCH** | `` | `(ram, 0x7d0fe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7d0fa6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 162 | `0x7d0fae` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 163 | `0x7d0fae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 164 | `0x7d0fae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7d0fb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 166 | `0x7d0fbc` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 167 | `0x7d0fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 168 | `0x7d0fbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7d0fc2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x7d0fc2` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7d0fc4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 172 | `0x7d0fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x7d0fc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7d0fc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7d0fca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 176 | `0x7d0fd0` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 177 | `0x7d0fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x8, 2)` | Store value to memory address |
| 178 | `0x7d0fd0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7d0fd7` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 180 | `0x7d0fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x7d0fd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7d0fdd` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 183 | `0x7d0fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x8, 2)` | Store value to memory address |
| 184 | `0x7d0fdd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7d0fe4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 186 | `0x7d0fe4` | **CBRANCH** | `` | `(ram, 0x7d0fc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7d0fe4` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7d0fe9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7d0feb` | **COPY** | `(unique, 0x10000124, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7d0fed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 191 | `0x7d0fed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7d0fed` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000124, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x7d0fef` | **CBRANCH** | `` | `(ram, 0x7d10a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7d0ff5` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x7d0ff7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 196 | `0x7d1002` | **CBRANCH** | `` | `(ram, 0x7d10a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7d1008` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x7d100a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x7d1017` | **CBRANCH** | `` | `(ram, 0x7d10bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7d101d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4020000000000000, 8)` | P-code operation |
| | | | | | |
| 201 | `0x7d1023` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 202 | `0x7d1023` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 203 | `0x7d1023` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| | | | | | |
| 204 | `0x7d1025` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 205 | `0x7d1025` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 206 | `0x7d102b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 207 | `0x7d1048` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000e2, 4)` | P-code operation |
| 208 | `0x7d1048` | **ROUND** | `(unique, 0x100000e2, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 209 | `0x7d1050` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 210 | `0x7d1050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x7d1050` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7d1056` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x7d105b` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 214 | `0x7d105b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 215 | `0x7d105b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7d105f` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 217 | `0x7d105f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 218 | `0x7d1061` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x4020000000000000, 8)` | P-code operation |
| 219 | `0x7d1061` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x7d1067` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 221 | `0x7d1067` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 222 | `0x7d106d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 223 | `0x7d108a` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000ec, 4)` | P-code operation |
| 224 | `0x7d108a` | **ROUND** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 225 | `0x7d1092` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 226 | `0x7d1092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x7d1092` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7d1098` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 229 | `0x7d109d` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 230 | `0x7d109d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 231 | `0x7d109d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7d10a1` | **BRANCH** | `` | `(ram, 0x7d10bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x7d10a3` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 234 | `0x7d10a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x7d10a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7d10a9` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 237 | `0x7d10a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x8, 2)` | Store value to memory address |
| 238 | `0x7d10a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7d10af` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 240 | `0x7d10af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x7d10af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7d10b5` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 243 | `0x7d10b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x8, 2)` | Store value to memory address |
| 244 | `0x7d10b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7d10bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 246 | `0x7d10be` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x7d10c4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 248 | `0x7d10c4` | **CBRANCH** | `` | `(ram, 0x7d0fed, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7d10d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |