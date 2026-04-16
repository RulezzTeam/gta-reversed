# P-code Listing: `FUN_00599bd5`

> **Function:** `FUN_00599bd5` | **Entry:** `0x599bd5` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599bd7` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer addition |
| 1 | `0x599bd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x599bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x599be4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (register, 0x8, 4), (register, 0x1c, ...` | Direct function call |
| 4 | `0x599be4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x599be4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x599be4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x599be4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x599be4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x599beb` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x599beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x599beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x599bf0` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 13 | `0x599bf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x599bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x599bf5` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 16 | `0x599bf5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x599bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x599bf9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x599bfd` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x18, 4), (const, 0x790, 4)` | Integer addition |
| 20 | `0x599bfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x599bfd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x599bfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x599c4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (register, 0x4, 4), (unique, 0x6600, ...` | Direct function call |
| 24 | `0x599c4e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x599c4e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x599c4e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x599c4e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x599c4e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x599c53` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x599c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x599c53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x599c58` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 33 | `0x599c58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x599c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x599c5b` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x18, 4), (const, 0x790, 4)` | Integer addition |
| 36 | `0x599c5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x599c5b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x599c5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x599c68` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 40 | `0x599c68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x599c68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x599c6d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 43 | `0x599c78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (register, 0x4, 4), (register, 0x1c, ...` | Direct function call |
| 44 | `0x599c78` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x599c78` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x599c78` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x599c78` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x599c78` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x599c78` | **COPY** | `(unique, 0x10000199, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 50 | `0x599c78` | **COPY** | `(unique, 0x1000019d, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x599c7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x599c84` | **CBRANCH** | `` | `(ram, 0x599d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x599c8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x599c8c` | **CBRANCH** | `` | `(ram, 0x599d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x599c9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x599ca1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x599cb0` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0x20, 4),...` | Direct function call |
| 58 | `0x599cb0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x599cb0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x599cb0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x599cb0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x599cb0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x599cbd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x2c, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 64 | `0x599cc0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000019d, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 65 | `0x599cc4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 66 | `0x599cc4` | **CBRANCH** | `` | `(ram, 0x599cfa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x599cd0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x599cd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x599cd0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x599cd0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x599cd0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x599cd0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x599cd0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x599cd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x599cdf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x599cee` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0x20, 4),...` | Direct function call |
| 77 | `0x599cee` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x599cee` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x599cee` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x599cee` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x599cee` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x599cf3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 83 | `0x599cf7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x599cf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x599cf8` | **CBRANCH** | `` | `(ram, 0x599cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x599cfa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x599cfa` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x599cfa` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x599cfa` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x599cfa` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x599cfa` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x599d00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x599d09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x599d18` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0x20, 4),...` | Direct function call |
| 95 | `0x599d18` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x599d18` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x599d18` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x599d18` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x599d18` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x599d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x599d26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x599d33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x599d38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x599d47` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0x20, 4),...` | Direct function call |
| 105 | `0x599d47` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x599d47` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x599d47` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x599d47` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x599d47` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x599d54` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x2c, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 111 | `0x599d57` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000199, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 112 | `0x599d5b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 113 | `0x599d5b` | **CBRANCH** | `` | `(ram, 0x599d8a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x599d60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x599d60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x599d60` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x599d60` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x599d60` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x599d60` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x599d60` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x599d66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x599d6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x599d7e` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 124 | `0x599d7e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x599d7e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x599d7e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x599d7e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x599d7e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x599d83` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 130 | `0x599d87` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 131 | `0x599d87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x599d88` | **CBRANCH** | `` | `(ram, 0x599d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x599d8a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x599d8a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x599d8a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x599d8a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x599d8a` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x599d8a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x599d90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x599d99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x599da8` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 142 | `0x599da8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x599da8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x599da8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x599da8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x599da8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x599db0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x599db6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |