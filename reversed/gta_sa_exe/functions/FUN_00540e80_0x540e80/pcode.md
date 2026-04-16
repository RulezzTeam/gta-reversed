# P-code Listing: `FUN_00540e80`

> **Function:** `FUN_00540e80` | **Entry:** `0x540e80` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540e81` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb7345c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x540e8c` | **INT2FLOAT** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2 | `0x540e94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x540ea3` | **CBRANCH** | `` | `(ram, 0x540ea7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540ea3` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x540ea5` | **FLOAT_NEG** | `(unique, 0x1000002d, 4)` | `(unique, 0x1000001d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 6 | `0x540ea7` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(unique, 0x100000cc, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x540eaf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000029, 4)` | Floating-point less-than |
| | | | | | |
| 8 | `0x540eb2` | **CBRANCH** | `` | `(ram, 0x540f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x540eb4` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 10 | `0x540eb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x540eb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 12 | `0x540eb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x540ebc` | **CBRANCH** | `` | `(ram, 0x540eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x540ebe` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 15 | `0x540ebe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x540ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x540ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x540ec8` | **CBRANCH** | `` | `(ram, 0x540f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x540eda` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000001d, 4)` | Floating-point less-than |
| | | | | | |
| 20 | `0x540edd` | **CBRANCH** | `` | `(ram, 0x540ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x540eee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 22 | `0x540eee` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 23 | `0x540eee` | **INDIRECT** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x540eee` | **COPY** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x540f02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 26 | `0x540f02` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 27 | `0x540f02` | **INDIRECT** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x540f02` | **COPY** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x540f0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50a850, 8)` | Direct function call |
| 30 | `0x540f0c` | **INDIRECT** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x540f11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x540f11` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x540f13` | **CBRANCH** | `` | `(ram, 0x540f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x540f19` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x540f28` | **CBRANCH** | `` | `(ram, 0x540f2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x540f28` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x540f2a` | **FLOAT_NEG** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000001d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x540f2c` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x100000d0, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x540f32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x540f37` | **CBRANCH** | `` | `(ram, 0x540f76, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 41 | `0x540f37` | **FLOAT_LESS** | `(unique, 0x100000c8, 1)` | `(const, 0x42480000, 4), (unique, 0x10000059, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x540f49` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000001d, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x540f4c` | **CBRANCH** | `` | `(ram, 0x540f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x540f5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x540f5d` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 46 | `0x540f5d` | **INDIRECT** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x540f5d` | **COPY** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x540f71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 49 | `0x540f71` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 50 | `0x540f71` | **INDIRECT** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x540f71` | **COPY** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x540f76` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 53 | `0x540f76` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x540f7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x540f7a` | **COPY** | `(ram, 0xb7345c, 2)` | `(ram, 0xb7345c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |