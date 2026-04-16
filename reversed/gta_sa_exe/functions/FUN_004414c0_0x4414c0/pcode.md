# P-code Listing: `FUN_004414c0`

> **Function:** `FUN_004414c0` | **Entry:** `0x4414c0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0052d150` | `0x52d150` | — | [method.md](../FUN_0052d150_0x52d150/method.md) | No |
| `FUN_00455200` | `0x455200` | — | [method.md](../FUN_00455200_0x455200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4414c5` | **INT_ZEXT** | `(register, 0x14, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4414cd` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x4414d4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0x4414da` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(ram, 0xb7014e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x4414e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3b, 4), (unique, 0x10000066, 4)` | Signed integer less-than (<) |
| 5 | `0x4414e1` | **CBRANCH** | `` | `(ram, 0x4414f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4414e1` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4414ea` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Unsigned integer division |
| | | | | | |
| 8 | `0x4414f2` | **INT_REM** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 9 | `0x4414f4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4414f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4414f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4414f9` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x17, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 13 | `0x4414f9` | **CBRANCH** | `` | `(ram, 0x441531, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x441505` | **INT_DIV** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 15 | `0x44150d` | **INT_REM** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 16 | `0x441510` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x441510` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x441510` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x441510` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x441510` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x441510` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x441514` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7, 4), (unique, 0x1000006a, 4)` | Signed integer less-than (<) |
| 23 | `0x441514` | **CBRANCH** | `` | `(ram, 0x44151b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x441514` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x441516` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x44151b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x441525` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x86, 4), (const, 0x3f800000, 4)` | Direct function call |
| 28 | `0x441525` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x441525` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x441525` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x44152d` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x44152d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x44152e` | **CBRANCH** | `` | `(ram, 0x441510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x441531` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x441531` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x441531` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x441531` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x441531` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x441534` | **CALL** | `` | `(ram, 0x52d150, 8), (register, 0x14, 4), (register, 0x18,...` | Direct function call |
| 40 | `0x441534` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x441534` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x441534` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x44154d` | **CALL** | `` | `(ram, 0x455200, 8)` | Direct function call |
| 44 | `0x44154d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x44154d` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x44154d` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 47 | `0x44154d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x44154d` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 49 | `0x44154d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x44154d` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |