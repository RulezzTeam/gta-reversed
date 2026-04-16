# P-code Listing: `FUN_0067faf0`

> **Function:** `FUN_0067faf0` | **Entry:** `0x67faf0` | **Total ops:** 105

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
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0067ca40` | `0x67ca40` | — | [method.md](../FUN_0067ca40_0x67ca40/method.md) | No |
| `FUN_006784c0` | `0x6784c0` | — | [method.md](../FUN_006784c0_0x6784c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67faf5` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 1 | `0x67faf5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x67faf5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 3 | `0x67faf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4 | `0x67faf5` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x67faf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x67fafc` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 7 | `0x67fafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x67fafc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x67fb02` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x67fb0b` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 11 | `0x67fb0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 12 | `0x67fb0b` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x67fb0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x67fb11` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x67fb11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x67fb11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x67fb14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x67fb16` | **CBRANCH** | `` | `(ram, 0x67fbd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x67fb1c` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 20 | `0x67fb1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x67fb1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x67fb1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x67fb1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x67fb23` | **CBRANCH** | `` | `(ram, 0x67fb35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x67fb25` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 26 | `0x67fb25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x67fb25` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 28 | `0x67fb25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x67fb25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x67fb2f` | **CBRANCH** | `` | `(ram, 0x67fbd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x67fb47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 32 | `0x67fb47` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x67fb47` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0x8d2ef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x67fb4c` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 35 | `0x67fb4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x67fb4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x67fb51` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x67fb51` | **CBRANCH** | `` | `(ram, 0x67fbca, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x67fb53` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 40 | `0x67fb5b` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 41 | `0x67fb5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 42 | `0x67fb5b` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67fb5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x67fb5e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000082, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 45 | `0x67fb5e` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x67fb66` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 47 | `0x67fb66` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x67fb6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x67fb6d` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x67fb73` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 51 | `0x67fb73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x67fb73` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 53 | `0x67fb73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x67fb73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x67fb7a` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x67fb7c` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 57 | `0x67fb7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x67fb7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 59 | `0x67fb7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x67fb83` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x67fb87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 62 | `0x67fb87` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x67fb8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x67fb8e` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x67fb92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 66 | `0x67fb92` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x67fb97` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 68 | `0x67fb97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x67fb97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 70 | `0x67fb97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x67fb9f` | **CBRANCH** | `` | `(ram, 0x67fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x67fbb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x67fbb3` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x67fbbe` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x8d2ef4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 75 | `0x67fbc0` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 76 | `0x67fbc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 77 | `0x67fbc0` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x67fbc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x67fbc4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x67fbc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x67fbc7` | **COPY** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x67fbca` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 83 | `0x67fbca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x67fbca` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67fbca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x67fbd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x67fbd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x67fbd5` | **COPY** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x67fbd8` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x67fbd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x67fbd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x67fbdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x67fbdd` | **CBRANCH** | `` | `(ram, 0x67fbeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x67fbdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x67fbe1` | **CBRANCH** | `` | `(ram, 0x67fbeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x67fbe6` | **CALL** | `` | `(ram, 0x67ca40, 8), (stack, 0x4, 4)` | Direct function call |
| 97 | `0x67fbe6` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x67fbeb` | **MULTIEQUAL** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (ram, 0x8d2ef4, 4), (ram, 0x8d2ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x67fbee` | **CALL** | `` | `(ram, 0x6784c0, 8), (stack, 0x4, 4)` | Direct function call |
| 100 | `0x67fbee` | **INDIRECT** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x67fbf3` | **MULTIEQUAL** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4), (ram, 0x8d2ef4, 4), (ram, 0x8d2ef4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x67fbf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x67fbf7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x67fbf7` | **COPY** | `(ram, 0x8d2ef4, 4)` | `(ram, 0x8d2ef4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |