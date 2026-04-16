# P-code Listing: `FUN_0045c210`

> **Function:** `FUN_0045c210` | **Entry:** `0x45c210` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x45c218` | **CBRANCH** | `` | `(ram, 0x45c338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45c223` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa43240, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x45c224` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x45c229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x45c229` | **INT_AND** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x45c230` | **CBRANCH** | `` | `(ram, 0x45c338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x45c236` | **INT2FLOAT** | `(unique, 0x100000e1, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x45c23f` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000e1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x45c245` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x45c24f` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 11 | `0x45c255` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000f5, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x45c25b` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x45c264` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100000ed, 4), (unique, 0x1...` | Direct function call |
| 14 | `0x45c264` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45c264` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45c264` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45c264` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x45c26b` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x45c26b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45c26b` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45c26b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45c26b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x45c274` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x45c274` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45c274` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45c274` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45c274` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x45c27e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 29 | `0x45c285` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x45c28f` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000056, 4)` | Direct function call |
| 31 | `0x45c28f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45c28f` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45c28f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45c28f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x45c296` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 36 | `0x45c296` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45c296` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45c296` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45c296` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x45c2b6` | **CALL** | `(unique, 0x100000fe, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 41 | `0x45c2b6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45c2b6` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45c2b6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45c2b6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45c2b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x45c2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x45c2be` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x45c2be` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x45c2be` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45c2be` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45c2be` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x45c2c5` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x45c2c5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x45c2c5` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45c2c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x45c2c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x45c2d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x45c2d4` | **CBRANCH** | `` | `(ram, 0x45c338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x45c2e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000fa, 4)` | Direct function call |
| 60 | `0x45c2e0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45c2e0` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45c2e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45c2e0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45c2e0` | **COPY** | `(unique, 0x100000fa, 4)` | `(const, 0x859c4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x45c2fb` | **INT_SDIV** | `(unique, 0x100000b7, 4)` | `(ram, 0xc17048, 4), (const, 0xf, 4)` | Signed integer division |
| | | | | | |
| 66 | `0x45c30e` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000b7, 4)` | P-code operation |
| | | | | | |
| 67 | `0x45c314` | **INT_SDIV** | `(unique, 0x100000c3, 4)` | `(ram, 0xc17044, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 68 | `0x45c329` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000c3, 4)` | P-code operation |
| | | | | | |
| 69 | `0x45c330` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000009f, 4), (unique, 0x1...` | Direct function call |
| 70 | `0x45c330` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x45c330` | **INDIRECT** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45c330` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45c330` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x45c338` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x45c338` | **MULTIEQUAL** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4), (register, 0x0, 4), (ram, 0xa43240, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x45c338` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x45c338` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x45c339` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x45c339` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 80 | `0x45c339` | **COPY** | `(ram, 0xa43240, 4)` | `(ram, 0xa43240, 4)` | Direct copy/assignment of a value |
| 81 | `0x45c339` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 82 | `0x45c339` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |