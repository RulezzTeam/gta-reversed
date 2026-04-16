# P-code Listing: `FUN_00531f30`

> **Function:** `FUN_00531f30` | **Entry:** `0x531f30` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00531f30` | `0x401182` | — | [method.md](../thunk_FUN_00531f30_0x401182/method.md) | No |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |
| `FUN_00530640` | `0x530640` | — | [method.md](../FUN_00530640_0x530640/method.md) | No |
| `FUN_0053f2d0` | `0x53f2d0` | — | [method.md](../FUN_0053f2d0_0x53f2d0/method.md) | No |
| `FUN_0052f6f0` | `0x52f6f0` | — | [method.md](../FUN_0052f6f0_0x52f6f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00530b00` | `0x530b00` | — | [method.md](../FUN_00530b00_0x530b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531f2b` | **CALL** | `` | `(ram, 0x401182, 8)` | Direct function call |
| 1 | `0x531f2b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x531f2b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x531f2b` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |
| 4 | `0x531f2b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x531f2b` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 6 | `0x531f2b` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x531f2b` | **COPY** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1)` | Direct copy/assignment of a value |
| 8 | `0x531f2b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x531f2b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x531f30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x531f30` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x531f30` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x531f30` | **MULTIEQUAL** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (ram, 0xc92148, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x531f30` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x531f30` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x531f37` | **CALL** | `` | `(ram, 0x52fd70, 8), (register, 0x18, 4), (register, 0x1c, 4)` | Direct function call |
| 17 | `0x531f37` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x531f37` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x531f37` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x531f37` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x531f37` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x531f3c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x531f40` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x3b, 4)` | Signed integer less-than (<) |
| 24 | `0x531f40` | **CBRANCH** | `` | `(ram, 0x531f30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x531f42` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x531f46` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 27 | `0x531f46` | **CBRANCH** | `` | `(ram, 0x531f27, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x531f4d` | **CALL** | `` | `(ram, 0x530640, 8)` | Direct function call |
| 29 | `0x531f4d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x531f4d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x531f4d` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x531f4d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x531f4d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x531f57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x531f59` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x531f5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x531f67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53f2d0, 8), (unique, 0x7600, 4)` | Direct function call |
| 38 | `0x531f67` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x531f67` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x531f67` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x531f67` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x531f67` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x531f67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x531f72` | **CALL** | `` | `(ram, 0x52f6f0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 45 | `0x531f72` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x531f72` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x531f72` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x531f72` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x531f72` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x531f7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92148, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x531f80` | **CBRANCH** | `` | `(ram, 0x531fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x531f88` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x531f90` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(ram, 0xc17054, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x531f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x531f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x531f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x531f9b` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x531f9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x531f9b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x531f9b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x531f9b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x531f9b` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x531f9b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x531f9b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x531f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x531fa8` | **CALL** | `` | `(ram, 0x530b00, 8), (stack, 0x24, 4)` | Direct function call |
| 67 | `0x531fa8` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x531fa8` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x531fa8` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x531fa8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x531fa8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x531fad` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x531fad` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x531fad` | **MULTIEQUAL** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (ram, 0xc92148, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x531fb0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x531fb0` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |
| 77 | `0x531fb0` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 78 | `0x531fb0` | **COPY** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |