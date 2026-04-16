# P-code Listing: `FUN_005cebcb`

> **Function:** `FUN_005cebcb` | **Entry:** `0x5cebcb` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005cf800` | `0x5cf800` | — | [method.md](../FUN_005cf800_0x5cf800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cebd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5cebd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5cebd9` | **CBRANCH** | `` | `(ram, 0x5cebf5, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5cebd9` | **BOOL_AND** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006a, 1), (unique, 0x1000006b, 1)` | Boolean AND |
| 4 | `0x5cebd9` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 5 | `0x5cebd9` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 6 | `0x5cebdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5cebdd` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x5cebdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 4)` | Store value to memory address |
| 9 | `0x5cebdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5cebe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5cebe6` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x5cebe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x5cebe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5cebed` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 15 | `0x5cebed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cebf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x5cebf0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x5cebf7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Bitwise AND |
| 19 | `0x5cebf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5cebfa` | **CBRANCH** | `` | `(ram, 0x5cec09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5cec01` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x5cec03` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5cec05` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5cec09` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5cec09` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5cec0d` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x5cec0f` | **CBRANCH** | `` | `(ram, 0x5cec16, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5cec14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 29 | `0x5cec14` | **CBRANCH** | `` | `(ram, 0x5cec2c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5cec16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5cec18` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x5cec18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe, 4)` | Store value to memory address |
| 33 | `0x5cec18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cec1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x5cec21` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 36 | `0x5cec21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 37 | `0x5cec21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5cec24` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 39 | `0x5cec24` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5cec27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 41 | `0x5cec27` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 42 | `0x5cec30` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 43 | `0x5cec30` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x5cec30` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x5cec30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x5cec30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5cec34` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5cec36` | **INT_NOTEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5cec38` | **CBRANCH** | `` | `(ram, 0x5cec51, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5cec38` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5cec38` | **MULTIEQUAL** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5cec38` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 53 | `0x5cec38` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| 54 | `0x5cec38` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5cec40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5cec40` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x100000f8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 57 | `0x5cec40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5cec40` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5cec43` | **CBRANCH** | `` | `(ram, 0x5cecf0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5cec43` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5cec4b` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4)` | Load value from memory address |
| 62 | `0x5cec4b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5cec4f` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 64 | `0x5cec4f` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5cec51` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 66 | `0x5cec54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5cec56` | **CBRANCH** | `` | `(ram, 0x5cec61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5cec58` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x5cec58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 70 | `0x5cec58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 71 | `0x5cec58` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x86b7f8, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cec58` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5cec5f` | **BRANCH** | `` | `(ram, 0x5cec68, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5cec61` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x5cec61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x5cec61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 77 | `0x5cec61` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x86b800, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cec61` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5cec68` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5cec6d` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3b9aca00, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x5cec71` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 82 | `0x5cec71` | **CBRANCH** | `` | `(ram, 0x5cec75, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5cec71` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5cec73` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5cec75` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer addition |
| 86 | `0x5cec75` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x5cec7a` | **CALL** | `(unique, 0x10000108, 4)` | `(ram, 0x5cf800, 8), (stack, 0x8, 4), (unique, 0x6c00, 4)` | Direct function call |
| 88 | `0x5cec7a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5cec82` | **INT_EQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5cec84` | **CBRANCH** | `` | `(ram, 0x5cecb8, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5cec84` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5cec84` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5cec86` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x5cec88` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x32, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x5cec8b` | **CBRANCH** | `` | `(ram, 0x5ceca7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5cec8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x5cec8f` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x5cec8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 4)` | Store value to memory address |
| 99 | `0x5cec8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cec96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x5cec98` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 102 | `0x5cec98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 103 | `0x5cec98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5cec9f` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 105 | `0x5cec9f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5ceca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 107 | `0x5ceca2` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 108 | `0x5ceca7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 109 | `0x5cecac` | **CALL** | `(unique, 0x10000118, 4)` | `(ram, 0x5cf800, 8), (stack, 0x8, 4), (unique, 0x6c00, 4)` | Direct function call |
| 110 | `0x5cecac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5cecbc` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 112 | `0x5cecbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5cecbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5cecbf` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5cecc2` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer addition |
| | | | | | |
| 116 | `0x5cecc8` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 117 | `0x5cecc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 118 | `0x5cecc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5ceccb` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 120 | `0x5ceccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x5ceccf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000073, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 122 | `0x5cecd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x5cecd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5cecdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 125 | `0x5cecdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5cece1` | **CBRANCH** | `` | `(ram, 0x5ceced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5cece1` | **COPY** | `(unique, 0x100000d8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5cece7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 129 | `0x5cece7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x5cece7` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 131 | `0x5cece7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 132 | `0x5cece7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5ceceb` | **BRANCH** | `` | `(ram, 0x5cecf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x5ceced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 135 | `0x5cecf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5cecf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4), (unique, 0x10000073, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5cecf0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000d8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5cecf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x5cecf3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x5cecf3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10000128, 4)` | Integer addition |
| 141 | `0x5cecf3` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5cecf7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 143 | `0x5cecf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 144 | `0x5cecf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5cecfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5cecfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5ced01` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 148 | `0x5ced04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 149 | `0x5ced04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5ced07` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5ced0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |